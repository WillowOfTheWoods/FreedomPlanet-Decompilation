#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9234()
{
    // event 1625_36
    {
        if (!(group_main_engine_1)) goto event_1625_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1625_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1625_36_end: ;
}
void Frames::event_func_9235()
{
    // event 1626_36
    {
        if (!(group_main_engine_1)) goto event_1626_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1626_36_end;
        FrameObject * single_instance_1626_36_0; single_instance_1626_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2111(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_36_0 == NULL)
                    single_instance_1626_36_0 = new_obj;
            }
        }
        if (single_instance_1626_36_0 == NULL) {
            single_instance_1626_36_0 = add_object(create_enemybullet_2111(0, 0), 0);
            single_instance_1626_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1626_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1626_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3))*30);
        ((Active*)((Active*)single_instance_1626_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3))*-30);
    }
    event_1626_36_end: ;
}
void Frames::event_func_9236()
{
    // event 1627_36
    {
        if (!(group_main_engine_1)) goto event_1627_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1627_36_end;
        FrameObject * single_instance_1627_36_0; single_instance_1627_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2111(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1627_36_0 == NULL)
                    single_instance_1627_36_0 = new_obj;
            }
        }
        if (single_instance_1627_36_0 == NULL) {
            single_instance_1627_36_0 = add_object(create_enemybullet_2111(0, 0), 0);
            single_instance_1627_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1627_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)+45);
        ((Active*)((Active*)single_instance_1627_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)+45)*30);
        ((Active*)((Active*)single_instance_1627_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)+45)*-30);
    }
    event_1627_36_end: ;
}
void Frames::event_func_9237()
{
    // event 1628_36
    {
        if (!(group_main_engine_1)) goto event_1628_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (8))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1628_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1628_36_0; single_instance_1628_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullet_2111(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1628_36_0 == NULL)
                    single_instance_1628_36_0 = new_obj;
            }
        }
        if (single_instance_1628_36_0 == NULL) {
            single_instance_1628_36_0 = add_object(create_enemybullet_2111(0, 0), 0);
            single_instance_1628_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1628_36_0))->alterables->values.set(3, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)-45);
        ((Active*)((Active*)single_instance_1628_36_0))->alterables->values.set(0, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)-45)*30);
        ((Active*)((Active*)single_instance_1628_36_0))->alterables->values.set(1, ((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(enemyaxleturret_2215_instances, default_active_instance))->alterables->values.get(3)-45)*-30);
    }
    event_1628_36_end: ;
}
void Frames::event_func_9238()
{
    // event 1629_36
    {
        if (!(group_main_engine_1)) goto event_1629_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1629_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6);
        }
        FrameObject * single_instance_1629_36_0; single_instance_1629_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1629_36_0 == NULL)
                    single_instance_1629_36_0 = new_obj;
            }
        }
        if (single_instance_1629_36_0 == NULL) {
            single_instance_1629_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1629_36_0->destroy();
        }
        FrameObject * single_instance_1629_36_1; single_instance_1629_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1629_36_1 == NULL)
                    single_instance_1629_36_1 = new_obj;
            }
        }
        if (single_instance_1629_36_1 == NULL) {
            single_instance_1629_36_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1629_36_1->destroy();
        }
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1629_36_0))->set_direction(4);
        ((Active*)((Active*)single_instance_1629_36_0))->alterables->values.set(1, -3);
    }
    event_1629_36_end: ;
}
void Frames::event_func_9239()
{
    // event 1630_36
    {
        if (!(group_main_engine_1)) goto event_1630_36_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1630_36_end;
        enemyaxleturret_2215_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2215_instances.has_selection()) goto event_1630_36_end;
        for (ObjectIterator it(enemyaxleturret_2215_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1630_36_0; single_instance_1630_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyaxleturret_2215_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1630_36_0 == NULL)
                    single_instance_1630_36_0 = new_obj;
            }
        }
        if (single_instance_1630_36_0 == NULL) {
            single_instance_1630_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1630_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1630_36_0))->set_x(((Active*)single_instance_1630_36_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1630_36_0))->set_y(((Active*)single_instance_1630_36_0)->get_y()-8+randrange_event(17));
    }
    event_1630_36_end: ;
}
void Frames::event_func_9240()
{
    // event 1631_36
    {
        if (!(group_main_engine_1)) goto event_1631_36_end;
        enemyaxleturret2_2216_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret2_2216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret2_2216_instances.has_selection()) goto event_1631_36_end;
        for (ObjectIterator it(enemyaxleturret2_2216_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1631_36_end: ;
}
void Frames::event_func_9241()
{
    // event 1632_36
    {
        if (!(group_main_engine_1)) goto event_1632_36_end;
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1632_36_end: ;
}
void Frames::event_func_9242()
{
    // event 1640_36
    {
        if (!(group_main_engine_1)) goto event_1640_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1640_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->move_back();
        }
        enemyrotorbladespikes_2218_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladespikes_2218_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1640_36_end: ;
}
void Frames::event_func_9243()
{
    // event 1641_36
    {
        if (!(group_main_engine_1)) goto event_1641_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1641_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, -8);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y()-64);
            ((Active*)*it)->alterables->flags.enable(16);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
        }
    }
    event_1641_36_end: ;
}
void Frames::event_func_9244()
{
    // event 1642_36
    {
        if (!(group_main_engine_1)) goto event_1642_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1642_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+16)%MathHelper()%360);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, 0.3);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1642_36_end: ;
}
void Frames::event_func_9245()
{
    // event 1643_36
    {
        if (!(group_main_engine_1)) goto event_1643_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1643_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, -1);
        }
    }
    event_1643_36_end: ;
}
void Frames::event_func_9246()
{
    // event 1644_36
    {
        if (!(group_main_engine_1)) goto event_1644_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1644_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1644_36_end: ;
}
void Frames::event_func_9247()
{
    // event 1645_36
    {
        if (!(group_main_engine_1)) goto event_1645_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_single(enemyrotorblade_2219_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1645_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        media.play_id(SOUND_LAND_2_54, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1645_36_end: ;
}
void Frames::event_func_9248()
{
    // event 1646_36
    {
        if (!(group_main_engine_1)) goto event_1646_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1646_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+360-16*((Active*)*it)->alterables->values.get(10))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, get_max(0-((Active*)*it)->alterables->values.get(11), get_min(((Active*)*it)->alterables->values.get(5)+((Active*)*it)->alterables->values.get(10)*0.1, ((Active*)*it)->alterables->values.get(11))));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9)+randrange_event(3));
            ((Active*)*it)->alterables->values.add(12, get_min(get_abs(((Active*)*it)->alterables->values.get(5))+3, 10));
        }
    }
    event_1646_36_end: ;
}
void Frames::event_func_9249()
{
    // event 1647_36
    {
        if (!(group_main_engine_1)) goto event_1647_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (50))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1647_36_end;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1647_36_end: ;
}
void Frames::event_func_9250()
{
    // event 1648_36
    {
        if (!(group_main_engine_1)) goto event_1648_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1648_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1648_36_end;
        FrameObject * single_instance_1648_36_0; single_instance_1648_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorblade_2219_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgroundspark_2040(parent->x + 0, parent->y + 32), parent->layer);
                if (single_instance_1648_36_0 == NULL)
                    single_instance_1648_36_0 = new_obj;
            }
        }
        if (single_instance_1648_36_0 == NULL) {
            single_instance_1648_36_0 = add_object(create_effectsgroundspark_2040(0, 0), 0);
            single_instance_1648_36_0->destroy();
        }
    }
    event_1648_36_end: ;
}
void Frames::event_func_9251()
{
    // event 1649_36
    {
        if (!(group_main_engine_1)) goto event_1649_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1649_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1649_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1649_36_end: ;
}
void Frames::event_func_9252()
{
    // event 1654_36
    {
        if (!(group_main_engine_1)) goto event_1654_36_end;
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!hazardspikesup_577_instances.has_selection()) goto event_1654_36_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablespike2_2137_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(hazardspikesup_577_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2137(parent->x + 4, parent->y + 16), parent->layer);
                breakablespike2_2137_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2137(parent->x + 12, parent->y + 16), parent->layer);
                breakablespike2_2137_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2137(parent->x + 20, parent->y + 16), parent->layer);
                breakablespike2_2137_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablespike2_2137(parent->x + 28, parent->y + 16), parent->layer);
                breakablespike2_2137_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablespike2_2137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(hazardspikesup_577_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(hazardspikesup_577_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1654_36_end: ;
}
void Frames::event_func_9253()
{
    // event 1655_36
    {
        if (!(group_main_engine_1)) goto event_1655_36_end;
        breakablespike2_2137_instances.clear_selection();
        for (ObjectIterator it(breakablespike2_2137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1655_36_end: ;
}
void Frames::event_func_9254()
{
    // event 1656_36
    {
        if (!(group_main_engine_1)) goto event_1656_36_end;
        breakablespike2_2137_instances.clear_selection();
        for (ObjectIterator it(breakablespike2_2137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablespike2_2137_instances.has_selection()) goto event_1656_36_end;
        for (ObjectIterator it(breakablespike2_2137_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1656_36_end: ;
}
void Frames::event_func_9255()
{
    // event 1658_36
    {
        if (!(group_main_engine_1)) goto event_1658_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1658_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1658_36_0; single_instance_1658_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorblade_2219_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrotorbladedeath_2140(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1658_36_0 == NULL)
                    single_instance_1658_36_0 = new_obj;
            }
        }
        if (single_instance_1658_36_0 == NULL) {
            single_instance_1658_36_0 = add_object(create_enemyrotorbladedeath_2140(0, 0), 0);
            single_instance_1658_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1658_36_0))->alterables->values.set(23, ((Active*)get_single(enemyrotorblade_2219_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1658_36_0))->alterables->values.set(24, ((Active*)get_single(enemyrotorblade_2219_instances, default_active_instance))->alterables->values.get(24));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1658_36_end: ;
}
void Frames::event_func_9256()
{
    // event 1661_36
    {
        if (!(group_main_engine_1)) goto event_1661_36_end;
        enemyrotorblade_2219_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2219_instances.has_selection()) goto event_1661_36_end;
        for (ObjectIterator it(enemyrotorblade_2219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    event_1661_36_end: ;
}
void Frames::event_func_9257()
{
    // event 1662_36
    {
        if (!(group_main_engine_1)) goto event_1662_36_end;
        enemyrotorbladedeath_2140_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2140_instances.has_selection()) goto event_1662_36_end;
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1662_36_end: ;
}
void Frames::event_func_9258()
{
    // event 1663_36
    bool or_result_1663_36 = false;
    bool or_temp_result_1663_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_36_0_end;
        enemyrotorbladedeath_2140_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2140_instances.has_selection()) goto or_event_1663_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyrotorbladedeath_2140_instances, qualifier_7)) goto or_event_1663_36_0_end;
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2140_instances.has_selection()) goto or_event_1663_36_0_end;
        or_result_1663_36 = true;
        or_temp_result_1663_36_0 = true;
    }
    or_event_1663_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyrotorbladedeath_2140_instances.clear_saved_selection();
    if (or_temp_result_1663_36_0) {
        qualifier_7.save_selection();
        enemyrotorbladedeath_2140_instances.save_selection();
    }
    // event 1663_36
    bool or_temp_result_1663_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_36_1_end;
        enemyrotorbladedeath_2140_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyrotorbladedeath_2140_instances.has_selection()) goto or_event_1663_36_1_end;
        or_result_1663_36 = true;
        or_temp_result_1663_36_1 = true;
        or_event_1663_36_1_end: ;
        if (or_temp_result_1663_36_1) {
            enemyrotorbladedeath_2140_instances.save_selection();
        }
        if (!or_result_1663_36) goto or_final_or_event_1663_36_1_end;
        enemyrotorbladedeath_2140_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1663_36_0 || or_temp_result_1663_36_1) {
            enemyrotorbladedeath_2140_instances.restore_selection();
        }
        if (or_temp_result_1663_36_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyrotorbladedeath_2140_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1663_36_0; single_instance_1663_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorbladedeath_2140_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_36_0 == NULL)
                    single_instance_1663_36_0 = new_obj;
            }
        }
        if (single_instance_1663_36_0 == NULL) {
            single_instance_1663_36_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1663_36_0->destroy();
        }
        FrameObject * single_instance_1663_36_1; single_instance_1663_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorbladedeath_2140_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_36_1 == NULL)
                    single_instance_1663_36_1 = new_obj;
            }
        }
        if (single_instance_1663_36_1 == NULL) {
            single_instance_1663_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1663_36_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1663_36_1_end: ;
}
void Frames::event_func_9259()
{
    // event 1664_36
    {
        if (!(group_main_engine_1)) goto event_1664_36_end;
        if (!((enemyrotorbladespikes_2218_instances.size()) > (enemyrotorblade_2219_instances.size()))) goto event_1664_36_end;
        enemyrotorbladespikes_2218_instances.clear_selection();
        FrameObject * single_instance_1664_36_0; single_instance_1664_36_0 = pick_random(enemyrotorbladespikes_2218_instances);
        if (single_instance_1664_36_0 == NULL) goto event_1664_36_end;
        ((Active*)((Active*)single_instance_1664_36_0))->destroy();
    }
    event_1664_36_end: ;
}
void Frames::event_func_9260()
{
    // event 1665_36
    {
        if (!(group_main_engine_1)) goto event_1665_36_end;
        enemyrotorbladespikes_2218_instances.clear_selection();
        for (ObjectIterator it(enemyrotorbladespikes_2218_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyrotorblade_2219_instances, it.current_index));
            if (parent == NULL) goto pos_end_1665_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1665_36_0: ;
        }
        {
            enemyrotorblade_2219_instances.clear_selection();
            ObjectIterator other_it(enemyrotorblade_2219_instances);
            for (ObjectIterator it(enemyrotorbladespikes_2218_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1665_36_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1665_36_1_end: ;
        for (ObjectIterator it(enemyrotorbladespikes_2218_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(enemyrotorblade_2219_instances, it.current_index, default_active_instance))->alterables->values.get(8), 0);
            ((Active*)*it)->set_direction((((Active*)get_single(enemyrotorblade_2219_instances, it.current_index, default_active_instance))->alterables->values.get(10)-1)*8);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyrotorblade_2219_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1665_36_end: ;
}
void Frames::event_func_9261()
{
    // event 1667_36
    {
        if (!(group_main_engine_1)) goto event_1667_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1667_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1667_36_end: ;
}
void Frames::event_func_9262()
{
    // event 1668_36
    {
        if (!(group_main_engine_1)) goto event_1668_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1668_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->alterables->values.set(5, -5);
            ((Active*)*it)->alterables->values.set(8, 2+randrange_event(2));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1668_36_end: ;
}
void Frames::event_func_9263()
{
    // event 1669_36
    {
        if (!(group_main_engine_1)) goto event_1669_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1669_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.3, 15));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1669_36_end: ;
}
void Frames::event_func_9264()
{
    // event 1670_36
    bool or_result_1670_36 = false;
    bool or_temp_result_1670_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1670_36_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1670_36_0_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, enemylimiter_367_instances)) goto or_event_1670_36_0_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(2)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1670_36_0_end;
        or_result_1670_36 = true;
        or_temp_result_1670_36_0 = true;
    }
    or_event_1670_36_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    enemylimiter_367_instances.clear_saved_selection();
    if (or_temp_result_1670_36_0) {
        enemyhoppermkii_2214_instances.save_selection();
        enemylimiter_367_instances.save_selection();
    }
    // event 1670_36
    bool or_temp_result_1670_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1670_36_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1670_36_1_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, enemylimiter_367_instances)) goto or_event_1670_36_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemylimiter_367_instances, default_active_instance))->get_box_index(0)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1670_36_1_end;
        or_result_1670_36 = true;
        or_temp_result_1670_36_1 = true;
        or_event_1670_36_1_end: ;
        if (or_temp_result_1670_36_1) {
            enemyhoppermkii_2214_instances.save_selection();
            enemylimiter_367_instances.save_selection();
        }
        if (!or_result_1670_36) goto or_final_or_event_1670_36_1_end;
        enemylimiter_367_instances.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1670_36_0 || or_temp_result_1670_36_1) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        if (or_temp_result_1670_36_0 || or_temp_result_1670_36_1) {
            enemylimiter_367_instances.restore_selection();
        }
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(7));
        }
    }
    or_final_or_event_1670_36_1_end: ;
}
void Frames::event_func_9265()
{
    // event 1671_36
    {
        if (!(group_main_engine_1)) goto event_1671_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyhoppermkii_2214_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1671_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1671_36_end: ;
}
void Frames::event_func_9266()
{
    // event 1672_36
    {
        if (!(group_main_engine_1)) goto event_1672_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1672_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1672_36_end: ;
}
void Frames::event_func_9267()
{
    // event 1673_36
    {
        if (!(group_main_engine_1)) goto event_1673_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1673_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1673_36_end: ;
}
void Frames::event_func_9268()
{
    // event 1674_36
    {
        if (!(group_main_engine_1)) goto event_1674_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1674_36_end;
        FrameObject * single_instance_1674_36_0; single_instance_1674_36_0 = pick_random(enemyhoppermkii_2214_instances);
        if (single_instance_1674_36_0 == NULL) goto event_1674_36_end;
        FrameObject * single_instance_1674_36_1; single_instance_1674_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyfragbomb_2135(((Active*)single_instance_1674_36_0)->get_action_x() - ((Active*)single_instance_1674_36_0)->layer->off_x + 0, ((Active*)single_instance_1674_36_0)->get_action_y() - ((Active*)single_instance_1674_36_0)->layer->off_y + 0), ((Active*)single_instance_1674_36_0)->layer);
            if (single_instance_1674_36_1 == NULL)
                single_instance_1674_36_1 = new_obj;
        }
        FrameObject * single_instance_1674_36_2; single_instance_1674_36_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1674_36_0)->get_action_x() - ((Active*)single_instance_1674_36_0)->layer->off_x + 0, ((Active*)single_instance_1674_36_0)->get_action_y() - ((Active*)single_instance_1674_36_0)->layer->off_y + 0), ((Active*)single_instance_1674_36_0)->layer);
            if (single_instance_1674_36_2 == NULL)
                single_instance_1674_36_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1674_36_2))->set_scale(0.6);
        ((Active*)((Active*)single_instance_1674_36_1))->alterables->values.set(0, 5*((Active*)single_instance_1674_36_0)->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1674_36_1))->alterables->values.set(1, -5);
        ((Active*)((Active*)single_instance_1674_36_0))->alterables->flags.enable(2);
        media.play_id(SOUND_BLASTER_F_2_237, -1, 1);
    }
    event_1674_36_end: ;
}
void Frames::event_func_9269()
{
    // event 1675_36
    {
        if (!(group_main_engine_1)) goto event_1675_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1675_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1675_36_end: ;
}
void Frames::event_func_9270()
{
    // event 1676_36
    {
        if (!(group_main_engine_1)) goto event_1676_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1676_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1676_36_end: ;
}
void Frames::event_func_9271()
{
    // event 1677_36
    bool or_result_1677_36 = false;
    bool or_temp_result_1677_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_36_0_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1677_36_0_end;
        or_result_1677_36 = true;
        or_temp_result_1677_36_0 = true;
    }
    or_event_1677_36_0_end: ;
    enemyhoppermkii_2214_instances.clear_saved_selection();
    if (or_temp_result_1677_36_0) {
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1677_36
    bool or_temp_result_1677_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_36_1_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1677_36_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2214_instances, qualifier_7)) goto or_event_1677_36_1_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1677_36_1_end;
        or_result_1677_36 = true;
        or_temp_result_1677_36_1 = true;
    }
    or_event_1677_36_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1677_36_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2214_instances.save_selection();
    }
    // event 1677_36
    bool or_temp_result_1677_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1677_36_2_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto or_event_1677_36_2_end;
        or_result_1677_36 = true;
        or_temp_result_1677_36_2 = true;
        or_event_1677_36_2_end: ;
        if (or_temp_result_1677_36_2) {
            enemyhoppermkii_2214_instances.save_selection();
        }
        if (!or_result_1677_36) goto or_final_or_event_1677_36_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2214_instances.empty_selection();
        if (or_temp_result_1677_36_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1677_36_0 || or_temp_result_1677_36_1 || or_temp_result_1677_36_2) {
            enemyhoppermkii_2214_instances.restore_selection();
        }
        FrameObject * single_instance_1677_36_0; single_instance_1677_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_36_0 == NULL)
                    single_instance_1677_36_0 = new_obj;
            }
        }
        if (single_instance_1677_36_0 == NULL) {
            single_instance_1677_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_36_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1677_36_2_end: ;
}
void Frames::event_func_9272()
{
    // event 1679_36
    {
        if (!(group_main_engine_1)) goto event_1679_36_end;
        enemyhoppermkii_2214_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(21)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2214_instances.has_selection()) goto event_1679_36_end;
        for (ObjectIterator it(enemyhoppermkii_2214_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1679_36_0; single_instance_1679_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2214_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_36_0 == NULL)
                    single_instance_1679_36_0 = new_obj;
            }
        }
        if (single_instance_1679_36_0 == NULL) {
            single_instance_1679_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1679_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1679_36_0))->set_direction(1);
    }
    event_1679_36_end: ;
}
void Frames::event_func_9273()
{
    // event 1680_36
    {
        if (!(group_main_engine_1)) goto event_1680_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*-2), 0);
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_1680_36_end: ;
}
void Frames::event_func_9274()
{
    // event 1681_36
    {
        if (!(group_main_engine_1)) goto event_1681_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2135_instances.has_selection()) goto event_1681_36_end;
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1681_36_end: ;
}
void Frames::event_func_9275()
{
    // event 1682_36
    {
        if (!(group_main_engine_1)) goto event_1682_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2135_instances.has_selection()) goto event_1682_36_end;
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1682_36_end: ;
}
void Frames::event_func_9276()
{
    // event 1687_36
    {
        if (!(group_main_engine_1)) goto event_1687_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyfragbomb_2135_instances, playercharactersensor_400_instances)) goto event_1687_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1687_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1687_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1687_36_end: ;
}
void Frames::event_func_9277()
{
    // event 1688_36
    {
        if (!(group_main_engine_1)) goto event_1688_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2135_instances.has_selection()) goto event_1688_36_end;
        FrameObject * single_instance_1688_36_0; single_instance_1688_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfragbomb_2135_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1688_36_0 == NULL)
                    single_instance_1688_36_0 = new_obj;
            }
        }
        if (single_instance_1688_36_0 == NULL) {
            single_instance_1688_36_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1688_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1688_36_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1688_36_0))->set_x(((Active*)single_instance_1688_36_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1688_36_0))->set_y(((Active*)single_instance_1688_36_0)->get_y()-30+randrange_event(41));
        ((Active*)((Active*)single_instance_1688_36_0))->set_layer(((Active*)get_single(enemyfragbomb_2135_instances, default_active_instance))->layer->index+1-1);
    }
    event_1688_36_end: ;
}
void Frames::event_func_9278()
{
    // event 1689_36
    {
        if (!(group_main_engine_1)) goto event_1689_36_end;
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyfragbomb_2135_instances.has_selection()) goto event_1689_36_end;
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1689_36_end: ;
}
void Frames::event_func_9279()
{
    // event 1690_36
    {
        if (!(group_main_engine_1)) goto event_1690_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1690_36_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_36();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(2222, 2): 'enemymagmeon_2222_instances'}
    }
    event_1690_36_end: ;
}
void Frames::event_func_9280()
{
    // event 1691_36
    {
        if (!(group_main_engine_1)) goto event_1691_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1691_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1691_36_end: ;
}
void Frames::event_func_9281()
{
    // event 1692_36
    {
        if (!(group_main_engine_1)) goto event_1692_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1692_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1692_36_end: ;
}
void Frames::event_func_9282()
{
    // event 1693_36
    {
        if (!(group_main_engine_1)) goto event_1693_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1693_36_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, playercharactersensor_400_instances)) goto event_1693_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1693_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1693_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1693_36_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 15);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymagmeon_2222_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1693_36_end: ;
}
void Frames::event_func_9283()
{
    // event 1694_36
    {
        if (!(group_main_engine_1)) goto event_1694_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1694_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1694_36_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, playercharactersensor_400_instances)) goto event_1694_36_end;
        FrameObject * single_instance_1694_36_0; single_instance_1694_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1694_36_0 == NULL)
                    single_instance_1694_36_0 = new_obj;
            }
        }
        if (single_instance_1694_36_0 == NULL) {
            single_instance_1694_36_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1694_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1694_36_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1694_36_0))->set_x(((Active*)single_instance_1694_36_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1694_36_0))->set_y(((Active*)single_instance_1694_36_0)->get_y()-10+randrange_event(21));
    }
    event_1694_36_end: ;
}
void Frames::event_func_9284()
{
    // event 1695_36
    {
        if (!(group_main_engine_1)) goto event_1695_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1695_36_end;
        if (!check_not_overlap(enemymagmeon_2222_instances, playercharactersensor_400_instances)) goto event_1695_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1695_36_end: ;
}
void Frames::event_func_9285()
{
    // event 1696_36
    {
        if (!(group_main_engine_1)) goto event_1696_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1696_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1696_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1696_36_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1696_36_end;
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1696_36_end: ;
}
void Frames::event_func_9286()
{
    // event 1697_36
    {
        if (!(group_main_engine_1)) goto event_1697_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1697_36_end: ;
}
void Frames::event_func_9287()
{
    // event 1698_36
    {
        if (!(group_main_engine_1)) goto event_1698_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1698_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1698_36_end: ;
}
void Frames::event_func_9288()
{
    // event 1699_36
    {
        if (!(group_main_engine_1)) goto event_1699_36_end;
        enemymagmeon_2222_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, qualifier_7)) goto event_1699_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1699_36_end: ;
}
void Frames::event_func_9289()
{
    // event 1700_36
    {
        if (!(group_main_engine_1)) goto event_1700_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1700_36_end: ;
}
void Frames::event_func_9290()
{
    // event 1701_36
    {
        if (!(group_main_engine_1)) goto event_1701_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1701_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1701_36_end: ;
}
void Frames::event_func_9291()
{
    // event 1702_36
    bool or_result_1702_36 = false;
    bool or_temp_result_1702_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1702_36_0_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1702_36_0_end;
        if (!(test_obstacle(((Active*)get_single(enemymagmeon_2222_instances, default_active_instance))->get_box_index(0)+4, ((Active*)get_single(enemymagmeon_2222_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1702_36_0_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1702_36_0_end;
        or_result_1702_36 = true;
        or_temp_result_1702_36_0 = true;
    }
    or_event_1702_36_0_end: ;
    enemymagmeon_2222_instances.clear_saved_selection();
    if (or_temp_result_1702_36_0) {
        enemymagmeon_2222_instances.save_selection();
    }
    // event 1702_36
    bool or_temp_result_1702_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1702_36_1_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1702_36_1_end;
        if (!(test_obstacle(((Active*)get_single(enemymagmeon_2222_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemymagmeon_2222_instances, default_active_instance))->get_box_index(3)-8))) goto or_event_1702_36_1_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1702_36_1_end;
        or_result_1702_36 = true;
        or_temp_result_1702_36_1 = true;
        or_event_1702_36_1_end: ;
        if (or_temp_result_1702_36_1) {
            enemymagmeon_2222_instances.save_selection();
        }
        if (!or_result_1702_36) goto or_final_or_event_1702_36_1_end;
        enemymagmeon_2222_instances.empty_selection();
        if (or_temp_result_1702_36_0 || or_temp_result_1702_36_1) {
            enemymagmeon_2222_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1702_36_1_end: ;
}
void Frames::event_func_9292()
{
    // event 1703_36
    bool or_result_1703_36 = false;
    bool or_temp_result_1703_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1703_36_0_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1703_36_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, yellowspringupleft_449_instances)) goto or_event_1703_36_0_end;
        or_result_1703_36 = true;
        or_temp_result_1703_36_0 = true;
    }
    or_event_1703_36_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemymagmeon_2222_instances.clear_saved_selection();
    if (or_temp_result_1703_36_0) {
        yellowspringupleft_449_instances.save_selection();
        enemymagmeon_2222_instances.save_selection();
    }
    // event 1703_36
    bool or_temp_result_1703_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1703_36_1_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1703_36_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, yellowspringupright_450_instances)) goto or_event_1703_36_1_end;
        or_result_1703_36 = true;
        or_temp_result_1703_36_1 = true;
        or_event_1703_36_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1703_36_1) {
            enemymagmeon_2222_instances.save_selection();
            yellowspringupright_450_instances.save_selection();
        }
        if (!or_result_1703_36) goto or_final_or_event_1703_36_1_end;
        enemymagmeon_2222_instances.empty_selection();
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        if (or_temp_result_1703_36_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1703_36_0 || or_temp_result_1703_36_1) {
            enemymagmeon_2222_instances.restore_selection();
        }
        if (or_temp_result_1703_36_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1703_36_1_end: ;
}
void Frames::event_func_9293()
{
    // event 1704_36
    {
        if (!(group_main_engine_1)) goto event_1704_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1704_36_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, yellowspringupleft_449_instances)) goto event_1704_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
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
    event_1704_36_end: ;
}
void Frames::event_func_9294()
{
    // event 1705_36
    {
        if (!(group_main_engine_1)) goto event_1705_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1705_36_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, yellowspringupright_450_instances)) goto event_1705_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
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
    event_1705_36_end: ;
}
void Frames::event_func_9295()
{
    // event 1706_36
    {
        if (!(group_main_engine_1)) goto event_1706_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1706_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1706_36_end: ;
}
void Frames::event_func_9296()
{
    // event 1707_36
    {
        if (!(group_main_engine_1)) goto event_1707_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1707_36_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemymagmeon_2222_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_36();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(2222, 2): 'enemymagmeon_2222_instances'}
    }
    event_1707_36_end: ;
}
void Frames::event_func_9297()
{
    // event 1711_36
    {
        if (!(group_main_engine_1)) goto event_1711_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1711_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1711_36_end: ;
}
void Frames::event_func_9298()
{
    // event 1712_36
    {
        if (!(group_main_engine_1)) goto event_1712_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1712_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1712_36_end: ;
}
void Frames::event_func_9299()
{
    // event 1713_36
    {
        if (!(group_main_engine_1)) goto event_1713_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1713_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1713_36_end: ;
}
void Frames::event_func_9300()
{
    // event 1714_36
    {
        if (!(group_main_engine_1)) goto event_1714_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1714_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1714_36_end: ;
}
void Frames::event_func_9301()
{
    // event 1715_36
    {
        if (!(group_main_engine_1)) goto event_1715_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1715_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1715_36_end: ;
}
void Frames::event_func_9302()
{
    // event 1716_36
    {
        if (!(group_main_engine_1)) goto event_1716_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1716_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1716_36_end: ;
}
void Frames::event_func_9303()
{
    // event 1717_36
    {
        if (!(group_main_engine_1)) goto event_1717_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1717_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -6);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1717_36_end: ;
}
void Frames::event_func_9304()
{
    // event 1719_36
    {
        if (!(group_main_engine_1)) goto event_1719_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1719_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1719_36_end: ;
}
void Frames::event_func_9305()
{
    // event 1720_36
    {
        if (!(group_main_engine_1)) goto event_1720_36_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto event_1720_36_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1720_36_end: ;
}
void Frames::event_func_9306()
{
    // event 1721_36
    bool or_result_1721_36 = false;
    bool or_temp_result_1721_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_36_0_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1721_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagmeon_2222_instances, qualifier_7)) goto or_event_1721_36_0_end;
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1721_36_0_end;
        or_result_1721_36 = true;
        or_temp_result_1721_36_0 = true;
    }
    or_event_1721_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymagmeon_2222_instances.clear_saved_selection();
    if (or_temp_result_1721_36_0) {
        qualifier_7.save_selection();
        enemymagmeon_2222_instances.save_selection();
    }
    // event 1721_36
    bool or_temp_result_1721_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1721_36_1_end;
        enemymagmeon_2222_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2222_instances.has_selection()) goto or_event_1721_36_1_end;
        or_result_1721_36 = true;
        or_temp_result_1721_36_1 = true;
        or_event_1721_36_1_end: ;
        if (or_temp_result_1721_36_1) {
            enemymagmeon_2222_instances.save_selection();
        }
        if (!or_result_1721_36) goto or_final_or_event_1721_36_1_end;
        enemymagmeon_2222_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1721_36_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1721_36_0 || or_temp_result_1721_36_1) {
            enemymagmeon_2222_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagmeon_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1721_36_0; single_instance_1721_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagmeon_2222_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_36_0 == NULL)
                    single_instance_1721_36_0 = new_obj;
            }
        }
        if (single_instance_1721_36_0 == NULL) {
            single_instance_1721_36_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1721_36_0->destroy();
        }
        FrameObject * single_instance_1721_36_1; single_instance_1721_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagmeon_2222_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_36_1 == NULL)
                    single_instance_1721_36_1 = new_obj;
            }
        }
        if (single_instance_1721_36_1 == NULL) {
            single_instance_1721_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1721_36_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1721_36_1_end: ;
}
void Frames::event_func_9307()
{
    // event 1722_36
    {
        if (!(group_main_engine_1)) goto event_1722_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1722_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1722_36_end;
        if (not_always_1722_36 > loop_count) {
            not_always_1722_36 = loop_count + 2;
            goto event_1722_36_end;
        }
        not_always_1722_36 = loop_count + 2;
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
    }
    event_1722_36_end: ;
}
void Frames::event_func_9308()
{
    // event 1724_36
    {
        if (!(group_main_engine_1)) goto event_1724_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1724_36_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1724_36_end: ;
}
void Frames::event_func_9309()
{
    // event 1725_36
    {
        if (!(group_main_engine_1)) goto event_1725_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1725_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1725_36_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1725_36_end: ;
}
void Frames::event_func_9310()
{
    // event 1726_36
    {
        if (!(group_main_engine_1)) goto event_1726_36_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1726_36_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1726_36_end;
        global_values->set(4, -1);
        next_frame = 35 + 0;    
    
    }
    event_1726_36_end: ;
}
void Frames::event_func_9311()
{
    // event 1729_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1729_36_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1729_36_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1729_36_end;
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2231_instances.has_selection()) goto event_1729_36_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1729_36_end: ;
}
void Frames::event_func_9312()
{
    // event 1732_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1732_36_end;
        if (not_always_1732_36 > loop_count) {
            not_always_1732_36 = loop_count + 2;
            goto event_1732_36_end;
        }
        not_always_1732_36 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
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
        levelsbbgplatform_2148_instances.clear_selection();
        spread_value(levelsbbgplatform_2148_instances, 0, 1);
    }
    event_1732_36_end: ;
}
void Frames::event_func_9313()
{
    // event 1733_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1733_36_end;
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (1200))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2109_instances.has_selection()) goto event_1733_36_end;
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(8, -160);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1733_36_end: ;
}
void Frames::event_func_9314()
{
    // event 1734_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1734_36_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1734_36_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1734_36_end: ;
}
void Frames::event_func_9315()
{
    // event 1735_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1735_36_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1735_36_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro1_483_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_483_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1735_36_end: ;
}
void Frames::event_func_9316()
{
    // event 1736_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1736_36_end;
        levelsbbgplatform_2148_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelparallaxzaoship_2134_instances, it.current_index, default_systembox_instance))->get_y()+242);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1736_36_end: ;
}
void Frames::event_func_9317()
{
    // event 1737_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1737_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1737_36_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1737_36_end;
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1737_36_end: ;
}
void Frames::event_func_9318()
{
    // event 1738_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1738_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1738_36_end;
        levelsbbgplatform_2148_instances.clear_selection();
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((SystemBox*)get_single(levelparallaxzaoship_2134_instances, default_systembox_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelsbbgplatform_2148_instances.has_selection()) goto event_1738_36_end;
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1738_36_0; single_instance_1738_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelsbbgplatform_2148_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_36_0 == NULL)
                    single_instance_1738_36_0 = new_obj;
            }
        }
        if (single_instance_1738_36_0 == NULL) {
            single_instance_1738_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1738_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1738_36_0))->set_scale(0.5);
        for (ObjectIterator it(levelsbbgplatform_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -8);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1738_36_end: ;
}
void Frames::event_func_9319()
{
    // event 1739_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1739_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((SystemBox*)(*it))->alterables->values.get(1)) > (7))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1739_36_end;
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, 2);
        }
    }
    event_1739_36_end: ;
}
void Frames::event_func_9320()
{
    // event 1740_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1740_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1740_36_end;
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!levelsbplatform1_2109_instances.has_selection()) goto event_1740_36_end;
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    event_1740_36_end: ;
}
void Frames::event_func_9321()
{
    // event 1741_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1741_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1741_36_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(2134, 33): 'levelparallaxzaoship_2134_instances'}
    }
    event_1741_36_end: ;
}
void Frames::event_func_9322()
{
    // event 1742_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_fly_in_1)) goto event_1742_36_end;
        levelparallaxzaoship_2134_instances.clear_selection();
        for (ObjectIterator it(levelparallaxzaoship_2134_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!levelparallaxzaoship_2134_instances.has_selection()) goto event_1742_36_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1742_36_end;
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1742_36_end: ;
}
void Frames::event_func_9323()
{
    // event 1743_36
    {
        if (!(group_main_engine_1)) goto event_1743_36_end;
        if (!((global_values->get(0)) == (2))) goto event_1743_36_end;
        if (!((global_values->get(1)) == (0))) goto event_1743_36_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1743_36_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1743_36_end;
        if (once_condition_1743_36) goto event_1743_36_end;
        once_condition_1743_36 = true;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        SavedSelection extra_functionmusic_231_instances(functionmusic_231_instances);
        // Problem objs: set([(231, 32)])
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
        // {(231, 32): 'extra_functionmusic_231_instances'}
        // {(441, 2): 'cameratriggerboss_441_instances', (231, 32): 'extra_functionmusic_231_instances'}
        if (!group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) {
            group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = true;
        }
        ((Active*)get_instance(bossspade_2208_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (SavedIterator it(extra_functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1743_36_end: ;
}
void Frames::event_func_9324()
{
    // event 1744_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1744_36_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1744_36_end;
        FrameObject * single_instance_1744_36_0; single_instance_1744_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1744_36_0 == NULL)
                    single_instance_1744_36_0 = new_obj;
            }
        }
        if (single_instance_1744_36_0 == NULL) {
            single_instance_1744_36_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1744_36_0->destroy();
        }
    }
    event_1744_36_end: ;
}
void Frames::event_func_9325()
{
    // event 1745_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1745_36_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1745_36_end;
        FrameObject * single_instance_1745_36_0; single_instance_1745_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1745_36_0 == NULL)
                    single_instance_1745_36_0 = new_obj;
            }
        }
        if (single_instance_1745_36_0 == NULL) {
            single_instance_1745_36_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1745_36_0->destroy();
        }
    }
    event_1745_36_end: ;
}
void Frames::event_func_9326()
{
    // event 1746_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1746_36_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1746_36_end;
        FrameObject * single_instance_1746_36_0; single_instance_1746_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1746_36_0 == NULL)
                    single_instance_1746_36_0 = new_obj;
            }
        }
        if (single_instance_1746_36_0 == NULL) {
            single_instance_1746_36_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1746_36_0->destroy();
        }
    }
    event_1746_36_end: ;
}
void Frames::event_func_9327()
{
    // event 1747_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1747_36_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1747_36_end;
        FrameObject * single_instance_1747_36_0; single_instance_1747_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_36_0 == NULL)
                    single_instance_1747_36_0 = new_obj;
            }
        }
        if (single_instance_1747_36_0 == NULL) {
            single_instance_1747_36_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1747_36_0->destroy();
        }
    }
    event_1747_36_end: ;
}
void Frames::event_func_9328()
{
    // event 1748_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1748_36_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1748_36_end;
        FrameObject * single_instance_1748_36_0; single_instance_1748_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1748_36_0 == NULL)
                    single_instance_1748_36_0 = new_obj;
            }
        }
        if (single_instance_1748_36_0 == NULL) {
            single_instance_1748_36_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1748_36_0->destroy();
        }
    }
    event_1748_36_end: ;
}
void Frames::event_func_9329()
{
    // event 1749_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1749_36_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1749_36_end;
        FrameObject * single_instance_1749_36_0; single_instance_1749_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1749_36_0 == NULL)
                    single_instance_1749_36_0 = new_obj;
            }
        }
        if (single_instance_1749_36_0 == NULL) {
            single_instance_1749_36_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1749_36_0->destroy();
        }
    }
    event_1749_36_end: ;
}
void Frames::event_func_9330()
{
    // event 1750_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1750_36_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1750_36_end;
        FrameObject * single_instance_1750_36_0; single_instance_1750_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_36_0 == NULL)
                    single_instance_1750_36_0 = new_obj;
            }
        }
        if (single_instance_1750_36_0 == NULL) {
            single_instance_1750_36_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1750_36_0->destroy();
        }
    }
    event_1750_36_end: ;
}
void Frames::event_func_9331()
{
    // event 1751_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1751_36_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1751_36_end;
        FrameObject * single_instance_1751_36_0; single_instance_1751_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1751_36_0 == NULL)
                    single_instance_1751_36_0 = new_obj;
            }
        }
        if (single_instance_1751_36_0 == NULL) {
            single_instance_1751_36_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1751_36_0->destroy();
        }
    }
    event_1751_36_end: ;
}
void Frames::event_func_9332()
{
    // event 1752_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1752_36_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1752_36_end;
        FrameObject * single_instance_1752_36_0; single_instance_1752_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1752_36_0 == NULL)
                    single_instance_1752_36_0 = new_obj;
            }
        }
        if (single_instance_1752_36_0 == NULL) {
            single_instance_1752_36_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1752_36_0->destroy();
        }
    }
    event_1752_36_end: ;
}
void Frames::event_func_9333()
{
    // event 1753_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1753_36_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1753_36_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1753_36_end: ;
}
