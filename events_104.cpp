#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8507()
{
    // event 1700_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1700_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(0)) > (120))) goto event_1700_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(1)) < (24))) goto event_1700_34_end;
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.add(1, 1);
    }
    event_1700_34_end: ;
}
void Frames::event_func_8508()
{
    // event 1701_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1701_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(15)) > (0))) goto event_1701_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(15, 2);
    }
    event_1701_34_end: ;
}
void Frames::event_func_8509()
{
    // event 1702_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1702_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2007_instances))->alterables->values.get(0)) <= (0))) goto event_1702_34_end;
        if (!((((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.get(0)) > (150))) goto event_1702_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1) goto event_1702_34_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1 = true;
        }
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1702_34_end: ;
}
void Frames::event_func_8510()
{
    // event 1703_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1703_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) <= (0))) goto event_1703_34_end;
        if (!((bossplasmashot_2037_instances.size()) == (0))) goto event_1703_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1703_34_end;
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_x(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x())*2);
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_y(((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y()+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y())*2);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(0, get_angle_int(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_x(), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->get_y())+30);
    }
    event_1703_34_end: ;
}
void Frames::event_func_8511()
{
    // event 1704_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1704_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (0))) goto event_1704_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_CHARGE1_191, -1, 1);
    }
    event_1704_34_end: ;
}
void Frames::event_func_8512()
{
    // event 1705_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1705_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (1))) goto event_1705_34_end;
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_scale(get_max(2.0-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*0.08, 0.1));
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->blend_color.set_semi_transparency(get_max(128-((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)*5, 0));
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            if (parent == NULL) goto pos_end_1705_34_0;
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1705_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
    }
    event_1705_34_end: ;
}
void Frames::event_func_8513()
{
    // event 1706_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1706_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (1))) goto event_1706_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (25))) goto event_1706_34_end;
        {
            ((Active*)get_instance(bosschargeglow_1880_instances))->set_global_position(-128, 0);
            pos_end_1706_34_0: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, 0);
    }
    event_1706_34_end: ;
}
void Frames::event_func_8514()
{
    // event 1707_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1707_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (2))) goto event_1707_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1707_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1707_34_end;
        FrameObject * single_instance_1707_34_0; single_instance_1707_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossplasmashot_2037(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1707_34_0 == NULL)
                    single_instance_1707_34_0 = new_obj;
            }
        }
        if (single_instance_1707_34_0 == NULL) {
            single_instance_1707_34_0 = add_object(create_bossplasmashot_2037(0, 0), 0);
            single_instance_1707_34_0->destroy();
        }
        FrameObject * single_instance_1707_34_1; single_instance_1707_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherfrontcannon_2009_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1707_34_1 == NULL)
                    single_instance_1707_34_1 = new_obj;
            }
        }
        if (single_instance_1707_34_1 == NULL) {
            single_instance_1707_34_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_1707_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1707_34_0))->set_direction(get_direction_int(((Active*)single_instance_1707_34_0)->x, ((Active*)single_instance_1707_34_0)->y, ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->x + 0, ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->y + 0));
        ((Active*)((Active*)single_instance_1707_34_0))->set_direction(((Active*)single_instance_1707_34_0)->get_direction()+16);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1707_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1707_34_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1707_34_end: ;
}
void Frames::event_func_8515()
{
    // event 1708_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_plasma_cannon_2_1)) goto event_1708_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) == (2))) goto event_1708_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(4)) >= (12))) goto event_1708_34_end;
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.set(4, randrange_event(60));
    }
    event_1708_34_end: ;
}
void Frames::event_func_8516()
{
    // event 1709_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1709_34_end;
        if (((Active*)get_instance(bosspantherfootfr_2015_instances))->test_animation(0)) goto event_1709_34_end;
        if (((Active*)get_instance(bosspantherfootfr_2015_instances))->test_animation(8)) goto event_1709_34_end;
        if (not_always_1709_34 > loop_count) {
            not_always_1709_34 = loop_count + 2;
            goto event_1709_34_end;
        }
        not_always_1709_34 = loop_count + 2;
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->force_animation(8);
    }
    event_1709_34_end: ;
}
void Frames::event_func_8517()
{
    // event 1710_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1710_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) > (0))) goto event_1710_34_end;
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.add(8, -2);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.sub(11, -0.7);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.set(13, get_min(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(13)+0.2, 16));
    }
    event_1710_34_end: ;
}
void Frames::event_func_8518()
{
    // event 1711_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1711_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) >= (45))) goto event_1711_34_end;
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_scale(get_max(((Active*)get_instance(bosspantherwheel_2042_instances))->x_scale-0.1, 0.4));
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_visible(true);
    }
    event_1711_34_end: ;
}
void Frames::event_func_8519()
{
    // event 1712_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1)) goto event_1712_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(8)) <= (0))) goto event_1712_34_end;
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_exit_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_1 = true;
        }
        ((Active*)get_instance(bosspantherwheel_2042_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1 = false;
    
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1712_34_end: ;
}
void Frames::event_func_8520()
{
    // event 1713_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1713_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1713_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)) < (0))) goto event_1713_34_end;
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (5))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1713_34_end;
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)+4, 0));
    }
    event_1713_34_end: ;
}
void Frames::event_func_8521()
{
    // event 1714_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1714_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1714_34_end;
        if (not_always_1714_34 > loop_count) {
            not_always_1714_34 = loop_count + 2;
            goto event_1714_34_end;
        }
        not_always_1714_34 = loop_count + 2;
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::INVERT);
        }
    }
    event_1714_34_end: ;
}
void Frames::event_func_8522()
{
    // event 1715_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1715_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1715_34_end;
        if (not_always_1715_34 > loop_count) {
            not_always_1715_34 = loop_count + 2;
            goto event_1715_34_end;
        }
        not_always_1715_34 = loop_count + 2;
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::NONE);
        }
    }
    event_1715_34_end: ;
}
void Frames::event_func_8523()
{
    // event 1716_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1716_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1716_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)) > (-60))) goto event_1716_34_end;
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)-4, -60));
    }
    event_1716_34_end: ;
}
void Frames::event_func_8524()
{
    // event 1717_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1717_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1717_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)) <= (-60))) goto event_1717_34_end;
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(2, 30);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1717_34_end: ;
}
void Frames::event_func_8525()
{
    // event 1718_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1718_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1718_34_end;
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60+((Active*)*it)->alterables->values.get(5)*10);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(2, 100);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 50);
        }
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.enable(3);
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1718_34_end: ;
}
void Frames::event_func_8526()
{
    // event 1719_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1719_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1719_34_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1719_34_end;
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, it.current_index, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bosspantherhitbox_2049_instances, it.current_index, default_active_instance))->alterables->values.get(4)%MathHelper()%2));
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::NONE);
        }
    }
    event_1719_34_end: ;
}
void Frames::event_func_8527()
{
    // event 1720_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1720_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1720_34_end;
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        bosspanthertail_2017_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosspantherribs_2005_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosspantherfootfl_2006_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherfootfr_2015_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherhead_2007_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_direction(0);
        ((Active*)get_instance(bosspanthershoulderf_2013_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherhipf_2010_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherlegfr_2016_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherkneef_2011_instances))->set_direction(0);
        ((Active*)get_instance(bosspantherlegfl_2012_instances))->set_direction(0);
        ((Active*)get_instance(bosspanthershoulderf2_2014_instances))->set_direction(0);
    }
    event_1720_34_end: ;
}
void Frames::event_func_8528()
{
    // event 1721_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1721_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1721_34_end;
        if (not_always_1721_34 > loop_count) {
            not_always_1721_34 = loop_count + 2;
            goto event_1721_34_end;
        }
        not_always_1721_34 = loop_count + 2;
        ((Active*)get_instance(bosspantherjaw_2008_instances))->force_animation(7);
    }
    event_1721_34_end: ;
}
void Frames::event_func_8529()
{
    // event 1722_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1722_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1722_34_end;
        if (!((((Active*)get_instance(bosspantherjaw_2008_instances))->alterables->values.get(0)) > (-60))) goto event_1722_34_end;
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1722_34_end;
        if (!(((Active*)get_instance(bosspantherjaw_2008_instances))->flags & VISIBLE)) goto event_1722_34_end;
        ((Active*)get_instance(bosspantherjaw_2008_instances))->set_visible(false);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1722_34_0; single_instance_1722_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2008_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_34_0 == NULL)
                    single_instance_1722_34_0 = new_obj;
            }
        }
        if (single_instance_1722_34_0 == NULL) {
            single_instance_1722_34_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1722_34_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherjaw_2008_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->get_movement()->set_speed(50);
        }
        media.play_id(SOUND_SERP_WHATTHE_257, -1, 1);
    }
    event_1722_34_end: ;
}
void Frames::event_func_8530()
{
    // event 1723_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1723_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1723_34_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        {
            ((Active*)get_instance(bosspantherhead_2007_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2008_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->flags.enable(3);
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(2, 100);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, 50);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1723_34_end: ;
}
void Frames::event_func_8531()
{
    // event 1724_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1724_34_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_1724_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1724_34_end;
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_x_scale(15);
            ((Active*)*it)->set_y_scale(8);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1724_34_end: ;
}
void Frames::event_func_8532()
{
    // event 1725_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1725_34_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_1725_34_end;
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1725_34_end: ;
}
void Frames::event_func_8533()
{
    // event 1726_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1726_34_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_1726_34_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)get_single(effectspeedback_2041_instances, it.current_index, default_active_instance))->alterables->values.get(0)*1.5);
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32);
        }
    }
    event_1726_34_end: ;
}
void Frames::event_func_8534()
{
    // event 1727_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1727_34_end;
        effectspeedback_2041_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2041_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2041_instances.has_selection()) goto event_1727_34_end;
        effectspeedline_2039_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectspeedline_2039(660, 4), 0);
            effectspeedline_2039_instances.add_back();
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+randrange_event(240));
            ((Active*)*it)->set_x_scale(8);
        }
    }
    event_1727_34_end: ;
}
void Frames::event_func_8535()
{
    // event 1728_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1728_34_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-50))) { it.deselect(); continue; }
        }
        if (!effectspeedline_2039_instances.has_selection()) goto event_1728_34_end;
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1728_34_end: ;
}
void Frames::event_func_8536()
{
    // event 1729_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1729_34_end;
        bosspantherhitbox_2049_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2049_instances.has_selection()) goto event_1729_34_end;
        if (once_condition_1729_34) goto event_1729_34_end;
        once_condition_1729_34 = true;
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlaser_2051_instances))->set_x_scale(1);
        {
            ((Active*)get_instance(bosspantherlaser_2051_instances))->set_global_position(329, 718);
            pos_end_1729_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
        ((Active*)get_instance(bosschargeglow_1880_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_bosses_boss_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_defeated_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(bosspantherhitbox_2049_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 999);
        }
        ((Active*)get_instance(shieldserpentine_1883_instances))->set_visible(false);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1729_34_end: ;
}
void Frames::event_func_8537()
{
    // event 1731_34
    {
        if (!(group_main_engine_1)) goto event_1731_34_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_1731_34_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*16*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_1731_34_0; single_instance_1731_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1529(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_34_0 == NULL)
                    single_instance_1731_34_0 = new_obj;
            }
        }
        if (single_instance_1731_34_0 == NULL) {
            single_instance_1731_34_0 = add_object(create_effectwarning_1529(0, 0), 0);
            single_instance_1731_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_34_0))->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+120);
        ((Active*)((Active*)single_instance_1731_34_0))->set_visible(true);
        ((Active*)((Active*)single_instance_1731_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1731_34_end: ;
}
void Frames::event_func_8538()
{
    // event 1732_34
    {
        if (!(group_main_engine_1)) goto event_1732_34_end;
        effectwarning_1081_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(effectwarning_1081_instances, qualifier_7)) goto event_1732_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1732_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1732_34_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1732_34_end: ;
}
void Frames::event_func_8539()
{
    // event 1733_34
    {
        if (!(group_main_engine_1)) goto event_1733_34_end;
        effectwarning_1081_instances.clear_selection();
        if (!check_not_overlap(effectwarning_1081_instances, qualifier_7)) goto event_1733_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1733_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1733_34_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1733_34_end: ;
}
void Frames::event_func_8540()
{
    // event 1734_34
    {
        if (!(group_main_engine_1)) goto event_1734_34_end;
        effectwarning_1081_instances.clear_selection();
        if (!check_not_overlap(effectwarning_1081_instances, qualifier_7)) goto event_1734_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1734_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (5))) goto event_1734_34_end;
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1734_34_end: ;
}
void Frames::event_func_8541()
{
    // event 1736_34
    {
        if (!(group_main_engine_1)) goto event_1736_34_end;
        bossrapidbullet_1849_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1849_instances.has_selection()) goto event_1736_34_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bossrapidbullet_1849_instances, qualifier_7)) goto event_1736_34_end;
        for (ObjectIterator it(bossrapidbullet_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1736_34_0; single_instance_1736_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1849_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1736_34_0 == NULL)
                    single_instance_1736_34_0 = new_obj;
            }
        }
        if (single_instance_1736_34_0 == NULL) {
            single_instance_1736_34_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1736_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1736_34_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)((Active*)single_instance_1736_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1736_34_0))->force_speed(50);
    }
    event_1736_34_end: ;
}
void Frames::event_func_8542()
{
    // event 1739_34
    {
        if (!(group_main_engine_1)) goto event_1739_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1739_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_1739_34_end;
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_x(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(10)+260);
        ((Active*)get_instance(bosspanthertarget_2050_instances))->set_y(((Active*)get_instance(bosspanthervalues_2018_instances))->alterables->values.get(11)+140);
    }
    event_1739_34_end: ;
}
void Frames::event_func_8543()
{
    // event 1740_34
    {
        if (!(group_main_engine_1)) goto event_1740_34_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        bossplasmashot_2037_instances.clear_selection();
        for (ObjectIterator it(bossplasmashot_2037_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-45, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(bosspanthertarget_2050_instances))->x + 0, ((Active*)get_instance(bosspanthertarget_2050_instances))->y + 0));
        }
    }
    event_1740_34_end: ;
}
void Frames::event_func_8544()
{
    // event 1747_34
    {
        if (!(group_main_engine_1)) goto event_1747_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1747_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_direction());
        }
    }
    event_1747_34_end: ;
}
void Frames::event_func_8545()
{
    // event 1748_34
    {
        if (!(group_main_engine_1)) goto event_1748_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1748_34_end;
        if (!check_not_overlap(bossmissile_2038_instances, bosspantherbackcannon_2046_instances)) goto event_1748_34_end;
        if (!check_not_overlap(bossmissile_2038_instances, bosspantherhead_2007_instances)) goto event_1748_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1748_34_end: ;
}
void Frames::event_func_8546()
{
    // event 1749_34
    {
        if (!(group_main_engine_1)) goto event_1749_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) < (20))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1749_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1749_34_end: ;
}
void Frames::event_func_8547()
{
    // event 1750_34
    {
        if (!(group_main_engine_1)) goto event_1750_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1750_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(((Active*)*it)->get_movement()->get_speed()+2);
            ((Active*)*it)->get_movement()->set_deceleration(0);
        }
    }
    event_1750_34_end: ;
}
void Frames::event_func_8548()
{
    // event 1751_34
    {
        if (!(group_main_engine_1)) goto event_1751_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1751_34_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1751_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()-1);
        }
    }
    event_1751_34_end: ;
}
void Frames::event_func_8549()
{
    // event 1752_34
    {
        if (!(group_main_engine_1)) goto event_1752_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1752_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1752_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()-1);
        }
    }
    event_1752_34_end: ;
}
void Frames::event_func_8550()
{
    // event 1756_34
    {
        if (!(group_main_engine_1)) goto event_1756_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1756_34_end;
        {
            SavedSelection extra_bossmissile_2038_instances(bossmissile_2038_instances);
            for (SavedIterator selected(extra_bossmissile_2038_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_34();
            }
        }
    }
    event_1756_34_end: ;
}
void Frames::event_func_8551()
{
    // event 1758_34
    {
        if (!(group_main_engine_1)) goto event_1758_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1758_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1758_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1758_34_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1758_34_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_2038_instances, playercharactersensor_400_instances)) goto event_1758_34_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_1758_34_end: ;
}
void Frames::event_func_8552()
{
    // event 1759_34
    {
        if (!(group_main_engine_1)) goto event_1759_34_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1759_34_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1759_34_end: ;
}
void Frames::event_func_8553()
{
    // event 1762_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1762_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1762_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1762_34_end: ;
}
void Frames::event_func_8554()
{
    // event 1763_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1763_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1763_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1) goto event_1763_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) != (3))) goto event_1763_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) != (4))) goto event_1763_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2009_instances))->alterables->values.get(3)) != (5))) goto event_1763_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1763_34_end: ;
}
void Frames::event_func_8555()
{
    // event 1764_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1764_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1764_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1764_34_end;
        if (once_condition_1764_34) goto event_1764_34_end;
        once_condition_1764_34 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1764_34_end: ;
}
void Frames::event_func_8556()
{
    // event 1765_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1765_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1765_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (4))) goto event_1765_34_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (5))) goto event_1765_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1765_34_end;
        if (once_condition_1765_34) goto event_1765_34_end;
        once_condition_1765_34 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1765_34_end: ;
}
void Frames::event_func_8557()
{
    // event 1766_34
    bool or_result_1766_34 = false;
    bool or_temp_result_1766_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1766_34_0_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1766_34_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1766_34_0_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1766_34_0_end;
        or_result_1766_34 = true;
        or_temp_result_1766_34_0 = true;
    }
    or_event_1766_34_0_end: ;
    playerassistoffense_2052_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1766_34_0) {
        playerassistoffense_2052_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1766_34
    bool or_temp_result_1766_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1766_34_1_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1766_34_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1766_34_1_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1766_34_1_end;
        or_result_1766_34 = true;
        or_temp_result_1766_34_1 = true;
        or_event_1766_34_1_end: ;
        if (or_temp_result_1766_34_1) {
            playerassistoffense_2052_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1766_34) goto or_final_or_event_1766_34_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerassistoffense_2052_instances.empty_selection();
        if (or_temp_result_1766_34_0 || or_temp_result_1766_34_1) {
            playerassistoffense_2052_instances.restore_selection();
        }
        if (or_temp_result_1766_34_0 || or_temp_result_1766_34_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1) {
            group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1 = true;
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->flags.toggle(5);
            ((Active*)*it)->set_direction(1);
        }
        playerassistprojectile_2045_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1 = false;
    
    }
    or_final_or_event_1766_34_1_end: ;
}
void Frames::event_func_8558()
{
    // event 1767_34
    bool or_result_1767_34 = false;
    bool or_temp_result_1767_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1767_34_0_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1767_34_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1767_34_0_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1767_34_0_end;
        or_result_1767_34 = true;
        or_temp_result_1767_34_0 = true;
    }
    or_event_1767_34_0_end: ;
    playerassistoffense_2052_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1767_34_0) {
        playerassistoffense_2052_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1767_34
    bool or_temp_result_1767_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1767_34_1_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1767_34_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1767_34_1_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1767_34_1_end;
        or_result_1767_34 = true;
        or_temp_result_1767_34_1 = true;
        or_event_1767_34_1_end: ;
        if (or_temp_result_1767_34_1) {
            playerassistoffense_2052_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1767_34) goto or_final_or_event_1767_34_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerassistoffense_2052_instances.empty_selection();
        if (or_temp_result_1767_34_0 || or_temp_result_1767_34_1) {
            playerassistoffense_2052_instances.restore_selection();
        }
        if (or_temp_result_1767_34_0 || or_temp_result_1767_34_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1) {
            group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1 = true;
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->flags.toggle(5);
            ((Active*)*it)->set_direction(0);
        }
        playerassistprojectile_2045_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
            group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1 = false;
    
    }
    or_final_or_event_1767_34_1_end: ;
}
void Frames::event_func_8559()
{
    // event 1768_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1768_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0), -50));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1768_34_end: ;
}
void Frames::event_func_8560()
{
    // event 1769_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1769_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1769_34_end;
        FrameObject * single_instance_1769_34_0; single_instance_1769_34_0 = NULL;
        // select single: true false false
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator p_it(playerassistoffense_2052_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1769_34_0 == NULL)
                    single_instance_1769_34_0 = new_obj;
            }
        }
        if (single_instance_1769_34_0 == NULL) {
            single_instance_1769_34_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1769_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1769_34_0))->get_movement()->set_speed(8);
        ((Active*)((Active*)single_instance_1769_34_0))->set_direction(get_direction_int(((Active*)single_instance_1769_34_0)->x, ((Active*)single_instance_1769_34_0)->y, ((Active*)get_single(playerassistoffense_2052_instances))->x + 0, ((Active*)get_single(playerassistoffense_2052_instances))->y + 0));
        ((Active*)((Active*)single_instance_1769_34_0))->set_direction(((Active*)single_instance_1769_34_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1769_34_0))->set_scale(0.7);
    }
    event_1769_34_end: ;
}
void Frames::event_func_8561()
{
    // event 1770_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1770_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1770_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 1));
        }
    }
    event_1770_34_end: ;
}
void Frames::event_func_8562()
{
    // event 1771_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1771_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1771_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 0));
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.add(3, 0.2);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1771_34_end: ;
}
void Frames::event_func_8563()
{
    // event 1772_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1772_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosspantherhitbox_2049_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosspantherhitbox_2049_instances, default_active_instance))->get_x()-10))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1772_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2007_instances))->alterables->values.get(0)) <= (0))) goto event_1772_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1772_34_end: ;
}
void Frames::event_func_8564()
{
    // event 1773_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1773_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1773_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.3);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1773_34_end: ;
}
void Frames::event_func_8565()
{
    // event 1774_34
    bool or_result_1774_34 = false;
    bool or_temp_result_1774_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1774_34_0_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1774_34_0_end;
        or_result_1774_34 = true;
        or_temp_result_1774_34_0 = true;
    }
    or_event_1774_34_0_end: ;
    playerassistoffense_2052_instances.clear_saved_selection();
    if (or_temp_result_1774_34_0) {
        playerassistoffense_2052_instances.save_selection();
    }
    // event 1774_34
    bool or_temp_result_1774_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1774_34_1_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1774_34_1_end;
        or_result_1774_34 = true;
        or_temp_result_1774_34_1 = true;
    }
    or_event_1774_34_1_end: ;
    if (or_temp_result_1774_34_1) {
        playerassistoffense_2052_instances.save_selection();
    }
    // event 1774_34
    bool or_temp_result_1774_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1774_34_2_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1774_34_2_end;
        or_result_1774_34 = true;
        or_temp_result_1774_34_2 = true;
        or_event_1774_34_2_end: ;
        if (or_temp_result_1774_34_2) {
            playerassistoffense_2052_instances.save_selection();
        }
        if (!or_result_1774_34) goto or_final_or_event_1774_34_2_end;
        playerassistoffense_2052_instances.empty_selection();
        if (or_temp_result_1774_34_0 || or_temp_result_1774_34_1 || or_temp_result_1774_34_2) {
            playerassistoffense_2052_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        FrameObject * single_instance_1774_34_0; single_instance_1774_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistoffense_2052_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1774_34_0 == NULL)
                    single_instance_1774_34_0 = new_obj;
            }
        }
        if (single_instance_1774_34_0 == NULL) {
            single_instance_1774_34_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1774_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1774_34_0))->force_speed(100);
        ((Active*)single_instance_1774_34_0)->move_back(((Active*)get_single(playerassistoffense_2052_instances)));
        ((Active*)((Active*)single_instance_1774_34_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_1774_34_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1774_34_0))->alterables->flags.enable(4);
    }
    or_final_or_event_1774_34_2_end: ;
}
void Frames::event_func_8566()
{
    // event 1775_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1775_34_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1775_34_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistoffense_2052_instances, it.current_index));
            if (parent == NULL) goto pos_end_1775_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1775_34_0: ;
        }
    }
    event_1775_34_end: ;
}
void Frames::event_func_8567()
{
    // event 1776_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1776_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1776_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1776_34_end: ;
}
void Frames::event_func_8568()
{
    // event 1777_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1777_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2052_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1777_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
            ((Active*)*it)->alterables->values.set(2, -3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1777_34_end: ;
}
void Frames::event_func_8569()
{
    // event 1778_34
    bool or_result_1778_34 = false;
    bool or_temp_result_1778_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1778_34_0_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1778_34_0_end;
        bossplasmashot_2037_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossplasmashot_2037_instances)) goto or_event_1778_34_0_end;
        or_result_1778_34 = true;
        or_temp_result_1778_34_0 = true;
    }
    or_event_1778_34_0_end: ;
    playerassistoffense_2052_instances.clear_saved_selection();
    bossplasmashot_2037_instances.clear_saved_selection();
    if (or_temp_result_1778_34_0) {
        playerassistoffense_2052_instances.save_selection();
        bossplasmashot_2037_instances.save_selection();
    }
    // event 1778_34
    bool or_temp_result_1778_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1778_34_1_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1778_34_1_end;
        bosspantherlaser_2051_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bosspantherlaser_2051_instances)) goto or_event_1778_34_1_end;
        or_result_1778_34 = true;
        or_temp_result_1778_34_1 = true;
    }
    or_event_1778_34_1_end: ;
    bosspantherlaser_2051_instances.clear_saved_selection();
    if (or_temp_result_1778_34_1) {
        playerassistoffense_2052_instances.save_selection();
        bosspantherlaser_2051_instances.save_selection();
    }
    // event 1778_34
    bool or_temp_result_1778_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1778_34_2_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1778_34_2_end;
        bossmissile_2038_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossmissile_2038_instances)) goto or_event_1778_34_2_end;
        or_result_1778_34 = true;
        or_temp_result_1778_34_2 = true;
    }
    or_event_1778_34_2_end: ;
    bossmissile_2038_instances.clear_saved_selection();
    if (or_temp_result_1778_34_2) {
        playerassistoffense_2052_instances.save_selection();
        bossmissile_2038_instances.save_selection();
    }
    // event 1778_34
    bool or_temp_result_1778_34_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1778_34_3_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1778_34_3_end;
        bossrapidbullet_1849_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossrapidbullet_1849_instances)) goto or_event_1778_34_3_end;
        or_result_1778_34 = true;
        or_temp_result_1778_34_3 = true;
        or_event_1778_34_3_end: ;
        bossrapidbullet_1849_instances.clear_saved_selection();
        if (or_temp_result_1778_34_3) {
            bossrapidbullet_1849_instances.save_selection();
            playerassistoffense_2052_instances.save_selection();
        }
        if (!or_result_1778_34) goto or_final_or_event_1778_34_3_end;
        bossplasmashot_2037_instances.empty_selection();
        bossmissile_2038_instances.empty_selection();
        bossrapidbullet_1849_instances.empty_selection();
        bosspantherlaser_2051_instances.empty_selection();
        playerassistoffense_2052_instances.empty_selection();
        if (or_temp_result_1778_34_3) {
            bossrapidbullet_1849_instances.restore_selection();
        }
        if (or_temp_result_1778_34_0 || or_temp_result_1778_34_1 || or_temp_result_1778_34_2 || or_temp_result_1778_34_3) {
            playerassistoffense_2052_instances.restore_selection();
        }
        if (or_temp_result_1778_34_1) {
            bosspantherlaser_2051_instances.restore_selection();
        }
        if (or_temp_result_1778_34_2) {
            bossmissile_2038_instances.restore_selection();
        }
        if (or_temp_result_1778_34_0) {
            bossplasmashot_2037_instances.restore_selection();
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->force_animation(8);
        }
        playerassistprojectile_2045_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -4);
        }
    }
    or_final_or_event_1778_34_3_end: ;
}
void Frames::event_func_8570()
{
    // event 1779_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1779_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1779_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.4);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1779_34_end: ;
}
void Frames::event_func_8571()
{
    // event 1780_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1780_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1780_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1780_34_end: ;
}
void Frames::event_func_8572()
{
    // event 1781_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1781_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1781_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 600);
        }
    }
    event_1781_34_end: ;
}
void Frames::event_func_8573()
{
    // event 1782_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1782_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        {
            FrameObject * parent = ((Active*)get_single(playerassistoffense_2052_instances));
            if (parent == NULL) goto pos_end_1782_34_0;
            ((Active*)get_instance(playerassistprojectile_2045_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1782_34_0: ;
        }
    }
    event_1782_34_end: ;
}
void Frames::event_func_8574()
{
    // event 1783_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1783_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1783_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 1));
        }
    }
    event_1783_34_end: ;
}
void Frames::event_func_8575()
{
    // event 1784_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1784_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1784_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 0));
        }
        ((Active*)get_instance(playerassistprojectile_2045_instances))->force_animation(0);
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerassistprojectile_2045_instances))->restore_speed();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.2);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1784_34_end: ;
}
void Frames::event_func_8576()
{
    // event 1785_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1785_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2052_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1785_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1785_34_end: ;
}
void Frames::event_func_8577()
{
    // event 1786_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1786_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosspantherhitbox_2049_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosspantherhitbox_2049_instances, default_active_instance))->get_x()-10))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1786_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2007_instances))->alterables->values.get(0)) <= (0))) goto event_1786_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(3, -5);
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_288, -1, 1);
    }
    event_1786_34_end: ;
}
void Frames::event_func_8578()
{
    // event 1787_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1787_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1787_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.1);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playerassistprojectile_2045_instances))->force_animation(7);
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(3)*4)+30);
        }
        ((Active*)get_instance(playerassistprojectile_2045_instances))->force_speed(get_abs(((Active*)get_single(playerassistoffense_2052_instances, default_active_instance))->alterables->values.get(3)*4)+30);
    }
    event_1787_34_end: ;
}
void Frames::event_func_8579()
{
    // event 1788_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1788_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1788_34_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1788_34_end;
        FrameObject * single_instance_1788_34_0; single_instance_1788_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_34_0 == NULL)
                    single_instance_1788_34_0 = new_obj;
            }
        }
        if (single_instance_1788_34_0 == NULL) {
            single_instance_1788_34_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1788_34_0->destroy();
        }
        FrameObject * single_instance_1788_34_1; single_instance_1788_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_34_1 == NULL)
                    single_instance_1788_34_1 = new_obj;
            }
        }
        if (single_instance_1788_34_1 == NULL) {
            single_instance_1788_34_1 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1788_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1788_34_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1788_34_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1788_34_0))->set_visible(false);
        ((Active*)((Active*)single_instance_1788_34_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1788_34_1))->set_x(((Active*)single_instance_1788_34_1)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1788_34_1))->set_y(((Active*)single_instance_1788_34_1)->get_y()-20+randrange_event(41));
    }
    event_1788_34_end: ;
}
void Frames::event_func_8580()
{
    // event 1789_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1789_34_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1789_34_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistoffense_2052_instances, it.current_index));
            if (parent == NULL) goto pos_end_1789_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1789_34_0: ;
        }
    }
    event_1789_34_end: ;
}
void Frames::event_func_8581()
{
    // event 1790_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1790_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1790_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1790_34_end: ;
}
void Frames::event_func_8582()
{
    // event 1791_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1791_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2052_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1791_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
            ((Active*)*it)->alterables->values.set(2, -3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1791_34_end: ;
}
void Frames::event_func_8583()
{
    // event 1792_34
    bool or_result_1792_34 = false;
    bool or_temp_result_1792_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1792_34_0_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1792_34_0_end;
        bossplasmashot_2037_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossplasmashot_2037_instances)) goto or_event_1792_34_0_end;
        or_result_1792_34 = true;
        or_temp_result_1792_34_0 = true;
    }
    or_event_1792_34_0_end: ;
    playerassistoffense_2052_instances.clear_saved_selection();
    bossplasmashot_2037_instances.clear_saved_selection();
    if (or_temp_result_1792_34_0) {
        playerassistoffense_2052_instances.save_selection();
        bossplasmashot_2037_instances.save_selection();
    }
    // event 1792_34
    bool or_temp_result_1792_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1792_34_1_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1792_34_1_end;
        bosspantherlaser_2051_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bosspantherlaser_2051_instances)) goto or_event_1792_34_1_end;
        or_result_1792_34 = true;
        or_temp_result_1792_34_1 = true;
    }
    or_event_1792_34_1_end: ;
    bosspantherlaser_2051_instances.clear_saved_selection();
    if (or_temp_result_1792_34_1) {
        playerassistoffense_2052_instances.save_selection();
        bosspantherlaser_2051_instances.save_selection();
    }
    // event 1792_34
    bool or_temp_result_1792_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1792_34_2_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1792_34_2_end;
        bossmissile_2038_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossmissile_2038_instances)) goto or_event_1792_34_2_end;
        or_result_1792_34 = true;
        or_temp_result_1792_34_2 = true;
    }
    or_event_1792_34_2_end: ;
    bossmissile_2038_instances.clear_saved_selection();
    if (or_temp_result_1792_34_2) {
        playerassistoffense_2052_instances.save_selection();
        bossmissile_2038_instances.save_selection();
    }
    // event 1792_34
    bool or_temp_result_1792_34_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1792_34_3_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto or_event_1792_34_3_end;
        bossrapidbullet_1849_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2052_instances, bossrapidbullet_1849_instances)) goto or_event_1792_34_3_end;
        or_result_1792_34 = true;
        or_temp_result_1792_34_3 = true;
        or_event_1792_34_3_end: ;
        bossrapidbullet_1849_instances.clear_saved_selection();
        if (or_temp_result_1792_34_3) {
            bossrapidbullet_1849_instances.save_selection();
            playerassistoffense_2052_instances.save_selection();
        }
        if (!or_result_1792_34) goto or_final_or_event_1792_34_3_end;
        bossplasmashot_2037_instances.empty_selection();
        bossmissile_2038_instances.empty_selection();
        bossrapidbullet_1849_instances.empty_selection();
        bosspantherlaser_2051_instances.empty_selection();
        playerassistoffense_2052_instances.empty_selection();
        if (or_temp_result_1792_34_3) {
            bossrapidbullet_1849_instances.restore_selection();
        }
        if (or_temp_result_1792_34_0 || or_temp_result_1792_34_1 || or_temp_result_1792_34_2 || or_temp_result_1792_34_3) {
            playerassistoffense_2052_instances.restore_selection();
        }
        if (or_temp_result_1792_34_1) {
            bosspantherlaser_2051_instances.restore_selection();
        }
        if (or_temp_result_1792_34_2) {
            bossmissile_2038_instances.restore_selection();
        }
        if (or_temp_result_1792_34_0) {
            bossplasmashot_2037_instances.restore_selection();
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->force_animation(8);
        }
        playerassistprojectile_2045_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistprojectile_2045_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -4);
        }
    }
    or_final_or_event_1792_34_3_end: ;
}
void Frames::event_func_8584()
{
    // event 1793_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1793_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1793_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.4);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1793_34_end: ;
}
void Frames::event_func_8585()
{
    // event 1794_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1794_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1794_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1794_34_end: ;
}
void Frames::event_func_8586()
{
    // event 1795_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1795_34_end;
        playerassistoffense_2052_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2052_instances.has_selection()) goto event_1795_34_end;
        for (ObjectIterator it(playerassistoffense_2052_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 600);
        }
    }
    event_1795_34_end: ;
}
void Frames::event_func_8587()
{
    // event 1797_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1797_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(2))*32);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(2)*2+90)*8);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+0.7)%MathHelper()%360);
        }
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerassist_2043_instances, it.current_index));
            if (parent == NULL) goto pos_end_1797_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1797_34_0: ;
        }
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1797_34_end: ;
}
void Frames::event_func_8588()
{
    // event 1798_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1798_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1798_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(0, frame_left()-2000);
        }
    }
    event_1798_34_end: ;
}
void Frames::event_func_8589()
{
    // event 1799_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1799_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+240))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1799_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
        }
    }
    event_1799_34_end: ;
}
void Frames::event_func_8590()
{
    // event 1800_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1800_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1800_34_end;
        FrameObject * single_instance_1800_34_0; single_instance_1800_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassist_2043_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + -64, parent->y + 8), parent->layer);
                if (single_instance_1800_34_0 == NULL)
                    single_instance_1800_34_0 = new_obj;
            }
        }
        if (single_instance_1800_34_0 == NULL) {
            single_instance_1800_34_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1800_34_0->destroy();
        }
        ((Active*)single_instance_1800_34_0)->move_back(((Active*)get_single(playerassist_2043_instances)));
        ((Active*)((Active*)single_instance_1800_34_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1800_34_0))->force_speed(50+randrange_event(50));
        ((Active*)((Active*)single_instance_1800_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1800_34_0))->get_movement()->set_speed(50);
    }
    event_1800_34_end: ;
}
void Frames::event_func_8591()
{
    // event 1801_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1801_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1801_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1801_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1801_34_end: ;
}
void Frames::event_func_8592()
{
    // event 1802_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1802_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1802_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, -3));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.03, -4));
        }
    }
    event_1802_34_end: ;
}
void Frames::event_func_8593()
{
    // event 1803_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1803_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-80))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1803_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, frame_left()-80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1803_34_end: ;
}
void Frames::event_func_8594()
{
    // event 1804_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1804_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1804_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+240));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1804_34_end: ;
}
void Frames::event_func_8595()
{
    // event 1805_34
    bool or_result_1805_34 = false;
    bool or_temp_result_1805_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto or_event_1805_34_0_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto or_event_1805_34_0_end;
        guirings_127_instances.clear_selection();
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (6))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1805_34_0_end;
        or_result_1805_34 = true;
        or_temp_result_1805_34_0 = true;
    }
    or_event_1805_34_0_end: ;
    playerassist_2043_instances.clear_saved_selection();
    guirings_127_instances.clear_saved_selection();
    if (or_temp_result_1805_34_0) {
        playerassist_2043_instances.save_selection();
        guirings_127_instances.save_selection();
    }
    // event 1805_34
    bool or_temp_result_1805_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto or_event_1805_34_1_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto or_event_1805_34_1_end;
        guirings_127_instances.clear_selection();
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (12))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1805_34_1_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (600))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto or_event_1805_34_1_end;
        or_result_1805_34 = true;
        or_temp_result_1805_34_1 = true;
        or_event_1805_34_1_end: ;
        if (or_temp_result_1805_34_1) {
            playerassist_2043_instances.save_selection();
            guirings_127_instances.save_selection();
        }
        if (!or_result_1805_34) goto or_final_or_event_1805_34_1_end;
        guirings_127_instances.empty_selection();
        playerassist_2043_instances.empty_selection();
        if (or_temp_result_1805_34_0 || or_temp_result_1805_34_1) {
            playerassist_2043_instances.restore_selection();
        }
        if (or_temp_result_1805_34_0 || or_temp_result_1805_34_1) {
            guirings_127_instances.restore_selection();
        }
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1805_34_1_end: ;
}
void Frames::event_func_8596()
{
    // event 1806_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1806_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1806_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1806_34_end: ;
}
void Frames::event_func_8597()
{
    // event 1807_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1807_34_end;
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-100))) { it.deselect(); continue; }
        }
        if (!playerassist_2043_instances.has_selection()) goto event_1807_34_end;
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(0, frame_left()-200);
            ((Active*)*it)->set_direction(0);
        }
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1807_34_end: ;
}
void Frames::event_func_8598()
{
    // event 1808_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1808_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1808_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
    }
    event_1808_34_end: ;
}
void Frames::event_func_8599()
{
    // event 1809_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1809_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (100))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1809_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 8);
    }
    event_1809_34_end: ;
}
void Frames::event_func_8600()
{
    // event 1810_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1810_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1810_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1810_34_end: ;
}
void Frames::event_func_8601()
{
    // event 1811_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1811_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1811_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
        }
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1811_34_end: ;
}
void Frames::event_func_8602()
{
    // event 1812_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1812_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1812_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1812_34_end: ;
}
void Frames::event_func_8603()
{
    // event 1813_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1813_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1813_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
        FrameObject * single_instance_1813_34_0; single_instance_1813_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistdefense_2044_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorrings_424(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1813_34_0 == NULL)
                    single_instance_1813_34_0 = new_obj;
            }
        }
        if (single_instance_1813_34_0 == NULL) {
            single_instance_1813_34_0 = add_object(create_monitorrings_424(0, 0), 0);
            single_instance_1813_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1813_34_0))->alterables->flags.enable(2);
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
    }
    event_1813_34_end: ;
}
void Frames::event_func_8604()
{
    // event 1814_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1814_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1814_34_end;
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1814_34_end: ;
}
void Frames::event_func_8605()
{
    // event 1815_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1815_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1815_34_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1815_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerassistdefense_2044_instances, it.current_index));
            if (parent == NULL) goto pos_end_1815_34_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + -16, parent->get_action_y() + -32);
            pos_end_1815_34_0: ;
        }
    }
    event_1815_34_end: ;
}
void Frames::event_func_8606()
{
    // event 1816_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1816_34_end;
        playerassistdefense_2044_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2044_instances.has_selection()) goto event_1816_34_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1816_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(24, 4);
        }
        for (ObjectIterator it(playerassistdefense_2044_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1816_34_end: ;
}
