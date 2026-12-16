#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18156()
{
    // event 1595_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1595_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_1595_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) >= (25))) goto event_1595_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 2);
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(-128, 0);
            pos_end_1595_78_0: ;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(4, 0);
    }
    event_1595_78_end: ;
}
void Frames::event_func_18157()
{
    // event 1596_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1596_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1596_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(6);
    }
    event_1596_78_end: ;
}
void Frames::event_func_18158()
{
    // event 1597_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1597_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1597_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (1))) goto event_1597_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(1))) goto event_1597_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(1);
        FrameObject * single_instance_1597_78_0; single_instance_1597_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1597_78_0 == NULL)
                    single_instance_1597_78_0 = new_obj;
            }
        }
        if (single_instance_1597_78_0 == NULL) {
            single_instance_1597_78_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_1597_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1597_78_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1597_78_0))->alterables->values.set(0, 16);
        ((Active*)((Active*)single_instance_1597_78_0))->alterables->values.set(1, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5)-1)*-90+3+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)*-3*((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(5));
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
    }
    event_1597_78_end: ;
}
void Frames::event_func_18159()
{
    // event 1598_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1598_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1598_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) != (1))) goto event_1598_78_end;
        if (not_always_1598_78 > loop_count) {
            not_always_1598_78 = loop_count + 2;
            goto event_1598_78_end;
        }
        not_always_1598_78 = loop_count + 2;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(1);
    }
    event_1598_78_end: ;
}
void Frames::event_func_18160()
{
    // event 1599_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1599_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_1599_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)) >= (3))) goto event_1599_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (4))) goto event_1599_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(8, 1);
    }
    event_1599_78_end: ;
}
void Frames::event_func_18161()
{
    // event 1600_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1600_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (6))) goto event_1600_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(8)) > (0))) goto event_1600_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1600_78_end: ;
}
void Frames::event_func_18162()
{
    // event 1601_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1601_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1601_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (8))) goto event_1601_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcshellduck_552_instances))->get_x()-80)*0.05);
    }
    event_1601_78_end: ;
}
void Frames::event_func_18163()
{
    // event 1603_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1603_78_end;
        if (!(((Active*)get_instance(npcshellduck_552_instances))->alterables->flags.is_on(1))) goto event_1603_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(3));
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(2, ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4));
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(3, ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5));
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(5, get_min(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(5)+0.2, 15));
    }
    event_1603_78_end: ;
}
void Frames::event_func_18164()
{
    // event 1605_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1605_78_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (4736))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-4))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto event_1605_78_end;
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4)*0.5);
        }
    }
    event_1605_78_end: ;
}
void Frames::event_func_18165()
{
    // event 1609_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1609_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(4)) < (0))) goto event_1609_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(8)) >= (1))) goto event_1609_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (6))) goto event_1609_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (7))) goto event_1609_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(0, 9);
    }
    event_1609_78_end: ;
}
void Frames::event_func_18166()
{
    // event 1610_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1610_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1610_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcserpentine_965_instances))->get_x())*0.05);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
    }
    event_1610_78_end: ;
}
void Frames::event_func_18167()
{
    // event 1611_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1611_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (9))) goto event_1611_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_x()-5))) goto event_1611_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(5, -6);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x());
    }
    event_1611_78_end: ;
}
void Frames::event_func_18168()
{
    // event 1612_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1612_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1612_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(3))) goto event_1612_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
    }
    event_1612_78_end: ;
}
void Frames::event_func_18169()
{
    // event 1613_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1613_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (10))) goto event_1613_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(12);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(shieldserpentine_1883_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_1613_78_0;
            ((Active*)get_instance(shieldserpentine_1883_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1613_78_0: ;
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1613_78_end: ;
}
void Frames::event_func_18170()
{
    // event 1614_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1614_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->animation_finished == 12)) goto event_1614_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->alterables->flags.is_off(1))) goto event_1614_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(13);
    }
    event_1614_78_end: ;
}
void Frames::event_func_18171()
{
    // event 1615_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1615_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(13))) goto event_1615_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (5))) goto event_1615_78_end;
        if (not_always_1615_78 > loop_count) {
            not_always_1615_78 = loop_count + 2;
            goto event_1615_78_end;
        }
        not_always_1615_78 = loop_count + 2;
        FrameObject * single_instance_1615_78_0; single_instance_1615_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1615_78_0 == NULL)
                    single_instance_1615_78_0 = new_obj;
            }
        }
        if (single_instance_1615_78_0 == NULL) {
            single_instance_1615_78_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_1615_78_0->destroy();
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
        ((Active*)((Active*)single_instance_1615_78_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1615_78_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
    }
    event_1615_78_end: ;
}
void Frames::event_func_18172()
{
    // event 1616_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1616_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(13))) goto event_1616_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (8))) goto event_1616_78_end;
        if (not_always_1616_78 > loop_count) {
            not_always_1616_78 = loop_count + 2;
            goto event_1616_78_end;
        }
        not_always_1616_78 = loop_count + 2;
        FrameObject * single_instance_1616_78_0; single_instance_1616_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossrapidbullet_1849(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1616_78_0 == NULL)
                    single_instance_1616_78_0 = new_obj;
            }
        }
        if (single_instance_1616_78_0 == NULL) {
            single_instance_1616_78_0 = add_object(create_bossrapidbullet_1849(0, 0), 0);
            single_instance_1616_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1616_78_0))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)+2);
        ((Active*)((Active*)single_instance_1616_78_0))->alterables->values.set(3, (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(4)%MathHelper()%2)*2-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_1616_78_end: ;
}
void Frames::event_func_18173()
{
    // event 1617_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1617_78_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_1617_78_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1617_78_end: ;
}
void Frames::event_func_18174()
{
    // event 1619_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1619_78_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_1619_78_end;
        FrameObject * single_instance_1619_78_0; single_instance_1619_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_78_0 == NULL)
                    single_instance_1619_78_0 = new_obj;
            }
        }
        if (single_instance_1619_78_0 == NULL) {
            single_instance_1619_78_0 = add_object(create_effectfallingleaf_2338(0, 0), 0);
            single_instance_1619_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1619_78_0))->set_y(frame_top()-randrange_event(20));
        ((Active*)((Active*)single_instance_1619_78_0))->set_x(((Active*)single_instance_1619_78_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1619_78_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1619_78_0))->get_movement()->set_speed(20+randrange_event(20));
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1619_78_end: ;
}
void Frames::event_func_18175()
{
    // event 1620_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1620_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (11))) goto event_1620_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->is_animation_finished(13))) goto event_1620_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(4);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(shieldserpentine_1883_instances))->set_visible(false);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->restore_speed();
    }
    event_1620_78_end: ;
}
void Frames::event_func_18176()
{
    // event 1621_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1621_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1621_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(2, ((Active*)get_instance(npcserpentine_965_instances))->get_x()-150);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(3, ((Active*)get_instance(npcserpentine_965_instances))->get_y()-300);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->flags.disable(1);
    }
    event_1621_78_end: ;
}
void Frames::event_func_18177()
{
    // event 1622_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1622_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (12))) goto event_1622_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (55))) goto event_1622_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1622_78_end: ;
}
void Frames::event_func_18178()
{
    // event 1623_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1623_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1623_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (19))) goto event_1623_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1623_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1623_78_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -300);
            pos_end_1623_78_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
        media.play_id(SOUND_SCENE_LEAVES_431, -1, 1);
    }
    event_1623_78_end: ;
}
void Frames::event_func_18179()
{
    // event 1624_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1624_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1624_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(get_min(((Active*)get_instance(npcshellduck_552_instances))->get_y()+12, ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6)));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+12, ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6)));
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->force_speed(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1624_78_end: ;
}
void Frames::event_func_18180()
{
    // event 1625_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1625_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1625_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_y()) >= (((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6)))) goto event_1625_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(1);
    }
    event_1625_78_end: ;
}
void Frames::event_func_18181()
{
    // event 1626_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1626_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1626_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_y()) >= (((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6)))) goto event_1626_78_end;
        if (not_always_1626_78 > loop_count) {
            not_always_1626_78 = loop_count + 2;
            goto event_1626_78_end;
        }
        not_always_1626_78 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
    }
    event_1626_78_end: ;
}
void Frames::event_func_18182()
{
    // event 1627_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1627_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1627_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1627_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1627_78_end: ;
}
void Frames::event_func_18183()
{
    // event 1628_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1628_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1628_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1628_78_end;
        if (not_always_1628_78 > loop_count) {
            not_always_1628_78 = loop_count + 2;
            goto event_1628_78_end;
        }
        not_always_1628_78 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 1);
    }
    event_1628_78_end: ;
}
void Frames::event_func_18184()
{
    // event 1629_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1629_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1629_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1629_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(0);
    }
    event_1629_78_end: ;
}
void Frames::event_func_18185()
{
    // event 1630_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1630_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1630_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (20))) goto event_1630_78_end;
        effectfallingleaf_2338_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2338(parent->x + 0, parent->y + 0), parent->layer);
                effectfallingleaf_2338_instances.add_back();
            }
        }
        // select single: false true true
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2338(parent->x + 0, parent->y + 0), parent->layer);
                effectfallingleaf_2338_instances.add_back();
            }
        }
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-30+randrange_event(61));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
    }
    event_1630_78_end: ;
}
void Frames::event_func_18186()
{
    // event 1631_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1631_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (14))) goto event_1631_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (70))) goto event_1631_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1631_78_end: ;
}
void Frames::event_func_18187()
{
    // event 1632_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1632_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1632_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1632_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1632_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1632_78_end: ;
}
void Frames::event_func_18188()
{
    // event 1633_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1633_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1633_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1633_78_end: ;
}
void Frames::event_func_18189()
{
    // event 1634_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1634_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (16))) goto event_1634_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (35))) goto event_1634_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1634_78_end: ;
}
void Frames::event_func_18190()
{
    // event 1635_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1635_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1635_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1635_78_end: ;
}
void Frames::event_func_18191()
{
    // event 1636_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1636_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (17))) goto event_1636_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_552_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1636_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1636_78_end: ;
}
void Frames::event_func_18192()
{
    // event 1637_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1637_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1637_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (21))) goto event_1637_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (24))) goto event_1637_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1637_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1637_78_end: ;
}
void Frames::event_func_18193()
{
    // event 1638_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1638_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1638_78_end;
        if (once_condition_1638_78) goto event_1638_78_end;
        once_condition_1638_78 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1638_78_end: ;
}
void Frames::event_func_18194()
{
    // event 1639_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1639_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1639_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1639_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1639_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_SERP_WHATTHE_257, -1, 1);
    }
    event_1639_78_end: ;
}
void Frames::event_func_18195()
{
    // event 1640_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1640_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1640_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1640_78_end: ;
}
void Frames::event_func_18196()
{
    // event 1641_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1641_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1641_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcserpentine_965_instances))->get_x()+500))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1641_78_end;
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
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
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(5723);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(5740);
        ((Active*)get_instance(npcshellduck_552_instances))->set_y(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6));
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1641_78_end: ;
}
void Frames::event_func_18197()
{
    // event 1642_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1642_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1642_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1642_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(2);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1642_78_0;
            ((Active*)get_instance(npcshellduck_552_instances))->set_global_position(parent->get_x() + -24, parent->get_y() + 0);
            pos_end_1642_78_0: ;
        }
    }
    event_1642_78_end: ;
}
void Frames::event_func_18198()
{
    // event 1643_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1643_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1643_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (10))) goto event_1643_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(12);
    }
    event_1643_78_end: ;
}
void Frames::event_func_18199()
{
    // event 1644_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1644_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1644_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (30))) goto event_1644_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(7);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(2);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
    }
    event_1644_78_end: ;
}
void Frames::event_func_18200()
{
    // event 1645_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1645_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(7))) goto event_1645_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) == (2))) goto event_1645_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) == (0))) goto event_1645_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, -6);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(9, ((Active*)get_instance(npcserpentine_965_instances))->get_y());
    }
    event_1645_78_end: ;
}
void Frames::event_func_18201()
{
    // event 1646_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1646_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(7))) goto event_1646_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (2))) goto event_1646_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(get_min(((Active*)get_instance(npcserpentine_965_instances))->get_y()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3), ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(3, 0.25);
    }
    event_1646_78_end: ;
}
void Frames::event_func_18202()
{
    // event 1647_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1647_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->test_animation(7))) goto event_1647_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (2))) goto event_1647_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)) > (0))) goto event_1647_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)))) goto event_1647_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(0);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_angle(270, 0);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_direction(2);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(1);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->alterables->values.set(0, 270);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_visible(true);
    }
    event_1647_78_end: ;
}
void Frames::event_func_18203()
{
    // event 1648_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1648_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1648_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (40))) goto event_1648_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
    }
    event_1648_78_end: ;
}
void Frames::event_func_18204()
{
    // event 1649_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1649_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1649_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1649_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) < (95))) goto event_1649_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(npcserpentine_965_instances))->get_x())*0.05);
    }
    event_1649_78_end: ;
}
void Frames::event_func_18205()
{
    // event 1650_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1650_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1650_78_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            if (parent == NULL) goto pos_end_1650_78_0;
            ((Active*)get_instance(bossserpentinearm_1878_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1650_78_0: ;
        }
    }
    event_1650_78_end: ;
}
void Frames::event_func_18206()
{
    // event 1651_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1651_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1651_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1651_78_end;
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_angle(((Active*)get_instance(bossserpentinearm_1878_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossserpentinearm_1878_instances))->alterables->values.get(0)+10, 360));
    }
    event_1651_78_end: ;
}
void Frames::event_func_18207()
{
    // event 1652_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1652_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1652_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) == (95))) goto event_1652_78_end;
        FrameObject * single_instance_1652_78_0; single_instance_1652_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinearm_1878_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2136(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1652_78_0 == NULL)
                    single_instance_1652_78_0 = new_obj;
            }
        }
        if (single_instance_1652_78_0 == NULL) {
            single_instance_1652_78_0 = add_object(create_bossmissile_2136(0, 0), 0);
            single_instance_1652_78_0->destroy();
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_1652_78_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(14);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_direction(3);
        ((Active*)((Active*)single_instance_1652_78_0))->alterables->values.set(0, ((Active*)single_instance_1652_78_0)->get_x());
        ((Active*)((Active*)single_instance_1652_78_0))->alterables->values.set(1, ((Active*)single_instance_1652_78_0)->get_y());
    }
    event_1652_78_end: ;
}
void Frames::event_func_18208()
{
    // event 1653_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1653_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1653_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) >= (95))) goto event_1653_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_instance(bossmissile_2038_instances, default_active_instance))->get_x())*0.1, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-global_values->get(16)*0.5-50));
    }
    event_1653_78_end: ;
}
void Frames::event_func_18209()
{
    // event 1654_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1654_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1654_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 16));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1654_78_end: ;
}
void Frames::event_func_18210()
{
    // event 1655_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1655_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1655_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1655_78_end: ;
}
void Frames::event_func_18211()
{
    // event 1656_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1656_78_end;
        if (!(((Active*)get_instance(npcserpentine_965_instances))->animation_finished == 14)) goto event_1656_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        ((Active*)get_instance(bossserpentinearm_1878_instances))->set_visible(false);
    }
    event_1656_78_end: ;
}
void Frames::event_func_18212()
{
    // event 1657_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1657_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (19))) goto event_1657_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1657_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1657_78_end: ;
}
void Frames::event_func_18213()
{
    // event 1658_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1658_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (20))) goto event_1658_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1658_78_end: ;
}
void Frames::event_func_18214()
{
    // event 1659_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1659_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (20))) goto event_1659_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (100))) goto event_1659_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1659_78_end: ;
}
void Frames::event_func_18215()
{
    // event 1660_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1660_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (20))) goto event_1660_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (160))) goto event_1660_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(4);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, 10);
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+600);
    }
    event_1660_78_end: ;
}
void Frames::event_func_18216()
{
    // event 1661_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1661_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (20))) goto event_1661_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (21))) goto event_1661_78_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1661_78_end;
        FrameObject * single_instance_1661_78_0; single_instance_1661_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(active_98_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_78_0 == NULL)
                    single_instance_1661_78_0 = new_obj;
            }
        }
        if (single_instance_1661_78_0 == NULL) {
            single_instance_1661_78_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1661_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1661_78_0))->set_x(((Active*)single_instance_1661_78_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1661_78_0))->set_direction(pick_random(3, 7, 8, 9));
    }
    event_1661_78_end: ;
}
void Frames::event_func_18217()
{
    // event 1662_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1662_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1662_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
    }
    event_1662_78_end: ;
}
void Frames::event_func_18218()
{
    // event 1663_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1663_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (21))) goto event_1663_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) > (((Active*)get_instance(npcshellduck_552_instances))->get_x()-100))) goto event_1663_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1663_78_end: ;
}
void Frames::event_func_18219()
{
    // event 1664_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1664_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (22))) goto event_1664_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) > (0))) goto event_1664_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(15);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, get_max(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)-0.5, 0));
    }
    event_1664_78_end: ;
}
void Frames::event_func_18220()
{
    // event 1665_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1665_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (22))) goto event_1665_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2)) <= (0))) goto event_1665_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(11);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
    }
    event_1665_78_end: ;
}
void Frames::event_func_18221()
{
    // event 1666_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1666_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (23))) goto event_1666_78_end;
        if (((Active*)get_instance(npcserpentine_965_instances))->test_animation(11)) goto event_1666_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(28);
    }
    event_1666_78_end: ;
}
void Frames::event_func_18222()
{
    // event 1667_78
    bool or_result_1667_78 = false;
    bool or_temp_result_1667_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1667_78_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1667_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1667_78_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1750))) goto or_event_1667_78_0_end;
        or_result_1667_78 = true;
        or_temp_result_1667_78_0 = true;
    }
    or_event_1667_78_0_end: ;
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1667_78_0) {
        npcshellduck_552_instances.save_selection();
    }
    // event 1667_78
    bool or_temp_result_1667_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1667_78_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1667_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1667_78_1_end;
        or_result_1667_78 = true;
        or_temp_result_1667_78_1 = true;
        or_event_1667_78_1_end: ;
        if (or_temp_result_1667_78_1) {
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1667_78) goto or_final_or_event_1667_78_1_end;
        npcshellduck_552_instances.empty_selection();
        if (or_temp_result_1667_78_0 || or_temp_result_1667_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1667_78_1_end: ;
}
void Frames::event_func_18223()
{
    // event 1668_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1668_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1668_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (25))) goto event_1668_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1668_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(9);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
    }
    event_1668_78_end: ;
}
void Frames::event_func_18224()
{
    // event 1669_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1669_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (25))) goto event_1669_78_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_frame()) >= (4))) goto event_1669_78_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(2, -10);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        FrameObject * single_instance_1669_78_0; single_instance_1669_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcserpentine_965_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1669_78_0 == NULL)
                    single_instance_1669_78_0 = new_obj;
            }
        }
        if (single_instance_1669_78_0 == NULL) {
            single_instance_1669_78_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1669_78_0->destroy();
        }
    }
    event_1669_78_end: ;
}
void Frames::event_func_18225()
{
    // event 1670_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1670_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1670_78_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(2));
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1670_78_end: ;
}
void Frames::event_func_18226()
{
    // event 1671_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1671_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1671_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (80))) goto event_1671_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) <= (110))) goto event_1671_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1671_78_end: ;
}
void Frames::event_func_18227()
{
    // event 1672_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1672_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1672_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (110))) goto event_1672_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1672_78_end: ;
}
void Frames::event_func_18228()
{
    // event 1673_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1673_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (26))) goto event_1673_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (140))) goto event_1673_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
    }
    event_1673_78_end: ;
}
void Frames::event_func_18229()
{
    // event 1674_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1674_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1674_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (26))) goto event_1674_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1674_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_layer(4-1);
    }
    event_1674_78_end: ;
}
void Frames::event_func_18230()
{
    // event 1675_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1675_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (28))) goto event_1675_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_1675_78_end: ;
}
void Frames::event_func_18231()
{
    // event 1676_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1676_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (28))) goto event_1676_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (30))) goto event_1676_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1676_78_end: ;
}
void Frames::event_func_18232()
{
    // event 1677_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1677_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1677_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (27))) goto event_1677_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (29))) goto event_1677_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1677_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1677_78_end: ;
}
void Frames::event_func_18233()
{
    // event 1678_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1678_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1678_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1678_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1678_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1678_78_end: ;
}
void Frames::event_func_18234()
{
    // event 1679_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1679_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (30))) goto event_1679_78_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1679_78_0;
            ((Active*)get_instance(placeholdercharacter_1603_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1679_78_0: ;
        }
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1679_78_1;
            ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1679_78_1: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-600);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 30);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1679_78_end: ;
}
void Frames::event_func_18235()
{
    // event 1680_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1680_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (31))) goto event_1680_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(1, 0.1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1680_78_end: ;
}
void Frames::event_func_18236()
{
    // event 1681_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1681_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (31))) goto event_1681_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (6))) goto event_1681_78_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(17);
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_direction(17);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, ((Active*)get_instance(npcshellduck_552_instances))->get_x()-120));
    }
    event_1681_78_end: ;
}
void Frames::event_func_18237()
{
    // event 1682_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1682_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (31))) goto event_1682_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1682_78_end;
        FrameObject * single_instance_1682_78_0; single_instance_1682_78_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1682_78_0 == NULL)
                    single_instance_1682_78_0 = new_obj;
            }
        }
        if (single_instance_1682_78_0 == NULL) {
            single_instance_1682_78_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1682_78_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1682_78_end: ;
}
void Frames::event_func_18238()
{
    // event 1683_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1683_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (32))) goto event_1683_78_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1683_78_end: ;
}
void Frames::event_func_18239()
{
    // event 1684_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1684_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (32))) goto event_1684_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcshellduck_552_instances))->get_x()-160))) goto event_1684_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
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
        // {}
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1684_78_end: ;
}
void Frames::event_func_18240()
{
    // event 1685_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1685_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1685_78_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_1685_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (37))) goto event_1685_78_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharactertail_4001_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(placeholdercharacter_1603_instances));
            if (parent == NULL) goto pos_end_1685_78_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1685_78_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1685_78_end: ;
}
void Frames::event_func_18241()
{
    // event 1686_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1686_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1686_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (31))) goto event_1686_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (41))) goto event_1686_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1686_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1686_78_end: ;
}
void Frames::event_func_18242()
{
    // event 1687_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1687_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (33))) goto event_1687_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1687_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1687_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1687_78_end: ;
}
void Frames::event_func_18243()
{
    // event 1688_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1688_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (33))) goto event_1688_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (37))) goto event_1688_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1688_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 27);
    }
    event_1688_78_end: ;
}
void Frames::event_func_18244()
{
    // event 1689_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1689_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1689_78_end;
        if (not_always_1689_78 > loop_count) {
            not_always_1689_78 = loop_count + 2;
            goto event_1689_78_end;
        }
        not_always_1689_78 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+30);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1689_78_end: ;
}
void Frames::event_func_18245()
{
    // event 1690_78
    bool or_result_1690_78 = false;
    bool or_temp_result_1690_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1690_78_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1690_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1690_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1690_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1690_78_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1740))) goto or_event_1690_78_0_end;
        or_result_1690_78 = true;
        or_temp_result_1690_78_0 = true;
    }
    or_event_1690_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1690_78_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1690_78
    bool or_temp_result_1690_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1690_78_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1690_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1690_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1690_78_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1690_78_1_end;
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (20))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1690_78_1_end;
        or_result_1690_78 = true;
        or_temp_result_1690_78_1 = true;
        or_event_1690_78_1_end: ;
        if (or_temp_result_1690_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1690_78) goto or_final_or_event_1690_78_1_end;
        npcshellduck_552_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1690_78_0 || or_temp_result_1690_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1690_78_0 || or_temp_result_1690_78_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1690_78_0 || or_temp_result_1690_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
        }
    }
    or_final_or_event_1690_78_1_end: ;
}
void Frames::event_func_18246()
{
    // event 1691_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1691_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (33))) goto event_1691_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1691_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1691_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1691_78_end: ;
}
void Frames::event_func_18247()
{
    // event 1692_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1692_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (33))) goto event_1692_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1692_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1692_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1692_78_end: ;
}
void Frames::event_func_18248()
{
    // event 1693_78
    bool or_result_1693_78 = false;
    bool or_temp_result_1693_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1693_78_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1693_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1693_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (38))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1693_78_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1693_78_0_end;
        if (!((media.get_channel_position(-1 +20)) > (2380))) goto or_event_1693_78_0_end;
        or_result_1693_78 = true;
        or_temp_result_1693_78_0 = true;
    }
    or_event_1693_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1693_78_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1693_78
    bool or_temp_result_1693_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1693_78_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1693_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1693_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (38))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1693_78_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1693_78_1_end;
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (35))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1693_78_1_end;
        or_result_1693_78 = true;
        or_temp_result_1693_78_1 = true;
        or_event_1693_78_1_end: ;
        if (or_temp_result_1693_78_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1693_78) goto or_final_or_event_1693_78_1_end;
        npcshellduck_552_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1693_78_0 || or_temp_result_1693_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1693_78_0 || or_temp_result_1693_78_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1693_78_0 || or_temp_result_1693_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 18);
        }
    }
    or_final_or_event_1693_78_1_end: ;
}
void Frames::event_func_18249()
{
    // event 1694_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1694_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1694_78_end;
        if (not_always_1694_78 > loop_count) {
            not_always_1694_78 = loop_count + 2;
            goto event_1694_78_end;
        }
        not_always_1694_78 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+60);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1694_78_end: ;
}
void Frames::event_func_18250()
{
    // event 1695_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1695_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (33))) goto event_1695_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1695_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 6);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1695_78_end: ;
}
void Frames::event_func_18251()
{
    // event 1696_78
    bool or_result_1696_78 = false;
    bool or_temp_result_1696_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1696_78_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1696_78_0_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1696_78_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (39))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1696_78_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1450))) goto or_event_1696_78_0_end;
        or_result_1696_78 = true;
        or_temp_result_1696_78_0 = true;
    }
    or_event_1696_78_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcshellduck_552_instances.clear_saved_selection();
    if (or_temp_result_1696_78_0) {
        dialogbox_585_instances.save_selection();
        npcshellduck_552_instances.save_selection();
    }
    // event 1696_78
    bool or_temp_result_1696_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1696_78_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1696_78_1_end;
        npcshellduck_552_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_552_instances.has_selection()) goto or_event_1696_78_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (39))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (20))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1696_78_1_end;
        or_result_1696_78 = true;
        or_temp_result_1696_78_1 = true;
        or_event_1696_78_1_end: ;
        if (or_temp_result_1696_78_1) {
            dialogbox_585_instances.save_selection();
            npcshellduck_552_instances.save_selection();
        }
        if (!or_result_1696_78) goto or_final_or_event_1696_78_1_end;
        npcshellduck_552_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1696_78_0 || or_temp_result_1696_78_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1696_78_0 || or_temp_result_1696_78_1) {
            npcshellduck_552_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 12);
        }
    }
    or_final_or_event_1696_78_1_end: ;
}
void Frames::event_func_18252()
{
    // event 1697_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1697_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1697_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (41))) goto event_1697_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1697_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
    }
    event_1697_78_end: ;
}
void Frames::event_func_18253()
{
    // event 1698_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1698_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (34))) goto event_1698_78_end;
        if (not_always_1698_78 > loop_count) {
            not_always_1698_78 = loop_count + 2;
            goto event_1698_78_end;
        }
        not_always_1698_78 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        media.stop_channel(32-1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1698_78_end: ;
}
void Frames::event_func_18254()
{
    // event 1699_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1699_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (34))) goto event_1699_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1699_78_end: ;
}
void Frames::event_func_18255()
{
    // event 1700_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1700_78_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (34))) goto event_1700_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1700_78_end;
        next_frame = 14 + 0;    
    
        global_values->set(4, 11);
    }
    event_1700_78_end: ;
}
