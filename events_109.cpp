#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8938()
{
    // event 1795_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1795_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1795_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (40))) goto event_1795_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (140))) goto event_1795_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(1, 9-(global_values->get_int(3)%MathHelper()%5)*3);
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(11);
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0)/MathHelper()/2);
        }
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_frame(2);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_frame(2);
        FrameObject * single_instance_1795_35_0; single_instance_1795_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectschargebeam_2066(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1795_35_0 == NULL)
                    single_instance_1795_35_0 = new_obj;
            }
        }
        if (single_instance_1795_35_0 == NULL) {
            single_instance_1795_35_0 = add_object(create_effectschargebeam_2066(0, 0), 0);
            single_instance_1795_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1795_35_0))->alterables->values.set(1, randrange_event(360));
    }
    event_1795_35_end: ;
}
void Frames::event_func_8939()
{
    // event 1796_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1796_35_end;
        effectschargebeam_2066_instances.clear_selection();
        for (ObjectIterator it(effectschargebeam_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.sub(0, 2);
            ((Active*)*it)->move_back();
        }
    }
    event_1796_35_end: ;
}
void Frames::event_func_8940()
{
    // event 1797_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1797_35_end;
        effectschargebeam_2066_instances.clear_selection();
        for (ObjectIterator it(effectschargebeam_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!effectschargebeam_2066_instances.has_selection()) goto event_1797_35_end;
        for (ObjectIterator it(effectschargebeam_2066_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1797_35_end: ;
}
void Frames::event_func_8941()
{
    // event 1798_35
    bool or_result_1798_35 = false;
    bool or_temp_result_1798_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1798_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1798_35_0_end;
        or_result_1798_35 = true;
        or_temp_result_1798_35_0 = true;
    }
    or_event_1798_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1798_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1798_35
    bool or_temp_result_1798_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1798_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1798_35_1_end;
        or_result_1798_35 = true;
        or_temp_result_1798_35_1 = true;
        or_event_1798_35_1_end: ;
        if (or_temp_result_1798_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1798_35) goto or_final_or_event_1798_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1798_35_0 || or_temp_result_1798_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        {
            loop_lightning_running = true;
            int times = int(16);
            loop_lightning_index = 0;
            while (loop_lightning_index < times) {
                loop_lightning_35();
                if (!loop_lightning_running) break;
                loop_lightning_index++;
            }
        }
        // {}
        // {(2120, 2): 'bosskujackerbase_2120_instances'}
    }
    or_final_or_event_1798_35_1_end: ;
}
void Frames::event_func_8942()
{
    // event 1800_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1800_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1800_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (40))) goto event_1800_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_on(2))) goto event_1800_35_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%4);
        }
    }
    event_1800_35_end: ;
}
void Frames::event_func_8943()
{
    // event 1801_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1801_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (2))) goto event_1801_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_on(2))) goto event_1801_35_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1801_35_end: ;
}
void Frames::event_func_8944()
{
    // event 1802_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1802_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (1))) goto event_1802_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) >= (170))) goto event_1802_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (180))) goto event_1802_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 2);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(2);
    }
    event_1802_35_end: ;
}
void Frames::event_func_8945()
{
    // event 1803_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1803_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (2))) goto event_1803_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (180))) goto event_1803_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (300))) goto event_1803_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(1, 2);
    }
    event_1803_35_end: ;
}
void Frames::event_func_8946()
{
    // event 1804_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1804_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (2))) goto event_1804_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) > (180))) goto event_1804_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (300))) goto event_1804_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_off(2))) goto event_1804_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.enable(2);
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 20));
    }
    event_1804_35_end: ;
}
void Frames::event_func_8947()
{
    // event 1805_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1805_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (2))) goto event_1805_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) >= (0))) goto event_1805_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (20))) goto event_1805_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(4))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1805_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1805_35_end: ;
}
void Frames::event_func_8948()
{
    // event 1806_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1806_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (2))) goto event_1806_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) >= (0))) goto event_1806_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (20))) goto event_1806_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, 200);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(2);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1806_35_end: ;
}
void Frames::event_func_8949()
{
    // event 1807_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1807_35_end;
        bosslightning2_2071_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslightning2_2071_instances, playercharactersensor_400_instances)) goto event_1807_35_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1807_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1807_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1807_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1807_35_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1807_35_end: ;
}
void Frames::event_func_8950()
{
    // event 1808_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1808_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (2))) goto event_1808_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (0))) goto event_1808_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)+0.2, 0));
    }
    event_1808_35_end: ;
}
void Frames::event_func_8951()
{
    // event 1809_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1809_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (2))) goto event_1809_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (0))) goto event_1809_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)-0.2, 0));
    }
    event_1809_35_end: ;
}
void Frames::event_func_8952()
{
    // event 1810_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1810_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (2))) goto event_1810_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) == (0))) goto event_1810_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 3);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->force_animation(11);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, 180);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 5);
        FrameObject * single_instance_1810_35_0; single_instance_1810_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbolt_2067(parent->x + 0, parent->y + 80), parent->layer);
                if (single_instance_1810_35_0 == NULL)
                    single_instance_1810_35_0 = new_obj;
            }
        }
        if (single_instance_1810_35_0 == NULL) {
            single_instance_1810_35_0 = add_object(create_bossbolt_2067(0, 0), 0);
            single_instance_1810_35_0->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 0);
        media.play_id(SOUND_KUJACKER_ZAP_274, -1, 1);
    }
    event_1810_35_end: ;
}
void Frames::event_func_8953()
{
    // event 1811_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1811_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (3))) goto event_1811_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(1, 1);
    }
    event_1811_35_end: ;
}
void Frames::event_func_8954()
{
    // event 1812_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1812_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (3))) goto event_1812_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) < (180))) goto event_1812_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)) >= (160))) goto event_1812_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(3);
    }
    event_1812_35_end: ;
}
void Frames::event_func_8955()
{
    // event 1813_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1813_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (3))) goto event_1813_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(6, 0.2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(10, -1);
    }
    event_1813_35_end: ;
}
void Frames::event_func_8956()
{
    // event 1814_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1814_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (3))) goto event_1814_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4)) > (frame_right()+500))) goto event_1814_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 4);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_direction(0);
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_direction(0);
    }
    event_1814_35_end: ;
}
void Frames::event_func_8957()
{
    // event 1815_35
    bool or_result_1815_35 = false;
    bool or_temp_result_1815_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1815_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1815_35_0_end;
        if (!((effectwarning_1081_instances.size()) == (0))) goto or_event_1815_35_0_end;
        or_result_1815_35 = true;
        or_temp_result_1815_35_0 = true;
    }
    or_event_1815_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1815_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1815_35
    bool or_temp_result_1815_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1815_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (60))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1815_35_1_end;
        if (!((effectwarning_1081_instances.size()) == (0))) goto or_event_1815_35_1_end;
        or_result_1815_35 = true;
        or_temp_result_1815_35_1 = true;
        or_event_1815_35_1_end: ;
        if (or_temp_result_1815_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1815_35) goto or_final_or_event_1815_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1815_35_0 || or_temp_result_1815_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        FrameObject * single_instance_1815_35_0; single_instance_1815_35_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1529(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1815_35_0 == NULL)
                    single_instance_1815_35_0 = new_obj;
            }
        }
        if (single_instance_1815_35_0 == NULL) {
            single_instance_1815_35_0 = add_object(create_effectwarning_1529(0, 0), 0);
            single_instance_1815_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1815_35_0))->set_visible(true);
    }
    or_final_or_event_1815_35_1_end: ;
}
void Frames::event_func_8958()
{
    // event 1816_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1816_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1816_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) == (0))) goto event_1816_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) < (0))) goto event_1816_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, frame_right()+200);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, ((Active*)get_instance(effectwarning_1081_instances, default_active_instance))->get_y()-30);
        media.play_id(SOUND_KUJACKER_RIGHT_2_268, -1, 1);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1816_35_end: ;
}
void Frames::event_func_8959()
{
    // event 1817_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1817_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1817_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) == (0))) goto event_1817_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) > (0))) goto event_1817_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, frame_left()-200);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, ((Active*)get_instance(effectwarning_1081_instances, default_active_instance))->get_y()-30);
        media.play_id(SOUND_KUJACKER_LEFT_2_269, -1, 1);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1817_35_end: ;
}
void Frames::event_func_8960()
{
    // event 1818_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1818_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1818_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)*16);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(4, cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(5, sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)*-1);
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1818_35_end: ;
}
void Frames::event_func_8961()
{
    // event 1819_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1819_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1819_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1819_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1819_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1819_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosskujackerhead_2126_instances, playercharactersensor_400_instances)) goto event_1819_35_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
    }
    event_1819_35_end: ;
}
void Frames::event_func_8962()
{
    // event 1820_35
    bool or_result_1820_35 = false;
    bool or_temp_result_1820_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1820_35_0_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1820_35_0_end;
        or_result_1820_35 = true;
        or_temp_result_1820_35_0 = true;
    }
    or_event_1820_35_0_end: ;
    bosskujackerbase_2120_instances.clear_saved_selection();
    if (or_temp_result_1820_35_0) {
        bosskujackerbase_2120_instances.save_selection();
    }
    // event 1820_35
    bool or_temp_result_1820_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1820_35_1_end;
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosskujackerbase_2120_instances.has_selection()) goto or_event_1820_35_1_end;
        or_result_1820_35 = true;
        or_temp_result_1820_35_1 = true;
        or_event_1820_35_1_end: ;
        if (or_temp_result_1820_35_1) {
            bosskujackerbase_2120_instances.save_selection();
        }
        if (!or_result_1820_35) goto or_final_or_event_1820_35_1_end;
        bosskujackerbase_2120_instances.empty_selection();
        if (or_temp_result_1820_35_0 || or_temp_result_1820_35_1) {
            bosskujackerbase_2120_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1820_35_1_end: ;
}
void Frames::event_func_8963()
{
    // event 1821_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1821_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1821_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_on(4))) goto event_1821_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(3, get_min(90, get_max(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(11), -90)));
    }
    event_1821_35_end: ;
}
void Frames::event_func_8964()
{
    // event 1822_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1822_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1822_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (100))) goto event_1822_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(10, 0-((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(11, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(11)*((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(13)%MathHelper()%2)*2-1));
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-100, -100);
            pos_end_1822_35_0: ;
        }
    }
    event_1822_35_end: ;
}
void Frames::event_func_8965()
{
    // event 1823_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1823_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1823_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(13)) > (3))) goto event_1823_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2126_instances.has_selection()) goto event_1823_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1823_35_end: ;
}
void Frames::event_func_8966()
{
    // event 1824_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1824_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1824_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(13)) > (3))) goto event_1824_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosstornado_2127_instances))->get_y()-500, frame_top()-200));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(7, 10);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 5);
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->flags.disable(7);
        }
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1824_35_end: ;
}
void Frames::event_func_8967()
{
    // event 1825_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1825_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (4))) goto event_1825_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (0))) goto event_1825_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)+0.4, 0));
    }
    event_1825_35_end: ;
}
void Frames::event_func_8968()
{
    // event 1826_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1826_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (4))) goto event_1826_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (0))) goto event_1826_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)-0.4, 0));
    }
    event_1826_35_end: ;
}
void Frames::event_func_8969()
{
    // event 1827_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1827_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(16)) == (4))) goto event_1827_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) == (0))) goto event_1827_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_direction(24);
        ((Active*)get_instance(bosstornado_2127_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_x());
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(bosstornado_2127_instances))->alterables->values.set(0, 0);
    }
    event_1827_35_end: ;
}
void Frames::event_func_8970()
{
    // event 1828_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1828_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-1))) goto event_1828_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)) > (((Active*)get_instance(bosstornado_2127_instances))->get_y()-200))) goto event_1828_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(5, 2);
    }
    event_1828_35_end: ;
}
void Frames::event_func_8971()
{
    // event 1829_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1829_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-1))) goto event_1829_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)+0.1, 12));
        effectsgust_2068_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1829_35_end: ;
}
void Frames::event_func_8972()
{
    // event 1830_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1830_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-1))) goto event_1830_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)) < (90))) goto event_1830_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(2, 1);
    }
    event_1830_35_end: ;
}
void Frames::event_func_8973()
{
    // event 1831_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1831_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-1))) goto event_1831_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1831_35_end;
        if (!(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.is_off(3))) goto event_1831_35_end;
        media.play_id(SOUND_WINDBLAST_267, -1, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->flags.enable(3);
    }
    event_1831_35_end: ;
}
void Frames::event_func_8974()
{
    // event 1832_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1832_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1832_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1832_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1832_35_end;
        FrameObject * single_instance_1832_35_0; single_instance_1832_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust_2068(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_35_0 == NULL)
                    single_instance_1832_35_0 = new_obj;
            }
        }
        if (single_instance_1832_35_0 == NULL) {
            single_instance_1832_35_0 = add_object(create_effectsgust_2068(0, 0), 0);
            single_instance_1832_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1832_35_0))->alterables->values.set(0, randrange_event(1+get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*0.5, 29)));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(12, 1);
    }
    event_1832_35_end: ;
}
void Frames::event_func_8975()
{
    // event 1833_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1833_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1833_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1833_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1833_35_end;
        FrameObject * single_instance_1833_35_0; single_instance_1833_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust_2068(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1833_35_0 == NULL)
                    single_instance_1833_35_0 = new_obj;
            }
        }
        if (single_instance_1833_35_0 == NULL) {
            single_instance_1833_35_0 = add_object(create_effectsgust_2068(0, 0), 0);
            single_instance_1833_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1833_35_0))->alterables->values.set(0, randrange_event(1+get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*0.5, 29)));
    }
    event_1833_35_end: ;
}
void Frames::event_func_8976()
{
    // event 1834_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1834_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1834_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1834_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1834_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1834_35_end;
        FrameObject * single_instance_1834_35_0; single_instance_1834_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2127_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_35_0 == NULL)
                    single_instance_1834_35_0 = new_obj;
            }
        }
        if (single_instance_1834_35_0 == NULL) {
            single_instance_1834_35_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1834_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1834_35_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1834_35_0))->get_movement()->set_speed(20+randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12), 50)));
        ((Active*)((Active*)single_instance_1834_35_0))->set_x(((Active*)single_instance_1834_35_0)->get_x()-10+randrange_event(21));
        FrameObject * single_instance_1834_35_1; single_instance_1834_35_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2127_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust2_2069(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_35_1 == NULL)
                    single_instance_1834_35_1 = new_obj;
            }
        }
        if (single_instance_1834_35_1 == NULL) {
            single_instance_1834_35_1 = add_object(create_effectsgust2_2069(0, 0), 0);
            single_instance_1834_35_1->destroy();
        }
        ((Active*)((Active*)single_instance_1834_35_1))->alterables->values.set(0, 15+randrange_event(8));
        ((Active*)((Active*)single_instance_1834_35_1))->alterables->values.set(1, 0.8-get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*0.025, 0.8));
        ((Active*)((Active*)single_instance_1834_35_1))->set_y(((Active*)single_instance_1834_35_1)->get_y()-randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*1.4, 120)));
        ((Active*)((Active*)single_instance_1834_35_1))->set_x(((Active*)single_instance_1834_35_1)->get_x()-300-randrange_event(50));
    }
    event_1834_35_end: ;
}
void Frames::event_func_8977()
{
    // event 1835_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1835_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1835_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1835_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1835_35_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1835_35_end;
        FrameObject * single_instance_1835_35_0; single_instance_1835_35_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2127_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_35_0 == NULL)
                    single_instance_1835_35_0 = new_obj;
            }
        }
        if (single_instance_1835_35_0 == NULL) {
            single_instance_1835_35_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1835_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1835_35_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1835_35_0))->get_movement()->set_speed(20+randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12), 50)));
        ((Active*)((Active*)single_instance_1835_35_0))->set_x(((Active*)single_instance_1835_35_0)->get_x()-10+randrange_event(21));
        FrameObject * single_instance_1835_35_1; single_instance_1835_35_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosstornado_2127_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsgust2_2069(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_35_1 == NULL)
                    single_instance_1835_35_1 = new_obj;
            }
        }
        if (single_instance_1835_35_1 == NULL) {
            single_instance_1835_35_1 = add_object(create_effectsgust2_2069(0, 0), 0);
            single_instance_1835_35_1->destroy();
        }
        ((Active*)((Active*)single_instance_1835_35_1))->alterables->values.set(0, -15-randrange_event(8));
        ((Active*)((Active*)single_instance_1835_35_1))->alterables->values.set(1, 0.8-get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*0.025, 0.8));
        ((Active*)((Active*)single_instance_1835_35_1))->set_y(((Active*)single_instance_1835_35_1)->get_y()-randrange_event(get_min(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)*1.4, 120)));
        ((Active*)((Active*)single_instance_1835_35_1))->set_x(((Active*)single_instance_1835_35_1)->get_x()+300+randrange_event(50));
    }
    event_1835_35_end: ;
}
void Frames::event_func_8978()
{
    // event 1836_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1836_35_end;
        effectsgust_2068_instances.clear_selection();
        for (ObjectIterator it(effectsgust_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosstornado_2127_instances))->get_y()-((Active*)*it)->alterables->values.get(0)*4);
            ((Active*)*it)->set_x(((Active*)get_instance(bosstornado_2127_instances))->get_x()+sin_deg(global_values->get_int(3)*12+((Active*)*it)->alterables->values.get(0)*-10)*(((Active*)*it)->alterables->values.get(0)*0.5+20));
            ((Active*)*it)->set_scale(get_min((((Active*)*it)->alterables->values.get(0)+5)*0.05, 1.5));
        }
    }
    event_1836_35_end: ;
}
void Frames::event_func_8979()
{
    // event 1837_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1837_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-1))) goto event_1837_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(12)) > (250))) goto event_1837_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, -2);
    }
    event_1837_35_end: ;
}
void Frames::event_func_8980()
{
    // event 1838_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1838_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1838_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1838_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1838_35_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0));
    }
    event_1838_35_end: ;
}
void Frames::event_func_8981()
{
    // event 1839_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1839_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1839_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1839_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1839_35_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bosstornado_2127_instances))->get_x()))) goto event_1839_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (24))) goto event_1839_35_end;
        ((Active*)get_instance(bosstornado_2127_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)-0.2, -6));
    }
    event_1839_35_end: ;
}
void Frames::event_func_8982()
{
    // event 1840_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1840_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1840_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1840_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1840_35_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bosstornado_2127_instances))->get_x()))) goto event_1840_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (24))) goto event_1840_35_end;
        ((Active*)get_instance(bosstornado_2127_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)+0.2, 6));
    }
    event_1840_35_end: ;
}
void Frames::event_func_8983()
{
    // event 1841_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1841_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1841_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1841_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1841_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1841_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (24))) goto event_1841_35_end;
        if (!((((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)) > (0))) goto event_1841_35_end;
        ((Active*)get_instance(bosstornado_2127_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)-0.1, 0));
    }
    event_1841_35_end: ;
}
void Frames::event_func_8984()
{
    // event 1842_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1842_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (-1))) goto event_1842_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (-2))) goto event_1842_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) >= (12))) goto event_1842_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1842_35_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (24))) goto event_1842_35_end;
        if (!((((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)) < (0))) goto event_1842_35_end;
        ((Active*)get_instance(bosstornado_2127_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bosstornado_2127_instances))->alterables->values.get(0)+0.1, 0));
    }
    event_1842_35_end: ;
}
void Frames::event_func_8985()
{
    // event 1843_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1843_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-2))) goto event_1843_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)-0.1, 5));
    }
    event_1843_35_end: ;
}
void Frames::event_func_8986()
{
    // event 1844_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1844_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-2))) goto event_1844_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)) > (60))) goto event_1844_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(2, 1);
    }
    event_1844_35_end: ;
}
void Frames::event_func_8987()
{
    // event 1845_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1845_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (-2))) goto event_1845_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)) <= (5))) goto event_1845_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)) <= (60))) goto event_1845_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
    }
    event_1845_35_end: ;
}
void Frames::event_func_8988()
{
    // event 1846_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1846_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1846_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1846_35_end: ;
}
void Frames::event_func_8989()
{
    // event 1847_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1847_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (0))) goto event_1847_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->move_back();
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->move_back();
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->move_back();
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->move_back();
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1847_35_end: ;
}
void Frames::event_func_8990()
{
    // event 1848_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1848_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (0))) goto event_1848_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, (((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9))%MathHelper()%360);
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*10)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2));
            ((Active*)*it)->set_angle(sin_deg((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)-30-((Active*)*it)->alterables->values.get(0)*10))*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*10)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2));
            ((Active*)*it)->set_angle(0-sin_deg((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)-30-((Active*)*it)->alterables->values.get(0)*10))*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_x()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*sin_deg(((Active*)*it)->alterables->values.get(0)*35)*-50);
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_y()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*(((Active*)*it)->alterables->values.get(0)*-2)+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*(-0.1+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)*0.01));
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_angle(-10+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*10, 0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_angle(10+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)-sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*10, 0);
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            if (parent == NULL) goto pos_end_1848_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1848_35_0: ;
        }
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*(1+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)-60)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*0.004))+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
    }
    event_1848_35_end: ;
}
void Frames::event_func_8991()
{
    // event 1849_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1849_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) >= (1))) goto event_1849_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) <= (3))) goto event_1849_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(1, (((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+4)%MathHelper()%360);
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*0.5);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*0.5);
            ((Active*)*it)->set_angle(0-sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*(((Active*)*it)->alterables->values.get(0)+1)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_x()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*sin_deg(((Active*)*it)->alterables->values.get(0)*35)*-50);
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_y()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*(((Active*)*it)->alterables->values.get(0)*-2)+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*-0.1);
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_angle(-10+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*10, 0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_x()+cos_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*24);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_action_y()+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3))*-24);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_angle(10+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3)-sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1)+180)*10, 0);
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            if (parent == NULL) goto pos_end_1849_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1849_35_0: ;
        }
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*(1+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(2)*0.005))+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
    }
    event_1849_35_end: ;
}
void Frames::event_func_8992()
{
    // event 1850_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1850_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1850_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) == (-1))) goto event_1850_35_end;
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            if (parent == NULL) goto pos_end_1850_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1850_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_animation(7);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_direction(16);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_direction(16);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_direction(16);
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1850_35_end: ;
}
void Frames::event_func_8993()
{
    // event 1851_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1851_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1851_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) == (1))) goto event_1851_35_end;
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            if (parent == NULL) goto pos_end_1851_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1851_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(7);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_direction(0);
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_animation(7);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_direction(0);
    }
    event_1851_35_end: ;
}
void Frames::event_func_8994()
{
    // event 1852_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1852_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) != (4))) goto event_1852_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5)+sin_deg(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(1))*(-12.5+((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(9)*0.5));
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_angle(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bosskujackerbase_2120_instances));
            if (parent == NULL) goto pos_end_1852_35_0;
            ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1852_35_0: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_angle(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->move_back(((Active*)get_instance(bosskujackerbase_2120_instances)));
        {
            bosskujackerwing1_2123_instances.clear_selection();
            SavedSelection extra_bosskujackerwing1_2123_instances(bosskujackerwing1_2123_instances);
            for (SavedIterator selected(extra_bosskujackerwing1_2123_instances); !selected.end(); ++selected) {
                foreach_instance_wings1 = ((Active*)*selected);
                foreach_wings1_35();
            }
        }
        {
            bosskujackerwing2_2124_instances.clear_selection();
            SavedSelection extra_bosskujackerwing2_2124_instances(bosskujackerwing2_2124_instances);
            for (SavedIterator selected(extra_bosskujackerwing2_2124_instances); !selected.end(); ++selected) {
                foreach_instance_wings2 = ((Active*)*selected);
                foreach_wings2_35();
            }
        }
    }
    event_1852_35_end: ;
}
void Frames::event_func_8995()
{
    // event 1855_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1855_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosskujackerhead2_2121_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1855_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) != (4))) goto event_1855_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosskujackerhead2_2121_instances, it.current_index));
            if (parent == NULL) goto pos_end_1855_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1855_35_0: ;
        }
    }
    event_1855_35_end: ;
}
void Frames::event_func_8996()
{
    // event 1856_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1856_35_end;
        bosstailtracker_2070_instances.clear_selection();
        spread_value(bosstailtracker_2070_instances, 0, 0);
    }
    event_1856_35_end: ;
}
void Frames::event_func_8997()
{
    // event 1857_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1857_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1857_35_end;
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1857_35_end: ;
}
void Frames::event_func_8998()
{
    // event 1858_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1858_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1858_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3), 0);
        }
        FrameObject * single_instance_1858_35_0; single_instance_1858_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosskujackerhead_2126_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosstailtracker_2070(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1858_35_0 == NULL)
                    single_instance_1858_35_0 = new_obj;
            }
        }
        if (single_instance_1858_35_0 == NULL) {
            single_instance_1858_35_0 = add_object(create_bosstailtracker_2070(0, 0), 0);
            single_instance_1858_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1858_35_0))->alterables->values.set(1, ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(3));
    }
    event_1858_35_end: ;
}
void Frames::event_func_8999()
{
    // event 1859_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1859_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1859_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1859_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1859_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1859_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1859_35_0: ;
        }
    }
    event_1859_35_end: ;
}
void Frames::event_func_9000()
{
    // event 1860_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1860_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1860_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1860_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1860_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1860_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1860_35_0: ;
        }
    }
    event_1860_35_end: ;
}
void Frames::event_func_9001()
{
    // event 1861_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1861_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1861_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1861_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1861_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1861_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1861_35_0: ;
        }
    }
    event_1861_35_end: ;
}
void Frames::event_func_9002()
{
    // event 1862_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1862_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1862_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1862_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1862_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1862_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1862_35_0: ;
        }
    }
    event_1862_35_end: ;
}
void Frames::event_func_9003()
{
    // event 1863_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1863_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1863_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1863_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1863_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1863_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1863_35_0: ;
        }
    }
    event_1863_35_end: ;
}
void Frames::event_func_9004()
{
    // event 1864_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1864_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1864_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1864_35_end;
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead2_2121_instances.has_selection()) goto event_1864_35_end;
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1864_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1864_35_0: ;
        }
    }
    event_1864_35_end: ;
}
void Frames::event_func_9005()
{
    // event 1865_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1865_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1865_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) == (-1))) goto event_1865_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1865_35_end;
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1865_35_0;
            ((Active*)get_instance(bosskujackerbase_2120_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1865_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1865_35_1;
            ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1865_35_1: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1865_35_2;
            ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1865_35_2: ;
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1865_35_3;
            ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1865_35_3: ;
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*0.25)+((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1)-80, 0);
        }
    }
    event_1865_35_end: ;
}
void Frames::event_func_9006()
{
    // event 1866_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1866_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1866_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(10)) == (1))) goto event_1866_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1866_35_end;
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1866_35_0;
            ((Active*)get_instance(bosskujackerbase_2120_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1866_35_0: ;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1866_35_1;
            ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1866_35_1: ;
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1866_35_2;
            ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1866_35_2: ;
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances));
            if (parent == NULL) goto pos_end_1866_35_3;
            ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1866_35_3: ;
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_angle(((Active*)get_single(bosstailtracker_2070_instances, default_active_instance))->alterables->values.get(1), 0);
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get_int(1)*-0.25)+((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120-180, 0);
        }
    }
    event_1866_35_end: ;
}
void Frames::event_func_9007()
{
    // event 1867_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1867_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1867_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1867_35_end;
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2124_instances.has_selection()) goto event_1867_35_end;
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1867_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1867_35_end: ;
}
void Frames::event_func_9008()
{
    // event 1868_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1868_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1868_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1868_35_end;
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2123_instances.has_selection()) goto event_1868_35_end;
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1868_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1868_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1868_35_end: ;
}
void Frames::event_func_9009()
{
    // event 1869_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1869_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1869_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1869_35_end;
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2124_instances.has_selection()) goto event_1869_35_end;
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1869_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1869_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1869_35_end: ;
}
void Frames::event_func_9010()
{
    // event 1870_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1870_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1870_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1870_35_end;
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2123_instances.has_selection()) goto event_1870_35_end;
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1870_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1870_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1870_35_end: ;
}
void Frames::event_func_9011()
{
    // event 1871_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1871_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1871_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1871_35_end;
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2124_instances.has_selection()) goto event_1871_35_end;
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1871_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1871_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1871_35_end: ;
}
void Frames::event_func_9012()
{
    // event 1872_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1872_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1872_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1872_35_end;
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2123_instances.has_selection()) goto event_1872_35_end;
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1872_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1872_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1872_35_end: ;
}
void Frames::event_func_9013()
{
    // event 1873_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1873_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1873_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1873_35_end;
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing2_2124_instances.has_selection()) goto event_1873_35_end;
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1873_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1873_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1873_35_end: ;
}
void Frames::event_func_9014()
{
    // event 1874_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1874_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(8)) == (4))) goto event_1874_35_end;
        bosstailtracker_2070_instances.clear_selection();
        for (ObjectIterator it(bosstailtracker_2070_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!bosstailtracker_2070_instances.has_selection()) goto event_1874_35_end;
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bosskujackerwing1_2123_instances.has_selection()) goto event_1874_35_end;
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosstailtracker_2070_instances, it.current_index));
            if (parent == NULL) goto pos_end_1874_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1874_35_0: ;
        }
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosstailtracker_2070_instances, it.current_index, default_active_instance))->alterables->values.get(1), 0);
        }
    }
    event_1874_35_end: ;
}
void Frames::event_func_9015()
{
    // event 1875_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1875_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosskujackertail_2117_instances, it.current_index));
            if (parent == NULL) goto pos_end_1875_35_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1875_35_0: ;
        }
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosskujackertail_2117_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bosskujackertailtarget_2122_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1875_35_end: ;
}
void Frames::event_func_9016()
{
    // event 1876_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1876_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1876_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1876_35_end: ;
}
void Frames::event_func_9017()
{
    // event 1877_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1877_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2147483648)) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1877_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        FrameObject * single_instance_1877_35_0; single_instance_1877_35_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosskujackertailtarget_2122_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1877_35_0 == NULL)
                    single_instance_1877_35_0 = new_obj;
            }
        }
        if (single_instance_1877_35_0 == NULL) {
            single_instance_1877_35_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1877_35_0->destroy();
        }
        ((Active*)((Active*)single_instance_1877_35_0))->alterables->values.set(0, ((Active*)get_single(bosskujackertailtarget_2122_instances, default_active_instance))->alterables->values.get_int(3));
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1877_35_end: ;
}
void Frames::event_func_9018()
{
    // event 1878_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1878_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (((Active*)get_instance(effectsexplosion02_428_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1878_35_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosskujackertailtarget_2122_instances, it.current_index));
            if (parent == NULL) goto pos_end_1878_35_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1878_35_0: ;
        }
    }
    event_1878_35_end: ;
}
void Frames::event_func_9019()
{
    // event 1879_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1879_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(18)) == (4))) goto event_1879_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1879_35_end;
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1879_35_end: ;
}
void Frames::event_func_9020()
{
    // event 1880_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1880_35_end;
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosskujackertailtarget_2122_instances.has_selection()) goto event_1880_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1880_35_end: ;
}
void Frames::event_func_9021()
{
    // event 1881_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1881_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2126_instances.has_selection()) goto event_1881_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 3);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_direction(1);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_direction(1);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_direction(1);
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(2, 60);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 5);
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(18, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1881_35_end: ;
}
void Frames::event_func_9022()
{
    // event 1882_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1882_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2126_instances.has_selection()) goto event_1882_35_end;
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1882_35_end: ;
}
void Frames::event_func_9023()
{
    // event 1883_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1883_35_end;
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosskujackerhead_2126_instances.has_selection()) goto event_1883_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(18)) >= (5))) goto event_1883_35_end;
        if (once_condition_1883_35) goto event_1883_35_end;
        once_condition_1883_35 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(12, -9999);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(8, 0);
            group_pause_1 = false;
    
    }
    event_1883_35_end: ;
}
void Frames::event_func_9024()
{
    // event 1884_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1884_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) > (0))) goto event_1884_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) < (150))) goto event_1884_35_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_frame(global_values->get_int(3)%MathHelper()%2);
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%2);
        }
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1884_35_end: ;
}
void Frames::event_func_9025()
{
    // event 1885_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1885_35_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1885_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) > (0))) goto event_1885_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) < (150))) goto event_1885_35_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 3);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bosskujackerbase_2120_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosskujackerbase_2120_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1885_35_end: ;
}
void Frames::event_func_9026()
{
    // event 1886_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1886_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) > (0))) goto event_1886_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) < (0))) goto event_1886_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.add(6, 0.2);
    }
    event_1886_35_end: ;
}
void Frames::event_func_9027()
{
    // event 1887_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1887_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) > (0))) goto event_1887_35_end;
        if (!((((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.get(6)) > (0))) goto event_1887_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.sub(6, 0.2);
    }
    event_1887_35_end: ;
}
void Frames::event_func_9028()
{
    // event 1888_35
    bool or_result_1888_35 = false;
    bool or_temp_result_1888_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1888_35_0_end;
        bosskujackerpilot_2125_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (60))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2125_instances.has_selection()) goto or_event_1888_35_0_end;
        or_result_1888_35 = true;
        or_temp_result_1888_35_0 = true;
    }
    or_event_1888_35_0_end: ;
    bosskujackerpilot_2125_instances.clear_saved_selection();
    if (or_temp_result_1888_35_0) {
        bosskujackerpilot_2125_instances.save_selection();
    }
    // event 1888_35
    bool or_temp_result_1888_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1888_35_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1888_35_1_end;
        bosskujackerpilot_2125_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (150))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2125_instances.has_selection()) goto or_event_1888_35_1_end;
        or_result_1888_35 = true;
        or_temp_result_1888_35_1 = true;
        or_event_1888_35_1_end: ;
        if (or_temp_result_1888_35_1) {
            bosskujackerpilot_2125_instances.save_selection();
        }
        if (!or_result_1888_35) goto or_final_or_event_1888_35_1_end;
        bosskujackerpilot_2125_instances.empty_selection();
        if (or_temp_result_1888_35_0 || or_temp_result_1888_35_1) {
            bosskujackerpilot_2125_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_1888_35_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1888_35_0_end;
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
        dynamic_1888_35_0_end: ;
        // {}
        // {(2125, 2): 'bosskujackerpilot_2125_instances'}
    }
    or_final_or_event_1888_35_1_end: ;
}
void Frames::event_func_9029()
{
    // event 1889_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1889_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) >= (60))) goto event_1889_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) < (150))) goto event_1889_35_end;
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 15);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
    }
    event_1889_35_end: ;
}
void Frames::event_func_9030()
{
    // event 1890_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1890_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (150))) goto event_1890_35_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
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
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1890_35_end: ;
}
void Frames::event_func_9031()
{
    // event 1891_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1891_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (151))) goto event_1891_35_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(3, 1);
    }
    event_1891_35_end: ;
}
void Frames::event_func_9032()
{
    // event 1892_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1892_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (151))) goto event_1892_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(3)) >= (16))) goto event_1892_35_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1892_35_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_1892_35_end: ;
}
void Frames::event_func_9033()
{
    // event 1893_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1893_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (151))) goto event_1893_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(3)) >= (16))) goto event_1893_35_end;
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 1460);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1192);
        leveldarksky_2082_instances.clear_selection();
        for (ObjectIterator it(leveldarksky_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(4, 1556);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(5, 1046);
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        levelsbplatform1_2109_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform1_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(9, 5);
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
        // {(2126, 2): 'bosskujackerhead_2126_instances', (463, 2): 'playerskinmilla_463_instances', (436, 2): 'playerskinspade_436_instances', (2110, 2): 'levelsbplatformflame1_2110_instances', (467, 2): 'playerskintorque_467_instances', (435, 2): 'playerskinsash_435_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2082, 2): 'leveldarksky_2082_instances', (462, 2): 'playerskincarol_462_instances', (2117, 2): 'bosskujackertail_2117_instances'}
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->force_animation(0);
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerleg1_2119_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->force_animation(0);
        ((Active*)get_instance(bosskujackerleg2_2118_instances))->set_direction(0);
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosskujackerbase_2120_instances))->set_direction(0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosskujackerbase_2120_instances))->alterables->values.set(7, 0);
    }
    event_1893_35_end: ;
}
void Frames::event_func_9034()
{
    // event 1894_35
    bool or_result_1894_35 = false;
    bool or_temp_result_1894_35_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1894_35_0_end;
        bosskujackerpilot_2125_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (152))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2125_instances.has_selection()) goto or_event_1894_35_0_end;
        or_result_1894_35 = true;
        or_temp_result_1894_35_0 = true;
    }
    or_event_1894_35_0_end: ;
    bosskujackerpilot_2125_instances.clear_saved_selection();
    if (or_temp_result_1894_35_0) {
        bosskujackerpilot_2125_instances.save_selection();
    }
    // event 1894_35
    bool or_temp_result_1894_35_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto or_event_1894_35_1_end;
        bosskujackerpilot_2125_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (154))) { it.deselect(); continue; }
        }
        if (!bosskujackerpilot_2125_instances.has_selection()) goto or_event_1894_35_1_end;
        or_result_1894_35 = true;
        or_temp_result_1894_35_1 = true;
        or_event_1894_35_1_end: ;
        if (or_temp_result_1894_35_1) {
            bosskujackerpilot_2125_instances.save_selection();
        }
        if (!or_result_1894_35) goto or_final_or_event_1894_35_1_end;
        bosskujackerpilot_2125_instances.empty_selection();
        if (or_temp_result_1894_35_0 || or_temp_result_1894_35_1) {
            bosskujackerpilot_2125_instances.restore_selection();
        }
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -60);
        }
    }
    or_final_or_event_1894_35_1_end: ;
}
void Frames::event_func_9035()
{
    // event 1895_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1895_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (152))) goto event_1895_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(3)) > (100))) goto event_1895_35_end;
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.set(3, 0);
    }
    event_1895_35_end: ;
}
void Frames::event_func_9036()
{
    // event 1896_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1896_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (153))) goto event_1896_35_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1896_35_end: ;
}
void Frames::event_func_9037()
{
    // event 1897_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prince_dail_1)) goto event_1897_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(2)) == (153))) goto event_1897_35_end;
        if (!((((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.get(3)) >= (64))) goto event_1897_35_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(bosskujackerpilot_2125_instances))->alterables->values.set(3, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_04_04_ogg_176, 25-1);
    }
    event_1897_35_end: ;
}
