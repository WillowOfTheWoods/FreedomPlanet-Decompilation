#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13383()
{
    // event 1710_58
    {
        if (!(group_main_engine_1)) goto event_1710_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1710_58_end: ;
}
void Frames::event_func_13384()
{
    // event 1711_58
    {
        if (!(group_main_engine_1)) goto event_1711_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)+230))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1711_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1711_58_end: ;
}
void Frames::event_func_13385()
{
    // event 1712_58
    {
        if (!(group_main_engine_1)) goto event_1712_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-230))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1712_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1712_58_end: ;
}
void Frames::event_func_13386()
{
    // event 1713_58
    {
        if (!(group_main_engine_1)) goto event_1713_58_end;
        effectbikeninjawarning_3193_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(frame_left()+20, get_min(((Active*)*it)->alterables->values.get(0), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1713_58_end: ;
}
void Frames::event_func_13387()
{
    // event 1714_58
    {
        if (!(group_main_engine_1)) goto event_1714_58_end;
        effectbikeninjawarning_3193_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!effectbikeninjawarning_3193_instances.has_selection()) goto event_1714_58_end;
        for (ObjectIterator it(effectbikeninjawarning_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1714_58_end: ;
}
void Frames::event_func_13388()
{
    // event 1715_58
    {
        if (!(group_main_engine_1)) goto event_1715_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemybikeninja_3195_instances.has_selection()) goto event_1715_58_end;
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1715_58_end: ;
}
void Frames::event_func_13389()
{
    // event 1716_58
    {
        if (!(group_main_engine_1)) goto event_1716_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1716_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(8, 15);
        }
    }
    event_1716_58_end: ;
}
void Frames::event_func_13390()
{
    // event 1717_58
    {
        if (!(group_main_engine_1)) goto event_1717_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1717_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        FrameObject * single_instance_1717_58_0; single_instance_1717_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjamask_3194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_58_0 == NULL)
                    single_instance_1717_58_0 = new_obj;
            }
        }
        if (single_instance_1717_58_0 == NULL) {
            single_instance_1717_58_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1717_58_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
    }
    event_1717_58_end: ;
}
void Frames::event_func_13391()
{
    // event 1718_58
    {
        if (!(group_main_engine_1)) goto event_1718_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1718_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        }
    }
    event_1718_58_end: ;
}
void Frames::event_func_13392()
{
    // event 1719_58
    {
        if (!(group_main_engine_1)) goto event_1719_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1719_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1719_58_end: ;
}
void Frames::event_func_13393()
{
    // event 1720_58
    {
        if (!(group_main_engine_1)) goto event_1720_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1720_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
            ((Active*)*it)->alterables->values.set(9, randrange_event(20));
        }
    }
    event_1720_58_end: ;
}
void Frames::event_func_13394()
{
    // event 1721_58
    {
        if (!(group_main_engine_1)) goto event_1721_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1721_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(9, randrange_event(20));
        }
    }
    event_1721_58_end: ;
}
void Frames::event_func_13395()
{
    // event 1722_58
    {
        if (!(group_main_engine_1)) goto event_1722_58_end;
        every_1722_58 += manager.dt;
        if (every_1722_58 < 0.1) goto event_1722_58_end;
        every_1722_58 -= 0.1;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1722_58_end;
        media.play_id(SOUND_BIKE_SKID2_335, 24-1);
    }
    event_1722_58_end: ;
}
void Frames::event_func_13396()
{
    // event 1723_58
    {
        if (!(group_main_engine_1)) goto event_1723_58_end;
        every_1723_58 += manager.dt;
        if (every_1723_58 < 0.1) goto event_1723_58_end;
        every_1723_58 -= 0.1;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1723_58_end;
        media.play_id(SOUND_BIKE_SKID2_335, 24-1);
    }
    event_1723_58_end: ;
}
void Frames::event_func_13397()
{
    // event 1724_58
    {
        if (!(group_main_engine_1)) goto event_1724_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1724_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -10));
        }
    }
    event_1724_58_end: ;
}
void Frames::event_func_13398()
{
    // event 1725_58
    {
        if (!(group_main_engine_1)) goto event_1725_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-2))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1725_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -10));
        }
    }
    event_1725_58_end: ;
}
void Frames::event_func_13399()
{
    // event 1726_58
    {
        if (!(group_main_engine_1)) goto event_1726_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1726_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2, 10));
        }
    }
    event_1726_58_end: ;
}
void Frames::event_func_13400()
{
    // event 1727_58
    {
        if (!(group_main_engine_1)) goto event_1727_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (2))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1727_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2, 10));
        }
    }
    event_1727_58_end: ;
}
void Frames::event_func_13401()
{
    // event 1728_58
    {
        if (!(group_main_engine_1)) goto event_1728_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1728_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1728_58_end: ;
}
void Frames::event_func_13402()
{
    // event 1729_58
    {
        if (!(group_main_engine_1)) goto event_1729_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1729_58_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
    }
    event_1729_58_end: ;
}
void Frames::event_func_13403()
{
    // event 1730_58
    {
        if (!(group_main_engine_1)) goto event_1730_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1730_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10-randrange_event(30));
            ((Active*)*it)->alterables->values.set(8, -10);
            ((Active*)*it)->alterables->flags.disable(13);
        }
    }
    event_1730_58_end: ;
}
void Frames::event_func_13404()
{
    // event 1731_58
    {
        if (!(group_main_engine_1)) goto event_1731_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1731_58_end;
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, yellowspringup_451_instances)) goto event_1731_58_end;
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1731_58_0; single_instance_1731_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_58_0 == NULL)
                    single_instance_1731_58_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1731_58_0 == NULL) {
            single_instance_1731_58_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1731_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_58_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -12);
        }
    }
    event_1731_58_end: ;
}
void Frames::event_func_13405()
{
    // event 1732_58
    {
        if (!(group_main_engine_1)) goto event_1732_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1732_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1732_58_end: ;
}
void Frames::event_func_13406()
{
    // event 1733_58
    {
        if (!(group_main_engine_1)) goto event_1733_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1733_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.3, 15));
        }
    }
    event_1733_58_end: ;
}
void Frames::event_func_13407()
{
    // event 1734_58
    {
        if (!(group_main_engine_1)) goto event_1734_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3194_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1734_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1734_58_end: ;
}
void Frames::event_func_13408()
{
    // event 1735_58
    {
        if (!(group_main_engine_1)) goto event_1735_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3194_instances, default_active_instance))->alterables->values.get(20)+2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1735_58_end;
        FrameObject * single_instance_1735_58_0; single_instance_1735_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjamask_3194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyninjastar_3196(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -12), parent->layer);
                if (single_instance_1735_58_0 == NULL)
                    single_instance_1735_58_0 = new_obj;
            }
        }
        if (single_instance_1735_58_0 == NULL) {
            single_instance_1735_58_0 = add_object(create_enemyninjastar_3196(0, 0), 0);
            single_instance_1735_58_0->destroy();
        }
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
    }
    event_1735_58_end: ;
}
void Frames::event_func_13409()
{
    // event 1736_58
    {
        if (!(group_main_engine_1)) goto event_1736_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybikeninjamask_3194_instances, default_active_instance))->alterables->values.get(20)+2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(13))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1736_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1736_58_end: ;
}
void Frames::event_func_13410()
{
    // event 1737_58
    {
        if (!(group_main_engine_1)) goto event_1737_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1737_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1737_58_end: ;
}
void Frames::event_func_13411()
{
    // event 1738_58
    {
        if (!(group_main_engine_1)) goto event_1738_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(0)*2, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1738_58_end: ;
}
void Frames::event_func_13412()
{
    // event 1739_58
    {
        if (!(group_main_engine_1)) goto event_1739_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1739_58_end;
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1739_58_end: ;
}
void Frames::event_func_13413()
{
    // event 1740_58
    {
        if (!(group_main_engine_1)) goto event_1740_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1740_58_end;
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_abs(((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1740_58_end: ;
}
void Frames::event_func_13414()
{
    // event 1741_58
    {
        if (!(group_main_engine_1)) goto event_1741_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1741_58_end;
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1741_58_end: ;
}
void Frames::event_func_13415()
{
    // event 1742_58
    {
        if (!(group_main_engine_1)) goto event_1742_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1742_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(enemyninjastar_3196_instances, playerreflect_464_instances)) goto event_1742_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1742_58_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1742_58_end: ;
}
void Frames::event_func_13416()
{
    // event 1744_58
    {
        if (!(group_main_engine_1)) goto event_1744_58_end;
        enemyninjastar_3196_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1744_58_end;
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        FrameObject * single_instance_1744_58_0; single_instance_1744_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyninjastar_3196_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1744_58_0 == NULL)
                    single_instance_1744_58_0 = new_obj;
            }
        }
        if (single_instance_1744_58_0 == NULL) {
            single_instance_1744_58_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1744_58_0->destroy();
        }
    }
    event_1744_58_end: ;
}
void Frames::event_func_13417()
{
    // event 1745_58
    {
        if (!(group_main_engine_1)) goto event_1745_58_end;
        enemyninjastar_3196_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyninjastar_3196_instances, playercharactersensor_400_instances)) goto event_1745_58_end;
        for (ObjectIterator it(enemyninjastar_3196_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyninjastar_3196_instances.has_selection()) goto event_1745_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1745_58_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1745_58_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(1, 2);
    }
    event_1745_58_end: ;
}
void Frames::event_func_13418()
{
    // event 1747_58
    {
        if (!(group_main_engine_1)) goto event_1747_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1747_58_end: ;
}
void Frames::event_func_13419()
{
    // event 1748_58
    bool or_result_1748_58 = false;
    bool or_temp_result_1748_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1748_58_0_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto or_event_1748_58_0_end;
        or_result_1748_58 = true;
        or_temp_result_1748_58_0 = true;
    }
    or_event_1748_58_0_end: ;
    enemybikeninjamask_3194_instances.clear_saved_selection();
    if (or_temp_result_1748_58_0) {
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1748_58
    bool or_temp_result_1748_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1748_58_1_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto or_event_1748_58_1_end;
        or_result_1748_58 = true;
        or_temp_result_1748_58_1 = true;
    }
    or_event_1748_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1748_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1748_58
    bool or_temp_result_1748_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1748_58_2_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto or_event_1748_58_2_end;
        or_result_1748_58 = true;
        or_temp_result_1748_58_2 = true;
        or_event_1748_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1748_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3194_instances.save_selection();
        }
        if (!or_result_1748_58) goto or_final_or_event_1748_58_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemybikeninjamask_3194_instances.empty_selection();
        if (or_temp_result_1748_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1748_58_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1748_58_0 || or_temp_result_1748_58_1 || or_temp_result_1748_58_2) {
            enemybikeninjamask_3194_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1748_58_2_end: ;
}
void Frames::event_func_13420()
{
    // event 1749_58
    bool or_result_1749_58 = false;
    bool or_temp_result_1749_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_58_0_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto or_event_1749_58_0_end;
        or_result_1749_58 = true;
        or_temp_result_1749_58_0 = true;
    }
    or_event_1749_58_0_end: ;
    enemybikeninjamask_3194_instances.clear_saved_selection();
    if (or_temp_result_1749_58_0) {
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1749_58
    bool or_temp_result_1749_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_58_1_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto or_event_1749_58_1_end;
        or_result_1749_58 = true;
        or_temp_result_1749_58_1 = true;
    }
    or_event_1749_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1749_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1749_58
    bool or_temp_result_1749_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1749_58_2_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto or_event_1749_58_2_end;
        or_result_1749_58 = true;
        or_temp_result_1749_58_2 = true;
        or_event_1749_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1749_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3194_instances.save_selection();
        }
        if (!or_result_1749_58) goto or_final_or_event_1749_58_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemybikeninjamask_3194_instances.empty_selection();
        if (or_temp_result_1749_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1749_58_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1749_58_0 || or_temp_result_1749_58_1 || or_temp_result_1749_58_2) {
            enemybikeninjamask_3194_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1749_58_2_end: ;
}
void Frames::event_func_13421()
{
    // event 1752_58
    {
        if (!(group_main_engine_1)) goto event_1752_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1752_58_end;
        if (!check_not_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto event_1752_58_end;
        if (!check_not_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto event_1752_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1752_58_end: ;
}
void Frames::event_func_13422()
{
    // event 1756_58
    {
        if (!(group_main_engine_1)) goto event_1756_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1756_58_end: ;
}
void Frames::event_func_13423()
{
    // event 1757_58
    bool or_result_1757_58 = false;
    bool or_temp_result_1757_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1757_58_0_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto or_event_1757_58_0_end;
        or_result_1757_58 = true;
        or_temp_result_1757_58_0 = true;
    }
    or_event_1757_58_0_end: ;
    enemybikeninjamask_3194_instances.clear_saved_selection();
    if (or_temp_result_1757_58_0) {
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1757_58
    bool or_temp_result_1757_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1757_58_1_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto or_event_1757_58_1_end;
        or_result_1757_58 = true;
        or_temp_result_1757_58_1 = true;
    }
    or_event_1757_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1757_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1757_58
    bool or_temp_result_1757_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1757_58_2_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto or_event_1757_58_2_end;
        or_result_1757_58 = true;
        or_temp_result_1757_58_2 = true;
        or_event_1757_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1757_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3194_instances.save_selection();
        }
        if (!or_result_1757_58) goto or_final_or_event_1757_58_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemybikeninjamask_3194_instances.empty_selection();
        if (or_temp_result_1757_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1757_58_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1757_58_0 || or_temp_result_1757_58_1 || or_temp_result_1757_58_2) {
            enemybikeninjamask_3194_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1757_58_2_end: ;
}
void Frames::event_func_13424()
{
    // event 1758_58
    {
        if (!(group_main_engine_1)) goto event_1758_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1758_58_end: ;
}
void Frames::event_func_13425()
{
    // event 1759_58
    bool or_result_1759_58 = false;
    bool or_temp_result_1759_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1759_58_0_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto or_event_1759_58_0_end;
        or_result_1759_58 = true;
        or_temp_result_1759_58_0 = true;
    }
    or_event_1759_58_0_end: ;
    enemybikeninjamask_3194_instances.clear_saved_selection();
    if (or_temp_result_1759_58_0) {
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1759_58
    bool or_temp_result_1759_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1759_58_1_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto or_event_1759_58_1_end;
        or_result_1759_58 = true;
        or_temp_result_1759_58_1 = true;
    }
    or_event_1759_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1759_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1759_58
    bool or_temp_result_1759_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1759_58_2_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto or_event_1759_58_2_end;
        or_result_1759_58 = true;
        or_temp_result_1759_58_2 = true;
        or_event_1759_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1759_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3194_instances.save_selection();
        }
        if (!or_result_1759_58) goto or_final_or_event_1759_58_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemybikeninjamask_3194_instances.empty_selection();
        if (or_temp_result_1759_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1759_58_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1759_58_0 || or_temp_result_1759_58_1 || or_temp_result_1759_58_2) {
            enemybikeninjamask_3194_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1759_58_2_end: ;
}
void Frames::event_func_13426()
{
    // event 1760_58
    {
        if (!(group_main_engine_1)) goto event_1760_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(4);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1760_58_end: ;
}
void Frames::event_func_13427()
{
    // event 1761_58
    bool or_result_1761_58 = false;
    bool or_temp_result_1761_58_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_58_0_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto or_event_1761_58_0_end;
        or_result_1761_58 = true;
        or_temp_result_1761_58_0 = true;
    }
    or_event_1761_58_0_end: ;
    enemybikeninjamask_3194_instances.clear_saved_selection();
    if (or_temp_result_1761_58_0) {
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1761_58
    bool or_temp_result_1761_58_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_58_1_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_7)) goto or_event_1761_58_1_end;
        or_result_1761_58 = true;
        or_temp_result_1761_58_1 = true;
    }
    or_event_1761_58_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1761_58_1) {
        qualifier_7.save_selection();
        enemybikeninjamask_3194_instances.save_selection();
    }
    // event 1761_58
    bool or_temp_result_1761_58_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1761_58_2_end;
        enemybikeninjamask_3194_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, qualifier_8)) goto or_event_1761_58_2_end;
        or_result_1761_58 = true;
        or_temp_result_1761_58_2 = true;
        or_event_1761_58_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1761_58_2) {
            qualifier_8.save_selection();
            enemybikeninjamask_3194_instances.save_selection();
        }
        if (!or_result_1761_58) goto or_final_or_event_1761_58_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemybikeninjamask_3194_instances.empty_selection();
        if (or_temp_result_1761_58_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1761_58_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1761_58_0 || or_temp_result_1761_58_1 || or_temp_result_1761_58_2) {
            enemybikeninjamask_3194_instances.restore_selection();
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1761_58_2_end: ;
}
void Frames::event_func_13428()
{
    // event 1762_58
    {
        if (!(group_main_engine_1)) goto event_1762_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->force_direction(0);
        }
    }
    event_1762_58_end: ;
}
void Frames::event_func_13429()
{
    // event 1763_58
    {
        if (!(group_main_engine_1)) goto event_1763_58_end;
        enemybikeninja_3195_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index));
            if (parent == NULL) goto pos_end_1763_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1763_58_0: ;
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->flags.get(4));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), width));
        }
        for (ObjectIterator it(enemybikeninja_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(enemybikeninjamask_3194_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
    }
    event_1763_58_end: ;
}
void Frames::event_func_13430()
{
    // event 1765_58
    {
        if (!(group_main_engine_1)) goto event_1765_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1765_58_end;
        FrameObject * single_instance_1765_58_0; single_instance_1765_58_0 = pick_random(enemybikeninjamask_3194_instances);
        if (single_instance_1765_58_0 == NULL) goto event_1765_58_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1765_58_1; single_instance_1765_58_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninjadefeated_3191(((Active*)single_instance_1765_58_0)->x + 0, ((Active*)single_instance_1765_58_0)->y + 0), ((Active*)single_instance_1765_58_0)->layer);
            if (single_instance_1765_58_1 == NULL)
                single_instance_1765_58_1 = new_obj;
        }
        FrameObject * single_instance_1765_58_2; single_instance_1765_58_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)single_instance_1765_58_0)->x + 0, ((Active*)single_instance_1765_58_0)->y + -20), ((Active*)single_instance_1765_58_0)->layer);
            if (single_instance_1765_58_2 == NULL)
                single_instance_1765_58_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1765_58_0))->alterables->values.set(0, -5);
        ((Active*)((Active*)single_instance_1765_58_1))->set_direction(8+((Active*)single_instance_1765_58_0)->alterables->values.get(4)*-8);
        ((Active*)((Active*)single_instance_1765_58_1))->alterables->values.set(0, ((Active*)single_instance_1765_58_0)->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1765_58_1))->alterables->values.set(1, ((Active*)single_instance_1765_58_0)->alterables->values.get(24));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_58();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3194, 2): 'enemybikeninjamask_3194_instances'}
    }
    event_1765_58_end: ;
}
void Frames::event_func_13431()
{
    // event 1767_58
    {
        if (!(group_main_engine_1)) goto event_1767_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybikeninjamask_3194_instances.has_selection()) goto event_1767_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1767_58_end: ;
}
void Frames::event_func_13432()
{
    // event 1768_58
    {
        if (!(group_main_engine_1)) goto event_1768_58_end;
        if (!((enemybikeninja_3195_instances.size()) > (enemybikeninjamask_3194_instances.size()))) goto event_1768_58_end;
        enemybikeninja_3195_instances.clear_selection();
        FrameObject * single_instance_1768_58_0; single_instance_1768_58_0 = pick_random(enemybikeninja_3195_instances);
        if (single_instance_1768_58_0 == NULL) goto event_1768_58_end;
        ((Active*)((Active*)single_instance_1768_58_0))->destroy();
    }
    event_1768_58_end: ;
}
void Frames::event_func_13433()
{
    // event 1769_58
    {
        if (!(group_main_engine_1)) goto event_1769_58_end;
        if (!((effectbikeninjawarning_3193_instances.size()) > (enemybikeninjamask_3194_instances.size()))) goto event_1769_58_end;
        effectbikeninjawarning_3193_instances.clear_selection();
        FrameObject * single_instance_1769_58_0; single_instance_1769_58_0 = pick_random(effectbikeninjawarning_3193_instances);
        if (single_instance_1769_58_0 == NULL) goto event_1769_58_end;
        ((Active*)((Active*)single_instance_1769_58_0))->destroy();
    }
    event_1769_58_end: ;
}
void Frames::event_func_13434()
{
    // event 1770_58
    {
        if (!(group_main_engine_1)) goto event_1770_58_end;
        enemybikeninjadefeated_3191_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
        }
    }
    event_1770_58_end: ;
}
void Frames::event_func_13435()
{
    // event 1771_58
    {
        if (!(group_main_engine_1)) goto event_1771_58_end;
        enemybikeninjadefeated_3191_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-60))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3191_instances.has_selection()) goto event_1771_58_end;
        for (ObjectIterator it(enemybikeninjadefeated_3191_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1771_58_end: ;
}
void Frames::event_func_13436()
{
    // event 1772_58
    {
        if (!(group_main_engine_1)) goto event_1772_58_end;
        enemybladeorbiterleft_3174_instances.clear_selection();
        enemybikeninjamask_3194_instances.clear_selection();
        if (!check_overlap(enemybladeorbiterleft_3174_instances, enemybikeninjamask_3194_instances)) goto event_1772_58_end;
        for (ObjectIterator it(enemybladeorbiterleft_3174_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybladeorbiterleft_3174_instances.has_selection()) goto event_1772_58_end;
        for (ObjectIterator it(enemybikeninjamask_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
    }
    event_1772_58_end: ;
}
void Frames::event_func_13437()
{
    // event 1777_58
    {
        if (!(group_main_engine_1)) goto event_1777_58_end;
        enemybikeninjamask_3194_instances.clear_selection();
        enemytotematic_3126_instances.clear_selection();
        if (!check_overlap(enemybikeninjamask_3194_instances, enemytotematic_3126_instances)) goto event_1777_58_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1777_58_end;
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1777_58_end: ;
}
void Frames::event_func_13438()
{
    // event 1780_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1780_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1780_58_end;
        if (!((global_values->get(0)) != (2))) goto event_1780_58_end;
        next_frame = 8 + 0;    
    
    }
    event_1780_58_end: ;
}
void Frames::event_func_13439()
{
    // event 1781_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1781_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1781_58_end;
        if (!((global_values->get(0)) == (2))) goto event_1781_58_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 = true;
        }
            group_main_engine_level_specific_methods_arena_1 = false;
    
            group_main_engine_level_specific_methods_bosses_1 = false;
    
            group_main_engine_level_specific_methods_frame_transition_1 = false;
    
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(guigoalmessage_3218_instances))->alterables->values.set(1, 0);
    }
    event_1781_58_end: ;
}
void Frames::event_func_13440()
{
    // event 1797_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1797_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1797_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (14))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1797_58_end;
        if (once_condition_1797_58) goto event_1797_58_end;
        once_condition_1797_58 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_yeah_ogg_138, 28-1);
    }
    event_1797_58_end: ;
}
void Frames::event_func_13441()
{
    // event 1799_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1799_58_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1799_58_end;
        if (once_condition_1799_58) goto event_1799_58_end;
        once_condition_1799_58 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_superdog_ogg_151, 28-1);
    }
    event_1799_58_end: ;
}
void Frames::event_func_13442()
{
    // event 1820_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1820_58_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1820_58_end;
        FrameObject * single_instance_1820_58_0; single_instance_1820_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1820_58_0 == NULL)
                    single_instance_1820_58_0 = new_obj;
            }
        }
        if (single_instance_1820_58_0 == NULL) {
            single_instance_1820_58_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1820_58_0->destroy();
        }
    }
    event_1820_58_end: ;
}
void Frames::event_func_13443()
{
    // event 1821_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1821_58_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1821_58_end;
        FrameObject * single_instance_1821_58_0; single_instance_1821_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1821_58_0 == NULL)
                    single_instance_1821_58_0 = new_obj;
            }
        }
        if (single_instance_1821_58_0 == NULL) {
            single_instance_1821_58_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1821_58_0->destroy();
        }
    }
    event_1821_58_end: ;
}
void Frames::event_func_13444()
{
    // event 1822_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1822_58_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1822_58_end;
        FrameObject * single_instance_1822_58_0; single_instance_1822_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1822_58_0 == NULL)
                    single_instance_1822_58_0 = new_obj;
            }
        }
        if (single_instance_1822_58_0 == NULL) {
            single_instance_1822_58_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1822_58_0->destroy();
        }
    }
    event_1822_58_end: ;
}
void Frames::event_func_13445()
{
    // event 1823_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1823_58_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1823_58_end;
        FrameObject * single_instance_1823_58_0; single_instance_1823_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1823_58_0 == NULL)
                    single_instance_1823_58_0 = new_obj;
            }
        }
        if (single_instance_1823_58_0 == NULL) {
            single_instance_1823_58_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1823_58_0->destroy();
        }
    }
    event_1823_58_end: ;
}
void Frames::event_func_13446()
{
    // event 1824_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1824_58_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1824_58_end;
        FrameObject * single_instance_1824_58_0; single_instance_1824_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1824_58_0 == NULL)
                    single_instance_1824_58_0 = new_obj;
            }
        }
        if (single_instance_1824_58_0 == NULL) {
            single_instance_1824_58_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1824_58_0->destroy();
        }
    }
    event_1824_58_end: ;
}
void Frames::event_func_13447()
{
    // event 1825_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1825_58_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1825_58_end;
        FrameObject * single_instance_1825_58_0; single_instance_1825_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1825_58_0 == NULL)
                    single_instance_1825_58_0 = new_obj;
            }
        }
        if (single_instance_1825_58_0 == NULL) {
            single_instance_1825_58_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1825_58_0->destroy();
        }
    }
    event_1825_58_end: ;
}
void Frames::event_func_13448()
{
    // event 1826_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1826_58_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1826_58_end;
        FrameObject * single_instance_1826_58_0; single_instance_1826_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1826_58_0 == NULL)
                    single_instance_1826_58_0 = new_obj;
            }
        }
        if (single_instance_1826_58_0 == NULL) {
            single_instance_1826_58_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1826_58_0->destroy();
        }
    }
    event_1826_58_end: ;
}
void Frames::event_func_13449()
{
    // event 1827_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1827_58_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1827_58_end;
        FrameObject * single_instance_1827_58_0; single_instance_1827_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1827_58_0 == NULL)
                    single_instance_1827_58_0 = new_obj;
            }
        }
        if (single_instance_1827_58_0 == NULL) {
            single_instance_1827_58_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1827_58_0->destroy();
        }
    }
    event_1827_58_end: ;
}
void Frames::event_func_13450()
{
    // event 1828_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1828_58_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1828_58_end;
        FrameObject * single_instance_1828_58_0; single_instance_1828_58_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1828_58_0 == NULL)
                    single_instance_1828_58_0 = new_obj;
            }
        }
        if (single_instance_1828_58_0 == NULL) {
            single_instance_1828_58_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1828_58_0->destroy();
        }
    }
    event_1828_58_end: ;
}
void Frames::event_func_13451()
{
    // event 1829_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1829_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1829_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1829_58_end: ;
}
void Frames::event_func_13452()
{
    // event 1830_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1830_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1830_58_end;
        if (not_always_1830_58 > loop_count) {
            not_always_1830_58 = loop_count + 2;
            goto event_1830_58_end;
        }
        not_always_1830_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1830_58_end: ;
}
void Frames::event_func_13453()
{
    // event 1831_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1831_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1831_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_58();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1831_58_end: ;
}
void Frames::event_func_13454()
{
    // event 1832_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1832_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1832_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1832_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1832_58_end: ;
}
void Frames::event_func_13455()
{
    // event 1833_58
    bool or_result_1833_58 = false;
    bool or_temp_result_1833_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1833_58_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1833_58_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1833_58_0_end;
        if (not_always_1833_58 > loop_count) {
            not_always_1833_58 = loop_count + 2;
            goto or_event_1833_58_0_end;
        }
        not_always_1833_58 = loop_count + 2;
        or_result_1833_58 = true;
        or_temp_result_1833_58_0 = true;
    }
    or_event_1833_58_0_end: ;
    // event 1833_58
    bool or_temp_result_1833_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1833_58_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1833_58_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1833_58_1_end;
        if (not_always_1833_58 > loop_count) {
            not_always_1833_58 = loop_count + 2;
            goto or_event_1833_58_1_end;
        }
        not_always_1833_58 = loop_count + 2;
        or_result_1833_58 = true;
        or_temp_result_1833_58_1 = true;
        or_event_1833_58_1_end: ;
        if (!or_result_1833_58) goto or_final_or_event_1833_58_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1833_58_1_end: ;
}
void Frames::event_func_13456()
{
    // event 1834_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1834_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1834_58_end;
        if (not_always_1834_58 > loop_count) {
            not_always_1834_58 = loop_count + 2;
            goto event_1834_58_end;
        }
        not_always_1834_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1834_58_end: ;
}
void Frames::event_func_13457()
{
    // event 1835_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1835_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1835_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1835_58_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1835_58_end: ;
}
void Frames::event_func_13458()
{
    // event 1836_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1836_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1836_58_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1836_58_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1836_58_end: ;
}
void Frames::event_func_13459()
{
    // event 1837_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1837_58_end;
        if (!((global_values->get(27)) == (0))) goto event_1837_58_end;
        if (not_always_1837_58 > loop_count) {
            not_always_1837_58 = loop_count + 2;
            goto event_1837_58_end;
        }
        not_always_1837_58 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1837_58_end: ;
}
void Frames::event_func_13460()
{
    // event 1841_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1841_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1841_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1841_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1841_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1841_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1841_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1841_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1841_58_end: ;
}
void Frames::event_func_13461()
{
    // event 1842_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1842_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1842_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1842_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1842_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1842_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1842_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1842_58_end: ;
}
void Frames::event_func_13462()
{
    // event 1843_58
    bool or_result_1843_58 = false;
    bool or_temp_result_1843_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1843_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1843_58_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1843_58_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1843_58_0_end;
        or_result_1843_58 = true;
        or_temp_result_1843_58_0 = true;
    }
    or_event_1843_58_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1843_58_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1843_58
    bool or_temp_result_1843_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1843_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1843_58_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1843_58_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1843_58_1_end;
        or_result_1843_58 = true;
        or_temp_result_1843_58_1 = true;
        or_event_1843_58_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1843_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1843_58) goto or_final_or_event_1843_58_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1843_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1843_58_0 || or_temp_result_1843_58_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1843_58_1_end: ;
}
void Frames::event_func_13463()
{
    // event 1844_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1844_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1844_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1844_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1844_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1844_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1844_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1844_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1844_58_end: ;
}
void Frames::event_func_13464()
{
    // event 1845_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1845_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1845_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1845_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1845_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1845_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1845_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1845_58_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1845_58_end: ;
}
void Frames::event_func_13465()
{
    // event 1846_58
    bool or_result_1846_58 = false;
    bool or_temp_result_1846_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1846_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1846_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1846_58_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1846_58_0_end;
        or_result_1846_58 = true;
        or_temp_result_1846_58_0 = true;
    }
    or_event_1846_58_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1846_58_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1846_58
    bool or_temp_result_1846_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1846_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1846_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1846_58_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1846_58_1_end;
        or_result_1846_58 = true;
        or_temp_result_1846_58_1 = true;
        or_event_1846_58_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1846_58_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1846_58) goto or_final_or_event_1846_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1846_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1846_58_0 || or_temp_result_1846_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1846_58_1_end: ;
}
void Frames::event_func_13466()
{
    // event 1847_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1847_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1847_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1847_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1847_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1847_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1847_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1847_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1847_58_end: ;
}
void Frames::event_func_13467()
{
    // event 1848_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1848_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1848_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1848_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1848_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1848_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1848_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1848_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1848_58_end: ;
}
void Frames::event_func_13468()
{
    // event 1849_58
    bool or_result_1849_58 = false;
    bool or_temp_result_1849_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1849_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1849_58_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1849_58_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1849_58_0_end;
        or_result_1849_58 = true;
        or_temp_result_1849_58_0 = true;
    }
    or_event_1849_58_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1849_58_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1849_58
    bool or_temp_result_1849_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1849_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1849_58_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1849_58_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1849_58_1_end;
        or_result_1849_58 = true;
        or_temp_result_1849_58_1 = true;
        or_event_1849_58_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1849_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1849_58) goto or_final_or_event_1849_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1849_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1849_58_0 || or_temp_result_1849_58_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1849_58_1_end: ;
}
void Frames::event_func_13469()
{
    // event 1850_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1850_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1850_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1850_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1850_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1850_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1850_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1850_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1850_58_end: ;
}
void Frames::event_func_13470()
{
    // event 1851_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1851_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1851_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1851_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1851_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1851_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1851_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1851_58_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1851_58_end: ;
}
void Frames::event_func_13471()
{
    // event 1852_58
    bool or_result_1852_58 = false;
    bool or_temp_result_1852_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1852_58_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1852_58_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_58_0_end;
        or_result_1852_58 = true;
        or_temp_result_1852_58_0 = true;
    }
    or_event_1852_58_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1852_58_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1852_58
    bool or_temp_result_1852_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1852_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1852_58_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1852_58_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1852_58_1_end;
        or_result_1852_58 = true;
        or_temp_result_1852_58_1 = true;
        or_event_1852_58_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1852_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1852_58) goto or_final_or_event_1852_58_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1852_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1852_58_0 || or_temp_result_1852_58_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1852_58_1_end: ;
}
void Frames::event_func_13472()
{
    // event 1853_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1853_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1853_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1853_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1853_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1853_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1853_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1853_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1853_58_end: ;
}
void Frames::event_func_13473()
{
    // event 1854_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto event_1854_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1854_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1854_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1854_58_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1854_58_end;
        if (!media.is_channel_playing(20-1)) goto event_1854_58_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1854_58_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1854_58_end: ;
}
void Frames::event_func_13474()
{
    // event 1855_58
    bool or_result_1855_58 = false;
    bool or_temp_result_1855_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1855_58_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1855_58_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1855_58_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1855_58_0_end;
        or_result_1855_58 = true;
        or_temp_result_1855_58_0 = true;
    }
    or_event_1855_58_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1855_58_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1855_58
    bool or_temp_result_1855_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1855_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1855_58_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1855_58_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1855_58_1_end;
        or_result_1855_58 = true;
        or_temp_result_1855_58_1 = true;
        or_event_1855_58_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1855_58_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1855_58) goto or_final_or_event_1855_58_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1855_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1855_58_0 || or_temp_result_1855_58_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1855_58_1_end: ;
}
void Frames::event_func_13475()
{
    // event 1856_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1856_58_end;
        if (!((global_values->get(27)) == (1))) goto event_1856_58_end;
        if (not_always_1856_58 > loop_count) {
            not_always_1856_58 = loop_count + 2;
            goto event_1856_58_end;
        }
        not_always_1856_58 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1856_58_end: ;
}
void Frames::event_func_13476()
{
    // event 1857_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1857_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1857_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1857_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1857_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1857_58_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1857_58_end: ;
}
void Frames::event_func_13477()
{
    // event 1858_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1858_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1858_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1858_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1858_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1858_58_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1858_58_end: ;
}
void Frames::event_func_13478()
{
    // event 1859_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1859_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1859_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1859_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1859_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1859_58_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1859_58_end: ;
}
void Frames::event_func_13479()
{
    // event 1860_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1860_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1860_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1860_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1860_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1860_58_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1860_58_end: ;
}
void Frames::event_func_13480()
{
    // event 1861_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1861_58_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1861_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1861_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1861_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1861_58_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1861_58_end: ;
}
void Frames::event_func_13481()
{
    // event 1862_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto event_1862_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1862_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1862_58_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1862_58_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1862_58_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1862_58_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1862_58_end: ;
}
void Frames::event_func_13482()
{
    // event 1863_58
    bool or_result_1863_58 = false;
    bool or_temp_result_1863_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1863_58_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1863_58_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1863_58_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1863_58_0_end;
        or_result_1863_58 = true;
        or_temp_result_1863_58_0 = true;
    }
    or_event_1863_58_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1863_58_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1863_58
    bool or_temp_result_1863_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1)) goto or_event_1863_58_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1863_58_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1863_58_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1863_58_1_end;
        or_result_1863_58 = true;
        or_temp_result_1863_58_1 = true;
        or_event_1863_58_1_end: ;
        if (or_temp_result_1863_58_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1863_58) goto or_final_or_event_1863_58_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1863_58_0 || or_temp_result_1863_58_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1863_58_0 || or_temp_result_1863_58_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1863_58_1_end: ;
}
