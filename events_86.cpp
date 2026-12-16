#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7142()
{
    // event 1571_29
    {
        if (!(group_main_engine_1)) goto event_1571_29_end;
        breakablefloorpiece_1640_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece_1640_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablefloorpiece_1640_instances.has_selection()) goto event_1571_29_end;
        for (ObjectIterator it(breakablefloorpiece_1640_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1571_29_end: ;
}
void Frames::event_func_7143()
{
    // event 1573_29
    {
        if (!(group_main_engine_1)) goto event_1573_29_end;
        gimmickrollingarch_1730_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, get_max(0, get_min(((Active*)*it)->alterables->values.get(0), 180)));
        }
        gimmickrollingarch2_1741_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch2_1741_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickrollingarch_1730_instances, it.current_index));
            if (parent == NULL) goto pos_end_1573_29_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1573_29_0: ;
        }
        for (ObjectIterator it(gimmickrollingarch2_1741_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrollingarch_1730_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3, 0);
        }
    }
    event_1573_29_end: ;
}
void Frames::event_func_7144()
{
    // event 1574_29
    {
        if (!(group_main_engine_1)) goto event_1574_29_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1574_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1740_instances)) goto event_1574_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1574_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1574_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1574_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (175))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1574_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 90);
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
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
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (1730, 2): 'gimmickrollingarch_1730_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1574_29_end: ;
}
void Frames::event_func_7145()
{
    // event 1575_29
    {
        if (!(group_main_engine_1)) goto event_1575_29_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1730_instances)) goto event_1575_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1740_instances)) goto event_1575_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1730_instances)) goto event_1575_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1730_instances)) goto event_1575_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1575_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1575_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 270);
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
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
        // {(1740, 2): 'gimmickrollingarchbase_1740_instances', (410, 2): 'playersensorrightbig_410_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1730, 2): 'gimmickrollingarch_1730_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
    }
    event_1575_29_end: ;
}
void Frames::event_func_7146()
{
    // event 1576_29
    {
        if (!(group_main_engine_1)) goto event_1576_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1576_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (22))) goto event_1576_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1576_29_end: ;
}
void Frames::event_func_7147()
{
    // event 1577_29
    {
        if (!(group_main_engine_1)) goto event_1577_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1577_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (36))) goto event_1577_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1577_29_end: ;
}
void Frames::event_func_7148()
{
    // event 1578_29
    {
        if (!(group_main_engine_1)) goto event_1578_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1578_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1578_29_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1740_instances, gimmickrollingarch_1730_instances)) goto event_1578_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-atan2_deg(((Active*)*it)->get_y()-((Active*)get_instance(playersensorbottombig_414_instances))->get_y(), ((Active*)*it)->get_x()-((Active*)get_instance(playersensorbottombig_414_instances))->get_x()));
            ((Active*)*it)->alterables->values.set(1, 0.001);
        }
    }
    event_1578_29_end: ;
}
void Frames::event_func_7149()
{
    // event 1579_29
    {
        if (!(group_main_engine_1)) goto event_1579_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1579_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1579_29_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1740_instances, gimmickrollingarch_1730_instances)) goto event_1579_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (190))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1579_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 360);
        }
    }
    event_1579_29_end: ;
}
void Frames::event_func_7150()
{
    // event 1580_29
    {
        if (!(group_main_engine_1)) goto event_1580_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1580_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1740_instances)) goto event_1580_29_end;
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1580_29_end: ;
}
void Frames::event_func_7151()
{
    // event 1581_29
    {
        if (!(group_main_engine_1)) goto event_1581_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1581_29_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1730_instances, gimmickrollingarchbase_1740_instances)) goto event_1581_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1581_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.2);
        }
    }
    event_1581_29_end: ;
}
void Frames::event_func_7152()
{
    // event 1582_29
    {
        if (!(group_main_engine_1)) goto event_1582_29_end;
        gimmickrollingarchbase_1740_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1740_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarchbase_1740_instances.has_selection()) goto event_1582_29_end;
        gimmickrollingarch_1730_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1730_instances, gimmickrollingarchbase_1740_instances)) goto event_1582_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto event_1582_29_end;
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    event_1582_29_end: ;
}
void Frames::event_func_7153()
{
    // event 1583_29
    bool or_result_1583_29 = false;
    bool or_temp_result_1583_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1583_29_0_end;
        gimmickrollingarch_1730_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto or_event_1583_29_0_end;
        or_result_1583_29 = true;
        or_temp_result_1583_29_0 = true;
    }
    or_event_1583_29_0_end: ;
    gimmickrollingarch_1730_instances.clear_saved_selection();
    if (or_temp_result_1583_29_0) {
        gimmickrollingarch_1730_instances.save_selection();
    }
    // event 1583_29
    bool or_temp_result_1583_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1583_29_1_end;
        gimmickrollingarch_1730_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1730_instances.has_selection()) goto or_event_1583_29_1_end;
        or_result_1583_29 = true;
        or_temp_result_1583_29_1 = true;
        or_event_1583_29_1_end: ;
        if (or_temp_result_1583_29_1) {
            gimmickrollingarch_1730_instances.save_selection();
        }
        if (!or_result_1583_29) goto or_final_or_event_1583_29_1_end;
        gimmickrollingarch_1730_instances.empty_selection();
        if (or_temp_result_1583_29_0 || or_temp_result_1583_29_1) {
            gimmickrollingarch_1730_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingarch_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
    }
    or_final_or_event_1583_29_1_end: ;
}
void Frames::event_func_7154()
{
    // event 1584_29
    {
        if (!(group_main_engine_1)) goto event_1584_29_end;
        gimmicklanternbridge2_1743_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge2_1743_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_0: ;
        }
        gimmicklanternbridge3_1744_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge3_1744_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge2_1743_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_1: ;
        }
        gimmicklanternbridge4_1745_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge4_1745_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge3_1744_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_2: ;
        }
        gimmicklanternbridge5_1746_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge5_1746_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge4_1745_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_3: ;
        }
        gimmicklanternbridge6_1747_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge6_1747_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge5_1746_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_4: ;
        }
        gimmicklanternbridge7_1748_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge7_1748_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge6_1747_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_5: ;
        }
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge8_1749_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmicklanternbridge7_1748_instances, it.current_index));
            if (parent == NULL) goto pos_end_1584_29_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1584_29_6: ;
        }
        for (ObjectIterator it(gimmicklanternbridge2_1743_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
        for (ObjectIterator it(gimmicklanternbridge3_1744_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*2, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge4_1745_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge5_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*4, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge6_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge7_1748_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge8_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->alterables->values.get(0)*7, 0);
        }
        for (ObjectIterator it(gimmicklanternbridge3_1744_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge4_1745_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge5_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge6_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge7_1748_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge8_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmicklanternbridge2_1743_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmicklanternbridge1_1742_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1584_29_end: ;
}
void Frames::event_func_7155()
{
    // event 1585_29
    {
        if (!(group_main_engine_1)) goto event_1585_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1585_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1)+180)*6.5*((Active*)*it)->alterables->values.get(2)+6.5*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1585_29_end: ;
}
void Frames::event_func_7156()
{
    // event 1586_29
    {
        if (!(group_main_engine_1)) goto event_1586_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1586_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1586_29_end: ;
}
void Frames::event_func_7157()
{
    // event 1587_29
    {
        if (!(group_main_engine_1)) goto event_1587_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1587_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1587_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1587_29_end: ;
}
void Frames::event_func_7158()
{
    // event 1588_29
    {
        if (!(group_main_engine_1)) goto event_1588_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1588_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(((Active*)*it)->alterables->values.get(1)+180)*6.5*((Active*)*it)->alterables->values.get(2)+6.5*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, 4);
        }
    }
    event_1588_29_end: ;
}
void Frames::event_func_7159()
{
    // event 1589_29
    {
        if (!(group_main_engine_1)) goto event_1589_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1589_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_x()))) goto event_1589_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_x()-88))) goto event_1589_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_y()))) goto event_1589_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_y()-200))) goto event_1589_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1589_29_end: ;
}
void Frames::event_func_7160()
{
    // event 1590_29
    {
        if (!(group_main_engine_1)) goto event_1590_29_end;
        gimmicklanternbridge1_1742_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1742_instances.has_selection()) goto event_1590_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_x()))) goto event_1590_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_x()+88))) goto event_1590_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_y()))) goto event_1590_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(gimmicklanternbridge1_1742_instances, default_active_instance))->get_y()-200))) goto event_1590_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1590_29_end: ;
}
void Frames::event_func_7161()
{
    // event 1592_29
    {
        if (!(group_main_engine_1)) goto event_1592_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1592_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1592_29_end: ;
}
void Frames::event_func_7162()
{
    // event 1593_29
    {
        if (!(group_main_engine_1)) goto event_1593_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1593_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1593_29_end: ;
}
void Frames::event_func_7163()
{
    // event 1594_29
    {
        if (!(group_main_engine_1)) goto event_1594_29_end;
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickboostblock_1762_instances, it.current_index));
            if (parent == NULL) goto pos_end_1594_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1594_29_0: ;
        }
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickboostblock_1762_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickboostblock_1762_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1594_29_end: ;
}
void Frames::event_func_7164()
{
    // event 1595_29
    {
        if (!(group_main_engine_1)) goto event_1595_29_end;
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1765_instances.has_selection()) goto event_1595_29_end;
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1595_29_end: ;
}
void Frames::event_func_7165()
{
    // event 1596_29
    {
        if (!(group_main_engine_1)) goto event_1596_29_end;
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1765_instances.has_selection()) goto event_1596_29_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (1))) goto event_1596_29_end;
        FrameObject * single_instance_1596_29_0; single_instance_1596_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickboostblockflame_1765_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1596_29_0 == NULL)
                    single_instance_1596_29_0 = new_obj;
            }
        }
        if (single_instance_1596_29_0 == NULL) {
            single_instance_1596_29_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1596_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1596_29_0))->set_direction(((Active*)get_single(gimmickboostblockflame_1765_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1596_29_0))->force_speed(50);
        ((Active*)((Active*)single_instance_1596_29_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1596_29_end: ;
}
void Frames::event_func_7166()
{
    // event 1598_29
    {
        if (!(group_main_engine_1)) goto event_1598_29_end;
        player_406_instances.clear_selection();
        gimmickboostblock_1762_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickboostblock_1762_instances)) goto event_1598_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1598_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(gimmickboostblock_1762_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, ((Active*)get_single(gimmickboostblock_1762_instances, default_active_instance))->alterables->values.get(5));
    }
    event_1598_29_end: ;
}
void Frames::event_func_7167()
{
    // event 1599_29
    {
        if (!(group_main_engine_1)) goto event_1599_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1599_29_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickboostblock_1762_instances)) goto event_1599_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1599_29_end: ;
}
void Frames::event_func_7168()
{
    // event 1600_29
    {
        if (!(group_main_engine_1)) goto event_1600_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1600_29_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickboostblock_1762_instances)) goto event_1600_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
    }
    event_1600_29_end: ;
}
void Frames::event_func_7169()
{
    // event 1601_29
    {
        if (!(group_main_engine_1)) goto event_1601_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1601_29_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickboostblock_1762_instances)) goto event_1601_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)));
    }
    event_1601_29_end: ;
}
void Frames::event_func_7170()
{
    // event 1602_29
    {
        if (!(group_main_engine_1)) goto event_1602_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1602_29_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickboostblock_1762_instances)) goto event_1602_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)));
    }
    event_1602_29_end: ;
}
void Frames::event_func_7171()
{
    // event 1604_29
    {
        if (!(group_main_engine_1)) goto event_1604_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickboostblock_1762_instances, player_406_instances)) goto event_1604_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1604_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1604_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1604_29_end: ;
}
void Frames::event_func_7172()
{
    // event 1605_29
    {
        if (!(group_main_engine_1)) goto event_1605_29_end;
        gimmickboostblockflame_1765_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(gimmickboostblockflame_1765_instances, playercharactersensor_400_instances)) goto event_1605_29_end;
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickboostblockflame_1765_instances.has_selection()) goto event_1605_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1605_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1605_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1605_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1605_29_end: ;
}
void Frames::event_func_7173()
{
    // event 1606_29
    {
        if (!(group_main_engine_1)) goto event_1606_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1606_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_BOOSTBLOCK_163, -1, 1);
    }
    event_1606_29_end: ;
}
void Frames::event_func_7174()
{
    // event 1607_29
    {
        if (!(group_main_engine_1)) goto event_1607_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (80))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1607_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1607_29_end: ;
}
void Frames::event_func_7175()
{
    // event 1608_29
    {
        if (!(group_main_engine_1)) goto event_1608_29_end;
        gimmickboostblock_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (80))) { it.deselect(); continue; }
        }
        if (!gimmickboostblock_1762_instances.has_selection()) goto event_1608_29_end;
        for (ObjectIterator it(gimmickboostblock_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1608_29_end: ;
}
void Frames::event_func_7176()
{
    // event 1609_29
    {
        if (!(group_main_engine_1)) goto event_1609_29_end;
        paperlantern_546_instances.clear_selection();
        for (ObjectIterator it(paperlantern_546_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/150)%MathHelper()%4);
        }
    }
    event_1609_29_end: ;
}
void Frames::event_func_7177()
{
    // event 1610_29
    {
        if (!(group_main_engine_1)) goto event_1610_29_end;
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!signyield_1753_instances.has_selection()) goto event_1610_29_end;
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1610_29_end: ;
}
void Frames::event_func_7178()
{
    // event 1611_29
    {
        if (!(group_main_engine_1)) goto event_1611_29_end;
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!signyield_1753_instances.has_selection()) goto event_1611_29_end;
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1611_29_end: ;
}
void Frames::event_func_7179()
{
    // event 1612_29
    {
        if (!(group_main_engine_1)) goto event_1612_29_end;
        playercharactersensor_400_instances.clear_selection();
        signyield_1753_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signyield_1753_instances)) goto event_1612_29_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (5))) goto event_1612_29_end;
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*10));
        }
    }
    event_1612_29_end: ;
}
void Frames::event_func_7180()
{
    // event 1613_29
    {
        if (!(group_main_engine_1)) goto event_1613_29_end;
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!signyield_1753_instances.has_selection()) goto event_1613_29_end;
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1613_29_end: ;
}
void Frames::event_func_7181()
{
    // event 1614_29
    {
        if (!(group_main_engine_1)) goto event_1614_29_end;
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!signyield_1753_instances.has_selection()) goto event_1614_29_end;
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1614_29_end: ;
}
void Frames::event_func_7182()
{
    // event 1615_29
    {
        if (!(group_main_engine_1)) goto event_1615_29_end;
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!signstop_1731_instances.has_selection()) goto event_1615_29_end;
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1615_29_end: ;
}
void Frames::event_func_7183()
{
    // event 1616_29
    {
        if (!(group_main_engine_1)) goto event_1616_29_end;
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-30))) { it.deselect(); continue; }
        }
        if (!signstop_1731_instances.has_selection()) goto event_1616_29_end;
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1616_29_end: ;
}
void Frames::event_func_7184()
{
    // event 1617_29
    {
        if (!(group_main_engine_1)) goto event_1617_29_end;
        playercharactersensor_400_instances.clear_selection();
        signstop_1731_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signstop_1731_instances)) goto event_1617_29_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (5))) goto event_1617_29_end;
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*10));
        }
    }
    event_1617_29_end: ;
}
void Frames::event_func_7185()
{
    // event 1618_29
    {
        if (!(group_main_engine_1)) goto event_1618_29_end;
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!signstop_1731_instances.has_selection()) goto event_1618_29_end;
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1618_29_end: ;
}
void Frames::event_func_7186()
{
    // event 1619_29
    {
        if (!(group_main_engine_1)) goto event_1619_29_end;
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!signstop_1731_instances.has_selection()) goto event_1619_29_end;
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_speed(0);
        }
    }
    event_1619_29_end: ;
}
void Frames::event_func_7187()
{
    // event 1620_29
    {
        if (!(group_main_engine_1)) goto event_1620_29_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto event_1620_29_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        {
            loop_lamp_running = true;
            int times = int(5);
            loop_lamp_index = 0;
            while (loop_lamp_index < times) {
                loop_lamp_29();
                if (!loop_lamp_running) break;
                loop_lamp_index++;
            }
        }
        // {}
        // {(1793, 2): 'lamppostfront_1793_instances'}
    }
    event_1620_29_end: ;
}
void Frames::event_func_7188()
{
    // event 1621_29
    {
        if (!(group_main_engine_1)) goto event_1621_29_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto event_1621_29_end;
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1621_29_end: ;
}
void Frames::event_func_7189()
{
    // event 1622_29
    bool or_result_1622_29 = false;
    bool or_temp_result_1622_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1622_29_0_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto or_event_1622_29_0_end;
        or_result_1622_29 = true;
        or_temp_result_1622_29_0 = true;
    }
    or_event_1622_29_0_end: ;
    lamppostfront_1793_instances.clear_saved_selection();
    if (or_temp_result_1622_29_0) {
        lamppostfront_1793_instances.save_selection();
    }
    // event 1622_29
    bool or_temp_result_1622_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1622_29_1_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto or_event_1622_29_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(lamppostfront_1793_instances, qualifier_7)) goto or_event_1622_29_1_end;
        or_result_1622_29 = true;
        or_temp_result_1622_29_1 = true;
        or_event_1622_29_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1622_29_1) {
            qualifier_7.save_selection();
            lamppostfront_1793_instances.save_selection();
        }
        if (!or_result_1622_29) goto or_final_or_event_1622_29_1_end;
        lamppostfront_1793_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1622_29_0 || or_temp_result_1622_29_1) {
            lamppostfront_1793_instances.restore_selection();
        }
        if (or_temp_result_1622_29_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        {
            loop_lamp_running = true;
            int times = int(2);
            loop_lamp_index = 0;
            while (loop_lamp_index < times) {
                loop_lamp_29();
                if (!loop_lamp_running) break;
                loop_lamp_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (1793, 2): 'lamppostfront_1793_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (2829, 2): 'tbpipeloop3_2829_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1622_29_1_end: ;
}
void Frames::event_func_7190()
{
    // event 1625_29
    {
        if (!(group_main_engine_1)) goto event_1625_29_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto event_1625_29_end;
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_29_end: ;
}
void Frames::event_func_7191()
{
    // event 1626_29
    bool or_result_1626_29 = false;
    bool or_temp_result_1626_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_29_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1626_29_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1626_29_0_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1626_29_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1626_29_0_end;
        or_result_1626_29 = true;
        or_temp_result_1626_29_0 = true;
    }
    or_event_1626_29_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    objectchair_541_instances.clear_saved_selection();
    if (or_temp_result_1626_29_0) {
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        objectchair_541_instances.save_selection();
    }
    // event 1626_29
    bool or_temp_result_1626_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_29_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1626_29_1_end;
        player_406_instances.clear_selection();
        objectchair_541_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_541_instances)) goto or_event_1626_29_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1626_29_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1626_29_1_end;
        or_result_1626_29 = true;
        or_temp_result_1626_29_1 = true;
        or_event_1626_29_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1626_29_1) {
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            objectchair_541_instances.save_selection();
        }
        if (!or_result_1626_29) goto or_final_or_event_1626_29_1_end;
        playerinput_19_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        objectchair_541_instances.empty_selection();
        player_406_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1626_29_0 || or_temp_result_1626_29_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1626_29_0 || or_temp_result_1626_29_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1626_29_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1626_29_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1626_29_0 || or_temp_result_1626_29_1) {
            objectchair_541_instances.restore_selection();
        }
        if (or_temp_result_1626_29_0) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1626_29_1_end: ;
}
void Frames::event_func_7192()
{
    // event 1632_29
    {
        if (!(group_main_engine_1)) goto event_1632_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1632_29_end;
        enemycoilflip_1771_instances.clear_selection();
        if (!check_overlap(enemycoil_1770_instances, enemycoilflip_1771_instances)) goto event_1632_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        for (ObjectIterator it(enemycoilflip_1771_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1632_29_end: ;
}
void Frames::event_func_7193()
{
    // event 1633_29
    {
        if (!(group_main_engine_1)) goto event_1633_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1633_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1633_29_end: ;
}
void Frames::event_func_7194()
{
    // event 1634_29
    {
        if (!(group_main_engine_1)) goto event_1634_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1634_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1634_29_end: ;
}
void Frames::event_func_7195()
{
    // event 1635_29
    {
        if (!(group_main_engine_1)) goto event_1635_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1635_29_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_1635_29_end: ;
}
void Frames::event_func_7196()
{
    // event 1636_29
    {
        if (!(group_main_engine_1)) goto event_1636_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1636_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 120);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%2);
        }
    }
    event_1636_29_end: ;
}
void Frames::event_func_7197()
{
    // event 1637_29
    {
        if (!(group_main_engine_1)) goto event_1637_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1637_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 20);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%2);
        }
    }
    event_1637_29_end: ;
}
void Frames::event_func_7198()
{
    // event 1638_29
    {
        if (!(group_main_engine_1)) goto event_1638_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1638_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(0, ((Active*)*it)->alterables->values.get(4)-1));
        }
    }
    event_1638_29_end: ;
}
void Frames::event_func_7199()
{
    // event 1639_29
    {
        if (!(group_main_engine_1)) goto event_1639_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1639_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(0, ((Active*)*it)->alterables->values.get(4)-1));
        }
    }
    event_1639_29_end: ;
}
void Frames::event_func_7200()
{
    // event 1640_29
    {
        if (!(group_main_engine_1)) goto event_1640_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1640_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1640_29_end: ;
}
void Frames::event_func_7201()
{
    // event 1641_29
    {
        if (!(group_main_engine_1)) goto event_1641_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 8)) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1641_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1641_29_end: ;
}
void Frames::event_func_7202()
{
    // event 1642_29
    {
        if (!(group_main_engine_1)) goto event_1642_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1642_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1642_29_end: ;
}
void Frames::event_func_7203()
{
    // event 1643_29
    {
        if (!(group_main_engine_1)) goto event_1643_29_end;
        enemycoilhead_1797_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemycoilhead_1797_instances, playercharactersensor_400_instances)) goto event_1643_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1643_29_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1643_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1643_29_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1643_29_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1643_29_end: ;
}
void Frames::event_func_7204()
{
    // event 1644_29
    {
        if (!(group_main_engine_1)) goto event_1644_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1644_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1644_29_end: ;
}
void Frames::event_func_7205()
{
    // event 1645_29
    {
        if (!(group_main_engine_1)) goto event_1645_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1645_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1645_29_end: ;
}
void Frames::event_func_7206()
{
    // event 1646_29
    {
        if (!(group_main_engine_1)) goto event_1646_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1646_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1646_29_end: ;
}
void Frames::event_func_7207()
{
    // event 1647_29
    {
        if (!(group_main_engine_1)) goto event_1647_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (60))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1647_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 120);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-cos_deg(((Active*)*it)->alterables->values.get(7))*75);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-sin_deg(((Active*)*it)->alterables->values.get(7))*-75);
        }
    }
    event_1647_29_end: ;
}
void Frames::event_func_7208()
{
    // event 1648_29
    {
        if (!(group_main_engine_1)) goto event_1648_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-60))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1648_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 120);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(7))*75);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(7))*-75);
        }
    }
    event_1648_29_end: ;
}
void Frames::event_func_7209()
{
    // event 1649_29
    {
        if (!(group_main_engine_1)) goto event_1649_29_end;
        enemycoil_1770_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemycoil_1770_instances, enemylimiter_367_instances)) goto event_1649_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1649_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)*-1);
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1649_29_end: ;
}
void Frames::event_func_7210()
{
    // event 1650_29
    {
        if (!(group_main_engine_1)) goto event_1650_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1650_29_end;
        if (!check_not_overlap(enemycoil_1770_instances, enemylimiter_367_instances)) goto event_1650_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1650_29_end: ;
}
void Frames::event_func_7211()
{
    // event 1651_29
    {
        if (!(group_main_engine_1)) goto event_1651_29_end;
        enemycoilpiece2_1768_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2);
        }
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemycoilpiece4_1769_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2);
        }
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1797_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
    }
    event_1651_29_end: ;
}
void Frames::event_func_7212()
{
    // event 1652_29
    {
        if (!(group_main_engine_1)) goto event_1652_29_end;
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1766_instances.has_selection()) goto event_1652_29_end;
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*0.5);
        }
    }
    event_1652_29_end: ;
}
void Frames::event_func_7213()
{
    // event 1653_29
    {
        if (!(group_main_engine_1)) goto event_1653_29_end;
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1766_instances.has_selection()) goto event_1653_29_end;
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*1.5);
        }
    }
    event_1653_29_end: ;
}
void Frames::event_func_7214()
{
    // event 1654_29
    {
        if (!(group_main_engine_1)) goto event_1654_29_end;
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1767_instances.has_selection()) goto event_1654_29_end;
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*1.5);
        }
    }
    event_1654_29_end: ;
}
void Frames::event_func_7215()
{
    // event 1655_29
    {
        if (!(group_main_engine_1)) goto event_1655_29_end;
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1767_instances.has_selection()) goto event_1655_29_end;
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(3)*0.5);
        }
    }
    event_1655_29_end: ;
}
void Frames::event_func_7216()
{
    // event 1656_29
    {
        if (!(group_main_engine_1)) goto event_1656_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(7), 0);
        }
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(get_min(45, ((Active*)*it)->alterables->values.get(0)), -90)+((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece2_1768_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(get_min(0, ((Active*)*it)->alterables->values.get(0)), -120)+((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-45, ((Active*)*it)->alterables->values.get(0)), 90)+((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilpiece4_1769_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(0, ((Active*)*it)->alterables->values.get(0)), 120)+((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(7), 0);
        }
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_1656_29_end: ;
}
void Frames::event_func_7217()
{
    // event 1657_29
    {
        if (!(group_main_engine_1)) goto event_1657_29_end;
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances, it.current_index));
            if (parent == NULL) goto pos_end_1657_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1657_29_0: ;
        }
        enemycoilpiece2_1768_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances, it.current_index));
            if (parent == NULL) goto pos_end_1657_29_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1657_29_1: ;
        }
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances, it.current_index));
            if (parent == NULL) goto pos_end_1657_29_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1657_29_2: ;
        }
        enemycoilpiece4_1769_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1770_instances, it.current_index));
            if (parent == NULL) goto pos_end_1657_29_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1657_29_3: ;
        }
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemycoilhead_1797_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->flags.get(1)+((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemycoil_1770_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1657_29_end: ;
}
void Frames::event_func_7218()
{
    // event 1658_29
    {
        if (!(group_main_engine_1)) goto event_1658_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1658_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(6), 0);
        }
    }
    event_1658_29_end: ;
}
void Frames::event_func_7219()
{
    // event 1659_29
    {
        if (!(group_main_engine_1)) goto event_1659_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1659_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1659_29_end: ;
}
void Frames::event_func_7220()
{
    // event 1660_29
    bool or_result_1660_29 = false;
    bool or_temp_result_1660_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_29_0_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1660_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1797_instances, qualifier_7)) goto or_event_1660_29_0_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1660_29_0_end;
        or_result_1660_29 = true;
        or_temp_result_1660_29_0 = true;
    }
    or_event_1660_29_0_end: ;
    qualifier_7.clear_saved_selection();
    enemycoilhead_1797_instances.clear_saved_selection();
    if (or_temp_result_1660_29_0) {
        qualifier_7.save_selection();
        enemycoilhead_1797_instances.save_selection();
    }
    // event 1660_29
    bool or_temp_result_1660_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_29_1_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto or_event_1660_29_1_end;
        or_result_1660_29 = true;
        or_temp_result_1660_29_1 = true;
        or_event_1660_29_1_end: ;
        if (or_temp_result_1660_29_1) {
            enemycoilhead_1797_instances.save_selection();
        }
        if (!or_result_1660_29) goto or_final_or_event_1660_29_1_end;
        enemycoilhead_1797_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1660_29_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1660_29_0 || or_temp_result_1660_29_1) {
            enemycoilhead_1797_instances.restore_selection();
        }
        FrameObject * single_instance_1660_29_0; single_instance_1660_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_29_0 == NULL)
                    single_instance_1660_29_0 = new_obj;
            }
        }
        if (single_instance_1660_29_0 == NULL) {
            single_instance_1660_29_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1660_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1660_29_0))->set_direction(2);
        FrameObject * single_instance_1660_29_1; single_instance_1660_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_29_1 == NULL)
                    single_instance_1660_29_1 = new_obj;
            }
        }
        if (single_instance_1660_29_1 == NULL) {
            single_instance_1660_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1660_29_1->destroy();
        }
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (1797, 2): 'enemycoilhead_1797_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1660_29_1_end: ;
}
void Frames::event_func_7221()
{
    // event 1662_29
    {
        if (!(group_main_engine_1)) goto event_1662_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1662_29_end;
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1662_29_end: ;
}
void Frames::event_func_7222()
{
    // event 1663_29
    {
        if (!(group_main_engine_1)) goto event_1663_29_end;
        enemycoilpiece2_1768_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece2_1768_instances.has_selection()) goto event_1663_29_end;
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1663_29_end: ;
}
void Frames::event_func_7223()
{
    // event 1664_29
    {
        if (!(group_main_engine_1)) goto event_1664_29_end;
        enemycoilpiece4_1769_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece4_1769_instances.has_selection()) goto event_1664_29_end;
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1664_29_end: ;
}
void Frames::event_func_7224()
{
    // event 1665_29
    {
        if (!(group_main_engine_1)) goto event_1665_29_end;
        enemycoilpiece2_1768_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece2_1768_instances.has_selection()) goto event_1665_29_end;
        for (ObjectIterator it(enemycoilpiece2_1768_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1665_29_end: ;
}
void Frames::event_func_7225()
{
    // event 1666_29
    {
        if (!(group_main_engine_1)) goto event_1666_29_end;
        enemycoilpiece1_1766_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece1_1766_instances.has_selection()) goto event_1666_29_end;
        for (ObjectIterator it(enemycoilpiece1_1766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1666_29_end: ;
}
void Frames::event_func_7226()
{
    // event 1667_29
    {
        if (!(group_main_engine_1)) goto event_1667_29_end;
        enemycoilpiece3_1767_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece3_1767_instances.has_selection()) goto event_1667_29_end;
        for (ObjectIterator it(enemycoilpiece3_1767_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1667_29_end: ;
}
void Frames::event_func_7227()
{
    // event 1668_29
    {
        if (!(group_main_engine_1)) goto event_1668_29_end;
        enemycoilpiece4_1769_instances.clear_selection();
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemycoilpiece4_1769_instances.has_selection()) goto event_1668_29_end;
        for (ObjectIterator it(enemycoilpiece4_1769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1668_29_end: ;
}
void Frames::event_func_7228()
{
    // event 1669_29
    {
        if (!(group_main_engine_1)) goto event_1669_29_end;
        enemycoil_1770_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1770_instances.has_selection()) goto event_1669_29_end;
        for (ObjectIterator it(enemycoil_1770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_1669_29_end: ;
}
void Frames::event_func_7229()
{
    // event 1671_29
    {
        if (!(group_main_engine_1)) goto event_1671_29_end;
        enemytrafficle3_1774_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1774_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1671_29_end: ;
}
void Frames::event_func_7230()
{
    // event 1672_29
    {
        if (!(group_main_engine_1)) goto event_1672_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1672_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1672_29_end: ;
}
void Frames::event_func_7231()
{
    // event 1673_29
    {
        if (!(group_main_engine_1)) goto event_1673_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1673_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1673_29_end: ;
}
void Frames::event_func_7232()
{
    // event 1674_29
    {
        if (!(group_main_engine_1)) goto event_1674_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1674_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1674_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1674_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1674_29_end: ;
}
void Frames::event_func_7233()
{
    // event 1675_29
    {
        if (!(group_main_engine_1)) goto event_1675_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1675_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1675_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1675_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1675_29_end: ;
}
void Frames::event_func_7234()
{
    // event 1676_29
    bool or_result_1676_29 = false;
    bool or_temp_result_1676_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1676_29_0_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1676_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1676_29_0_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1676_29_0_end;
        or_result_1676_29 = true;
        or_temp_result_1676_29_0 = true;
    }
    or_event_1676_29_0_end: ;
    enemytrafficle1_1772_instances.clear_saved_selection();
    if (or_temp_result_1676_29_0) {
        enemytrafficle1_1772_instances.save_selection();
    }
    // event 1676_29
    bool or_temp_result_1676_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1676_29_1_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1676_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1676_29_1_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1676_29_1_end;
        or_result_1676_29 = true;
        or_temp_result_1676_29_1 = true;
        or_event_1676_29_1_end: ;
        if (or_temp_result_1676_29_1) {
            enemytrafficle1_1772_instances.save_selection();
        }
        if (!or_result_1676_29) goto or_final_or_event_1676_29_1_end;
        enemytrafficle1_1772_instances.empty_selection();
        if (or_temp_result_1676_29_0 || or_temp_result_1676_29_1) {
            enemytrafficle1_1772_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1676_29_1_end: ;
}
void Frames::event_func_7235()
{
    // event 1677_29
    {
        if (!(group_main_engine_1)) goto event_1677_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1677_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1677_29_end: ;
}
void Frames::event_func_7236()
{
    // event 1678_29
    {
        if (!(group_main_engine_1)) goto event_1678_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1678_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1678_29_0; single_instance_1678_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1772_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1678_29_0 == NULL)
                    single_instance_1678_29_0 = new_obj;
            }
        }
        if (single_instance_1678_29_0 == NULL) {
            single_instance_1678_29_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_1678_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1678_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1678_29_0)->move_back(((Active*)get_single(enemytrafficle1_1772_instances)));
        ((Active*)((Active*)single_instance_1678_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle1_1772_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_1678_29_end: ;
}
void Frames::event_func_7237()
{
    // event 1679_29
    {
        if (!(group_main_engine_1)) goto event_1679_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1679_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1679_29_end: ;
}
void Frames::event_func_7238()
{
    // event 1680_29
    {
        if (!(group_main_engine_1)) goto event_1680_29_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto event_1680_29_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1680_29_end: ;
}
void Frames::event_func_7239()
{
    // event 1681_29
    bool or_result_1681_29 = false;
    bool or_temp_result_1681_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1681_29_0_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1681_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle1_1772_instances, qualifier_7)) goto or_event_1681_29_0_end;
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1681_29_0_end;
        or_result_1681_29 = true;
        or_temp_result_1681_29_0 = true;
    }
    or_event_1681_29_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytrafficle1_1772_instances.clear_saved_selection();
    if (or_temp_result_1681_29_0) {
        qualifier_7.save_selection();
        enemytrafficle1_1772_instances.save_selection();
    }
    // event 1681_29
    bool or_temp_result_1681_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1681_29_1_end;
        enemytrafficle1_1772_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1772_instances.has_selection()) goto or_event_1681_29_1_end;
        or_result_1681_29 = true;
        or_temp_result_1681_29_1 = true;
        or_event_1681_29_1_end: ;
        if (or_temp_result_1681_29_1) {
            enemytrafficle1_1772_instances.save_selection();
        }
        if (!or_result_1681_29) goto or_final_or_event_1681_29_1_end;
        qualifier_7.empty_selection();
        enemytrafficle1_1772_instances.empty_selection();
        if (or_temp_result_1681_29_0 || or_temp_result_1681_29_1) {
            enemytrafficle1_1772_instances.restore_selection();
        }
        if (or_temp_result_1681_29_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle1_1772_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1681_29_0; single_instance_1681_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1772_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1681_29_0 == NULL)
                    single_instance_1681_29_0 = new_obj;
            }
        }
        if (single_instance_1681_29_0 == NULL) {
            single_instance_1681_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1681_29_0->destroy();
        }
        FrameObject * single_instance_1681_29_1; single_instance_1681_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1772_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1681_29_1 == NULL)
                    single_instance_1681_29_1 = new_obj;
            }
        }
        if (single_instance_1681_29_1 == NULL) {
            single_instance_1681_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1681_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1681_29_1_end: ;
}
void Frames::event_func_7240()
{
    // event 1682_29
    {
        if (!(group_main_engine_1)) goto event_1682_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1682_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1682_29_end: ;
}
void Frames::event_func_7241()
{
    // event 1683_29
    {
        if (!(group_main_engine_1)) goto event_1683_29_end;
        enemytrafficle2_1773_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1773_instances.has_selection()) goto event_1683_29_end;
        for (ObjectIterator it(enemytrafficle2_1773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1683_29_end: ;
}
