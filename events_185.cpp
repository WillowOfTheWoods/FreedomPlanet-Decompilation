#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14582()
{
    // event 1827_64
    bool or_result_1827_64 = false;
    bool or_temp_result_1827_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1827_64_0_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1827_64_0_end;
        or_result_1827_64 = true;
        or_temp_result_1827_64_0 = true;
    }
    or_event_1827_64_0_end: ;
    bossdailcard_3376_instances.clear_saved_selection();
    if (or_temp_result_1827_64_0) {
        bossdailcard_3376_instances.save_selection();
    }
    // event 1827_64
    bool or_temp_result_1827_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1827_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1827_64_1_end;
        or_result_1827_64 = true;
        or_temp_result_1827_64_1 = true;
        or_event_1827_64_1_end: ;
        if (or_temp_result_1827_64_1) {
            bossdailcard_3376_instances.save_selection();
        }
        if (!or_result_1827_64) goto or_final_or_event_1827_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        if (or_temp_result_1827_64_0 || or_temp_result_1827_64_1) {
            bossdailcard_3376_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(8)+get_max(get_min(((((get_angle_int(((Active*)*it)->get_x()-((Active*)get_instance(player_406_instances))->get_x(), ((Active*)*it)->get_y()-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)*it)->alterables->values.get(8)+540)%MathHelper()%360)-180), 45), -1*45));
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    or_final_or_event_1827_64_1_end: ;
}
void Frames::event_func_14583()
{
    // event 1828_64
    bool or_result_1828_64 = false;
    bool or_temp_result_1828_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1828_64_0_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (40))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1828_64_0_end;
        or_result_1828_64 = true;
        or_temp_result_1828_64_0 = true;
    }
    or_event_1828_64_0_end: ;
    bossdailcard_3376_instances.clear_saved_selection();
    if (or_temp_result_1828_64_0) {
        bossdailcard_3376_instances.save_selection();
    }
    // event 1828_64
    bool or_temp_result_1828_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto or_event_1828_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto or_event_1828_64_1_end;
        or_result_1828_64 = true;
        or_temp_result_1828_64_1 = true;
        or_event_1828_64_1_end: ;
        if (or_temp_result_1828_64_1) {
            bossdailcard_3376_instances.save_selection();
        }
        if (!or_result_1828_64) goto or_final_or_event_1828_64_1_end;
        bossdailcard_3376_instances.clear_selection();
        if (or_temp_result_1828_64_0 || or_temp_result_1828_64_1) {
            bossdailcard_3376_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(9, 2);
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(8))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(8))*-8);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_1828_64_1_end: ;
}
void Frames::event_func_14584()
{
    // event 1829_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1829_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1829_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1829_64_end: ;
}
void Frames::event_func_14585()
{
    // event 1830_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1830_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (15))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1830_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1830_64_end: ;
}
void Frames::event_func_14586()
{
    // event 1831_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1831_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1831_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, (((Active*)*it)->alterables->values.get(10)*9+((Active*)*it)->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(11, (((Active*)*it)->alterables->values.get(11)*9+((Active*)*it)->get_y())*0.1);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1831_64_end: ;
}
void Frames::event_func_14587()
{
    // event 1832_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1832_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (height))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1832_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1832_64_end: ;
}
void Frames::event_func_14588()
{
    // event 1833_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1833_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1833_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1833_64_end: ;
}
void Frames::event_func_14589()
{
    // event 1834_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1834_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1834_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1834_64_end: ;
}
void Frames::event_func_14590()
{
    // event 1835_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1835_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1835_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1835_64_end: ;
}
void Frames::event_func_14591()
{
    // event 1836_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1836_64_end;
        bossdailcardeffect_3368_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossdailcardeffect_3368_instances, player_406_instances)) goto event_1836_64_end;
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!bossdailcardeffect_3368_instances.has_selection()) goto event_1836_64_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1836_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1836_64_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1836_64_end: ;
}
void Frames::event_func_14592()
{
    // event 1837_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1837_64_end;
        bossdailcardtrail_3367_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossdailcardtrail_3367_instances, player_406_instances)) goto event_1837_64_end;
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!bossdailcardtrail_3367_instances.has_selection()) goto event_1837_64_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1837_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1837_64_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1837_64_end: ;
}
void Frames::event_func_14593()
{
    // event 1838_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1838_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1838_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcardtrail_3367_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcardeffect_3368_instances.clear_selection();
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1838_64_end: ;
}
void Frames::event_func_14594()
{
    // event 1839_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1839_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1839_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1839_64_1; single_instance_1839_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1839_64_1 == NULL)
                    single_instance_1839_64_1 = new_obj;
            }
        }
        if (single_instance_1839_64_1 == NULL) {
            single_instance_1839_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1839_64_1->destroy();
        }
        FrameObject * single_instance_1839_64_2; single_instance_1839_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1839_64_2 == NULL)
                    single_instance_1839_64_2 = new_obj;
            }
        }
        if (single_instance_1839_64_2 == NULL) {
            single_instance_1839_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1839_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1839_64_2))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1839_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1839_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1839_64_2))->alterables->flags.enable(1);
    }
    event_1839_64_end: ;
}
void Frames::event_func_14595()
{
    // event 1840_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1840_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1840_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1840_64_1; single_instance_1840_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + -8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1840_64_1 == NULL)
                    single_instance_1840_64_1 = new_obj;
            }
        }
        if (single_instance_1840_64_1 == NULL) {
            single_instance_1840_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1840_64_1->destroy();
        }
        FrameObject * single_instance_1840_64_2; single_instance_1840_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1840_64_2 == NULL)
                    single_instance_1840_64_2 = new_obj;
            }
        }
        if (single_instance_1840_64_2 == NULL) {
            single_instance_1840_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1840_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->values.set(3, 7);
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->values.set(2, -3);
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->values.set(12, -45);
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1840_64_2))->alterables->flags.enable(1);
    }
    event_1840_64_end: ;
}
void Frames::event_func_14596()
{
    // event 1841_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1841_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1841_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1841_64_1; single_instance_1841_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1841_64_1 == NULL)
                    single_instance_1841_64_1 = new_obj;
            }
        }
        if (single_instance_1841_64_1 == NULL) {
            single_instance_1841_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1841_64_1->destroy();
        }
        FrameObject * single_instance_1841_64_2; single_instance_1841_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1841_64_2 == NULL)
                    single_instance_1841_64_2 = new_obj;
            }
        }
        if (single_instance_1841_64_2 == NULL) {
            single_instance_1841_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1841_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->values.set(3, 7);
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->values.set(12, 45);
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1841_64_2))->alterables->flags.enable(1);
    }
    event_1841_64_end: ;
}
void Frames::event_func_14597()
{
    // event 1842_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1842_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1842_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1842_64_1; single_instance_1842_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + -8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1842_64_1 == NULL)
                    single_instance_1842_64_1 = new_obj;
            }
        }
        if (single_instance_1842_64_1 == NULL) {
            single_instance_1842_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1842_64_1->destroy();
        }
        FrameObject * single_instance_1842_64_2; single_instance_1842_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1842_64_2 == NULL)
                    single_instance_1842_64_2 = new_obj;
            }
        }
        if (single_instance_1842_64_2 == NULL) {
            single_instance_1842_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1842_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->values.set(2, -6);
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->values.set(12, -45);
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1842_64_2))->alterables->flags.enable(1);
    }
    event_1842_64_end: ;
}
void Frames::event_func_14598()
{
    // event 1843_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1843_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1843_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1843_64_1; single_instance_1843_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1843_64_1 == NULL)
                    single_instance_1843_64_1 = new_obj;
            }
        }
        if (single_instance_1843_64_1 == NULL) {
            single_instance_1843_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1843_64_1->destroy();
        }
        FrameObject * single_instance_1843_64_2; single_instance_1843_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1843_64_2 == NULL)
                    single_instance_1843_64_2 = new_obj;
            }
        }
        if (single_instance_1843_64_2 == NULL) {
            single_instance_1843_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1843_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->values.set(12, 45);
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1843_64_2))->alterables->flags.enable(1);
    }
    event_1843_64_end: ;
}
void Frames::event_func_14599()
{
    // event 1844_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1844_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1844_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1844_64_1; single_instance_1844_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + -8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1844_64_1 == NULL)
                    single_instance_1844_64_1 = new_obj;
            }
        }
        if (single_instance_1844_64_1 == NULL) {
            single_instance_1844_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1844_64_1->destroy();
        }
        FrameObject * single_instance_1844_64_2; single_instance_1844_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1844_64_2 == NULL)
                    single_instance_1844_64_2 = new_obj;
            }
        }
        if (single_instance_1844_64_2 == NULL) {
            single_instance_1844_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1844_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->values.set(3, 3);
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->values.set(2, -9);
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->values.set(12, -45);
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1844_64_2))->alterables->flags.enable(1);
    }
    event_1844_64_end: ;
}
void Frames::event_func_14600()
{
    // event 1845_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1845_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1845_64_end;
        bossdailcardtrail_3367_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossdailcardtrail_3367(77, -49), 1);
            bossdailcardtrail_3367_instances.add_back();
        }
        FrameObject * single_instance_1845_64_1; single_instance_1845_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcardeffect_3368(parent->get_action_x() - parent->layer->off_x + 8, parent->get_action_y() - parent->layer->off_y + -2), parent->layer);
                if (single_instance_1845_64_1 == NULL)
                    single_instance_1845_64_1 = new_obj;
            }
        }
        if (single_instance_1845_64_1 == NULL) {
            single_instance_1845_64_1 = add_object(create_bossdailcardeffect_3368(0, 0), 0);
            single_instance_1845_64_1->destroy();
        }
        FrameObject * single_instance_1845_64_2; single_instance_1845_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossdailcard_3376(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1845_64_2 == NULL)
                    single_instance_1845_64_2 = new_obj;
            }
        }
        if (single_instance_1845_64_2 == NULL) {
            single_instance_1845_64_2 = add_object(create_bossdailcard_3376(0, 0), 0);
            single_instance_1845_64_2->destroy();
        }
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->values.set(3, 3);
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->values.set(2, 9);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->values.set(12, 45);
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->values.set(9, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->values.set(7, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->flags.get(2)*99);
        ((Active*)((Active*)single_instance_1845_64_2))->alterables->flags.enable(1);
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
    }
    event_1845_64_end: ;
}
void Frames::event_func_14601()
{
    // event 1846_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1846_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1846_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1846_64_end: ;
}
void Frames::event_func_14602()
{
    // event 1847_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1847_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1847_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 10);
            ((Active*)*it)->alterables->values.set(9, 5);
        }
        media.stop_sample(SOUND_KUJACKER_CHARGELIGHTNING_271);
        media.play_id(SOUND_KUJACKER_CHARGELIGHTNING_271, -1, 1);
    }
    event_1847_64_end: ;
}
void Frames::event_func_14603()
{
    // event 1848_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1848_64_end;
        bossdailcardeffect_3368_instances.clear_selection();
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!bossdailcardeffect_3368_instances.has_selection()) goto event_1848_64_end;
        for (ObjectIterator it(bossdailcardeffect_3368_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1848_64_end: ;
}
void Frames::event_func_14604()
{
    // event 1849_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1849_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (90))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1849_64_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-64);
        }
    }
    event_1849_64_end: ;
}
void Frames::event_func_14605()
{
    // event 1850_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1850_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-90))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1850_64_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+64);
        }
    }
    event_1850_64_end: ;
}
void Frames::event_func_14606()
{
    // event 1851_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1851_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (6))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1851_64_end;
        {
            SavedSelection extra_bossdailcard_3376_instances(bossdailcard_3376_instances);
            for (SavedIterator it(extra_bossdailcard_3376_instances); !it.end(); ++it) {
                foreach_instance_bolt = ((Active*)*it);
                foreach_bolt_64();
            }
        }
    }
    event_1851_64_end: ;
}
void Frames::event_func_14607()
{
    // event 1854_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1854_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1854_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%4);
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
        }
    }
    event_1854_64_end: ;
}
void Frames::event_func_14608()
{
    // event 1855_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1855_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1855_64_end: ;
}
void Frames::event_func_14609()
{
    // event 1856_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1856_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1856_64_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1856_64_end: ;
}
void Frames::event_func_14610()
{
    // event 1857_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1857_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1857_64_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1857_64_end: ;
}
void Frames::event_func_14611()
{
    // event 1858_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1858_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1858_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        media.stop_sample(SOUND_KUJACKER_LIGHTNING_270);
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_direction(1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(64);
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 15));
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y(frame_top());
    }
    event_1858_64_end: ;
}
void Frames::event_func_14612()
{
    // event 1859_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1859_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1859_64_end;
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1859_64_end: ;
}
void Frames::event_func_14613()
{
    // event 1860_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1860_64_end;
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
        }
        if (!bossdailcard_3376_instances.has_selection()) goto event_1860_64_end;
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(false);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(1);
    }
    event_1860_64_end: ;
}
void Frames::event_func_14614()
{
    // event 1861_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1861_64_end;
        bosslightning2_2071_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslightning2_2071_instances, playercharactersensor_400_instances)) goto event_1861_64_end;
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!bosslightning2_2071_instances.has_selection()) goto event_1861_64_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1861_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1861_64_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1861_64_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1861_64_end: ;
}
void Frames::event_func_14615()
{
    // event 1862_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1862_64_end;
        if (!((bossdailcardeffect_3368_instances.size()) > (bossdailcard_3376_instances.size()))) goto event_1862_64_end;
        bossdailcardeffect_3368_instances.clear_selection();
        FrameObject * single_instance_1862_64_0; single_instance_1862_64_0 = pick_random(bossdailcardeffect_3368_instances);
        if (single_instance_1862_64_0 == NULL) goto event_1862_64_end;
        ((Active*)((Active*)single_instance_1862_64_0))->destroy();
    }
    event_1862_64_end: ;
}
void Frames::event_func_14616()
{
    // event 1863_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1863_64_end;
        if (!((bossdailcardtrail_3367_instances.size()) > (bossdailcard_3376_instances.size()))) goto event_1863_64_end;
        bossdailcardtrail_3367_instances.clear_selection();
        FrameObject * single_instance_1863_64_0; single_instance_1863_64_0 = pick_random(bossdailcardtrail_3367_instances);
        if (single_instance_1863_64_0 == NULL) goto event_1863_64_end;
        ((Active*)((Active*)single_instance_1863_64_0))->destroy();
    }
    event_1863_64_end: ;
}
void Frames::event_func_14617()
{
    // event 1864_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1864_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1864_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1864_64_end: ;
}
void Frames::event_func_14618()
{
    // event 1865_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1865_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1865_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(0, 500);
        }
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1865_64_end: ;
}
void Frames::event_func_14619()
{
    // event 1866_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1866_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (2))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1866_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
        }
        FrameObject * single_instance_1866_64_0; single_instance_1866_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossdail_3375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldmagnetic_334(parent->x + 0, parent->y + -32), parent->layer);
                if (single_instance_1866_64_0 == NULL)
                    single_instance_1866_64_0 = new_obj;
            }
        }
        if (single_instance_1866_64_0 == NULL) {
            single_instance_1866_64_0 = add_object(create_shieldmagnetic_334(0, 0), 0);
            single_instance_1866_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1866_64_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1866_64_0))->force_animation(7);
    }
    event_1866_64_end: ;
}
void Frames::event_func_14620()
{
    // event 1867_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1867_64_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1867_64_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossdail_3375_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -32);
            pos_end_1867_64_0: ;
        }
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1867_64_end: ;
}
void Frames::event_func_14621()
{
    // event 1868_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1868_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1868_64_end;
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1868_64_end: ;
}
void Frames::event_func_14622()
{
    // event 1869_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1869_64_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1869_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1869_64_end;
        if (not_always_1869_64 > loop_count) {
            not_always_1869_64 = loop_count + 2;
            goto event_1869_64_end;
        }
        not_always_1869_64 = loop_count + 2;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1869_64_end: ;
}
void Frames::event_func_14623()
{
    // event 1870_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1870_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1870_64_end;
        {
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(4))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        media.stop_sample(SOUND_COMMON_HIT_2_24);
        media.play_id(SOUND_ITEM_SHIELDHIT_315, -1, 1);
    }
    event_1870_64_end: ;
}
void Frames::event_func_14624()
{
    // event 1871_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1871_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1871_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->values.set(2, 30);
        }
    }
    event_1871_64_end: ;
}
void Frames::event_func_14625()
{
    // event 1872_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1872_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1872_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1872_64_end: ;
}
void Frames::event_func_14626()
{
    // event 1873_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1873_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1873_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.set(2, 120);
        }
        media.stop_sample(SOUND_COMMON_HIT_2_24);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_DAIL_HURT1_355, -1, 1);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1873_64_end: ;
}
void Frames::event_func_14627()
{
    // event 1874_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1874_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (8))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1874_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
        }
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1874_64_end: ;
}
void Frames::event_func_14628()
{
    // event 1875_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1875_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1875_64_end;
        if (once_condition_1875_64) goto event_1875_64_end;
        once_condition_1875_64 = true;
        media.play_id(SOUND_DAIL_NOTFINISHED_357, -1, 1);
    }
    event_1875_64_end: ;
}
void Frames::event_func_14629()
{
    // event 1876_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1876_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (5))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1876_64_end;
        if (once_condition_1876_64) goto event_1876_64_end;
        once_condition_1876_64 = true;
        media.play_id(SOUND_DAIL_WHATISTHIS_356, -1, 1);
    }
    event_1876_64_end: ;
}
void Frames::event_func_14630()
{
    // event 1877_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1877_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_instance(bossdail_3375_instances, default_active_instance))->alterables->values.get(8)*12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1877_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(8, 50+(((Active*)*it)->alterables->values.get_int(3)%MathHelper()%10)*15);
        }
    }
    event_1877_64_end: ;
}
void Frames::event_func_14631()
{
    // event 1878_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1878_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1878_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1878_64_end: ;
}
void Frames::event_func_14632()
{
    // event 1879_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1879_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1879_64_end;
        if (!((((Active*)get_single(bossshadebeasteye_3362_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%2) == (1))) goto event_1879_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (70))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1879_64_end;
        FrameObject * single_instance_1879_64_0; single_instance_1879_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossshadebeasteye_3362_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybeastiris_3369(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1879_64_0 == NULL)
                    single_instance_1879_64_0 = new_obj;
            }
        }
        if (single_instance_1879_64_0 == NULL) {
            single_instance_1879_64_0 = add_object(create_enemybeastiris_3369(0, 0), 0);
            single_instance_1879_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1879_64_0))->alterables->values.set(4, (((Active*)get_single(bossshadebeasteye_3362_instances, default_active_instance))->get_x()-((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_x())*0.05);
        ((Active*)((Active*)single_instance_1879_64_0))->alterables->values.set(22, ((((Active*)get_single(bossshadebeasteye_3362_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/2)%MathHelper()%2)*3);
        ((Active*)((Active*)single_instance_1879_64_0))->alterables->values.set(3, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-25);
    }
    event_1879_64_end: ;
}
void Frames::event_func_14633()
{
    // event 1880_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1880_64_end;
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3362_instances.has_selection()) goto event_1880_64_end;
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1880_64_end: ;
}
void Frames::event_func_14634()
{
    // event 1881_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1881_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1881_64_end;
        if (not_always_1881_64 > loop_count) {
            not_always_1881_64 = loop_count + 2;
            goto event_1881_64_end;
        }
        not_always_1881_64 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeasttoptooth_3379_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeastbottomtooth_3380_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeastmouth_3377_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3377_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_da_dail_no_ogg_222, 28-1);
    }
    event_1881_64_end: ;
}
void Frames::event_func_14635()
{
    // event 1882_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1882_64_end;
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3373_instances.has_selection()) goto event_1882_64_end;
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastmouth_3377_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3377_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeasttoptooth_3379_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastbottomtooth_3380_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1882_64_end: ;
}
void Frames::event_func_14636()
{
    // event 1883_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1883_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1883_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
        }
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            FrameObject * parent = ((Active*)get_single(bossdail_3375_instances));
            if (parent == NULL) goto pos_end_1883_64_0;
            ((Active*)get_instance(bossdailfall_3382_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1883_64_0: ;
        }
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(0, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(1, ((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->values.get(24));
        ((Active*)get_instance(bossdailfall_3382_instances))->set_visible(true);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(2, ((Active*)get_instance(bossdailfall_3382_instances))->get_x());
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(3, ((Active*)get_instance(bossdailfall_3382_instances))->get_y());
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(5, 1);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bossvortex1_3378_instances))->set_visible(false);
        ((Active*)get_instance(bossvortex2_3381_instances))->set_visible(false);
    }
    event_1883_64_end: ;
}
void Frames::event_func_14637()
{
    // event 1884_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1884_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1884_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        enemybeastiris_3369_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3369_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -80);
        }
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1884_64_end: ;
}
void Frames::event_func_14638()
{
    // event 1885_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1885_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1885_64_end;
        enemybeastiris_3369_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3369_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3369_instances.has_selection()) goto event_1885_64_end;
        for (ObjectIterator it(enemybeastiris_3369_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1.5);
        }
    }
    event_1885_64_end: ;
}
void Frames::event_func_14639()
{
    // event 1886_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1886_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1886_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->set_x(((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(2));
        ((Active*)get_instance(bossdailfall_3382_instances))->set_y(((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(3, ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(1)+0.3, 15));
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1886_64_end: ;
}
void Frames::event_func_14640()
{
    // event 1887_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1887_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1887_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(0)) < (0))) goto event_1887_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->set_direction(0);
    }
    event_1887_64_end: ;
}
void Frames::event_func_14641()
{
    // event 1888_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1888_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1888_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(0)) > (0))) goto event_1888_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->set_direction(16);
    }
    event_1888_64_end: ;
}
void Frames::event_func_14642()
{
    // event 1889_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1889_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1889_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(2)) <= (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+32))) goto event_1889_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+32);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(0, 0);
    }
    event_1889_64_end: ;
}
void Frames::event_func_14643()
{
    // event 1890_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1890_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1890_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(2)) >= (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-32))) goto event_1890_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-32);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(0, 0);
    }
    event_1890_64_end: ;
}
void Frames::event_func_14644()
{
    // event 1891_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1891_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(5)) == (1))) goto event_1891_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(3)) >= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1891_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->set_y(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(bossdailfall_3382_instances))->force_animation(10);
    }
    event_1891_64_end: ;
}
void Frames::event_func_14645()
{
    // event 1892_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1892_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (60))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1892_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_05_03_ogg_223, 28-1);
        media.lock(28-1);
    }
    event_1892_64_end: ;
}
void Frames::event_func_14646()
{
    // event 1893_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1893_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1893_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1893_64_end;
        {
            if (loops == NULL) goto dynamic_1893_64_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1893_64_0_end;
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
        dynamic_1893_64_0_end: ;
        // {}
        // {(3375, 2): 'bossdail_3375_instances'}
        FrameObject * single_instance_1893_64_1; single_instance_1893_64_1 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectvortexburst_3366(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1893_64_1 == NULL)
                    single_instance_1893_64_1 = new_obj;
            }
        }
        if (single_instance_1893_64_1 == NULL) {
            single_instance_1893_64_1 = add_object(create_effectvortexburst_3366(0, 0), 0);
            single_instance_1893_64_1->destroy();
        }
        ((Active*)((Active*)single_instance_1893_64_1))->set_x(((Active*)single_instance_1893_64_1)->get_x()-60+randrange_event(121));
        ((Active*)((Active*)single_instance_1893_64_1))->set_y(((Active*)single_instance_1893_64_1)->get_y()-60+randrange_event(121));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1893_64_end: ;
}
void Frames::event_func_14647()
{
    // event 1894_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1894_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (3))) goto event_1894_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1894_64_end;
        FrameObject * single_instance_1894_64_0; single_instance_1894_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectvortexburst_3366(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1894_64_0 == NULL)
                    single_instance_1894_64_0 = new_obj;
            }
        }
        if (single_instance_1894_64_0 == NULL) {
            single_instance_1894_64_0 = add_object(create_effectvortexburst_3366(0, 0), 0);
            single_instance_1894_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1894_64_0))->set_x(((Active*)single_instance_1894_64_0)->get_x()-60+randrange_event(121));
        ((Active*)((Active*)single_instance_1894_64_0))->set_y(((Active*)single_instance_1894_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_y()-((Active*)get_single(bossshadebeast_3373_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1894_64_end: ;
}
void Frames::event_func_14648()
{
    // event 1895_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1895_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1895_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1895_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        FrameObject * single_instance_1895_64_0; single_instance_1895_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1895_64_0 == NULL)
                    single_instance_1895_64_0 = new_obj;
            }
        }
        if (single_instance_1895_64_0 == NULL) {
            single_instance_1895_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1895_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1895_64_0))->set_y(((Active*)single_instance_1895_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_y()-((Active*)get_single(bossshadebeast_3373_instances, default_active_instance))->get_y()));
        ((Active*)((Active*)single_instance_1895_64_0))->set_x(((Active*)single_instance_1895_64_0)->get_x()-60+randrange_event(121));
    }
    event_1895_64_end: ;
}
void Frames::event_func_14649()
{
    // event 1896_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1896_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (3))) goto event_1896_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1896_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        FrameObject * single_instance_1896_64_0; single_instance_1896_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3373_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1896_64_0 == NULL)
                    single_instance_1896_64_0 = new_obj;
            }
        }
        if (single_instance_1896_64_0 == NULL) {
            single_instance_1896_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1896_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1896_64_0))->set_y(((Active*)single_instance_1896_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3372_instances))->get_y()-((Active*)get_single(bossshadebeast_3373_instances, default_active_instance))->get_y()));
        ((Active*)((Active*)single_instance_1896_64_0))->set_x(((Active*)single_instance_1896_64_0)->get_x()-60+randrange_event(121));
    }
    event_1896_64_end: ;
}
void Frames::event_func_14650()
{
    // event 1897_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1897_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (400))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1897_64_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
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
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_pause_1 = false;
    
        media.unlock(28-1);
    }
    event_1897_64_end: ;
}
void Frames::event_func_14651()
{
    // event 1898_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1898_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1898_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1898_64_end: ;
}
void Frames::event_func_14652()
{
    // event 1899_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1899_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1899_64_end;
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1899_64_end: ;
}
void Frames::event_func_14653()
{
    // event 1900_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1900_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (19))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1900_64_end;
        if (once_condition_1900_64) goto event_1900_64_end;
        once_condition_1900_64 = true;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 1460);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1192);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_64();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(3375, 2): 'bossdail_3375_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100);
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
        // {(3375, 2): 'bossdail_3375_instances'}
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        bossshadebeast_3373_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3373_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeasteye_3362_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3362_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastcrown_3374_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3374_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcard_3376_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcardtrail_3367_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastmouth_3377_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3377_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeasttoptooth_3379_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastbottomtooth_3380_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslightning2_2071_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossvortexhitzone_3365_instances.clear_selection();
        for (ObjectIterator it(bossvortexhitzone_3365_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybeastiris_3369_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3369_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossdailfall_3382_instances))->set_layer(3-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->set_x(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossdailfall_3382_instances))->set_y(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+128);
        ((Active*)get_instance(bossdailfall_3382_instances))->force_animation(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(bossdailfall_3382_instances))->set_direction(0);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(false);
    }
    event_1900_64_end: ;
}
void Frames::event_func_14654()
{
    // event 1901_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1901_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (20))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1901_64_end;
        if (once_condition_1901_64) goto event_1901_64_end;
        once_condition_1901_64 = true;
        FrameObject * single_instance_1901_64_0; single_instance_1901_64_0 = NULL;
        // select single: true false false
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + -48, parent->y + -14), parent->layer);
                if (single_instance_1901_64_0 == NULL)
                    single_instance_1901_64_0 = new_obj;
            }
        }
        if (single_instance_1901_64_0 == NULL) {
            single_instance_1901_64_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1901_64_0->destroy();
        }
        FrameObject * single_instance_1901_64_1; single_instance_1901_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + -48, parent->y + -14), parent->layer);
                if (single_instance_1901_64_1 == NULL)
                    single_instance_1901_64_1 = new_obj;
            }
        }
        if (single_instance_1901_64_1 == NULL) {
            single_instance_1901_64_1 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1901_64_1->destroy();
        }
        ((Active*)((Active*)single_instance_1901_64_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1901_64_0))->set_visible(true);
        ((Active*)((Active*)single_instance_1901_64_1))->set_direction(0);
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 = false;
    
        FrameObject * single_instance_1901_64_2; single_instance_1901_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 72, parent->y + -14), parent->layer);
                if (single_instance_1901_64_2 == NULL)
                    single_instance_1901_64_2 = new_obj;
            }
        }
        if (single_instance_1901_64_2 == NULL) {
            single_instance_1901_64_2 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1901_64_2->destroy();
        }
        FrameObject * single_instance_1901_64_3; single_instance_1901_64_3 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 72, parent->y + -14), parent->layer);
                if (single_instance_1901_64_3 == NULL)
                    single_instance_1901_64_3 = new_obj;
            }
        }
        if (single_instance_1901_64_3 == NULL) {
            single_instance_1901_64_3 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1901_64_3->destroy();
        }
        FrameObject * single_instance_1901_64_4; single_instance_1901_64_4 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 32, parent->y + -14), parent->layer);
                if (single_instance_1901_64_4 == NULL)
                    single_instance_1901_64_4 = new_obj;
            }
        }
        if (single_instance_1901_64_4 == NULL) {
            single_instance_1901_64_4 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1901_64_4->destroy();
        }
        FrameObject * single_instance_1901_64_5; single_instance_1901_64_5 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + -96, parent->y + -14), parent->layer);
                if (single_instance_1901_64_5 == NULL)
                    single_instance_1901_64_5 = new_obj;
            }
        }
        if (single_instance_1901_64_5 == NULL) {
            single_instance_1901_64_5 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1901_64_5->destroy();
        }
        FrameObject * single_instance_1901_64_6; single_instance_1901_64_6 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + -96, parent->y + -14), parent->layer);
                if (single_instance_1901_64_6 == NULL)
                    single_instance_1901_64_6 = new_obj;
            }
        }
        if (single_instance_1901_64_6 == NULL) {
            single_instance_1901_64_6 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1901_64_6->destroy();
        }
        ((Active*)((Active*)single_instance_1901_64_3))->set_visible(true);
        ((Active*)((Active*)single_instance_1901_64_3))->set_direction(16);
        ((Active*)((Active*)single_instance_1901_64_6))->set_visible(true);
        ((Active*)((Active*)single_instance_1901_64_6))->set_direction(0);
        ((Active*)((Active*)single_instance_1901_64_4))->set_visible(true);
        ((Active*)((Active*)single_instance_1901_64_4))->set_direction(16);
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
        FrameObject * single_instance_1901_64_7; single_instance_1901_64_7 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + -32, parent->y + -291), parent->layer);
                if (single_instance_1901_64_7 == NULL)
                    single_instance_1901_64_7 = new_obj;
            }
        }
        if (single_instance_1901_64_7 == NULL) {
            single_instance_1901_64_7 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1901_64_7->destroy();
        }
        ((Active*)((Active*)single_instance_1901_64_7))->set_visible(false);
        ((Active*)((Active*)single_instance_1901_64_7))->set_direction(0);
        ((Active*)((Active*)single_instance_1901_64_7))->force_animation(24);
    }
    event_1901_64_end: ;
}
void Frames::event_func_14655()
{
    // event 1902_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1902_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1902_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1902_64_end: ;
}
void Frames::event_func_14656()
{
    // event 1903_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1903_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (164))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1903_64_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1903_64_end: ;
}
void Frames::event_func_14657()
{
    // event 1904_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1904_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (164))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1904_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1904_64_end: ;
}
void Frames::event_func_14658()
{
    // event 1905_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1905_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (174))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1905_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1905_64_end: ;
}
void Frames::event_func_14659()
{
    // event 1906_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1906_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (184))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1906_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1906_64_end: ;
}
void Frames::event_func_14660()
{
    // event 1907_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1907_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (204))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1907_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1907_64_end: ;
}
void Frames::event_func_14661()
{
    // event 1908_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1908_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (224))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (244))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1908_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 10);
    }
    event_1908_64_end: ;
}
void Frames::event_func_14662()
{
    // event 1909_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1909_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (304))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (344))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1909_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 10);
    }
    event_1909_64_end: ;
}
void Frames::event_func_14663()
{
    // event 1910_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1910_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (404))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (425))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1910_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 10);
    }
    event_1910_64_end: ;
}
void Frames::event_func_14664()
{
    // event 1911_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1911_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (374))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1911_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1911_64_end: ;
}
void Frames::event_func_14665()
{
    // event 1912_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1912_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (384))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1912_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1912_64_end: ;
}
void Frames::event_func_14666()
{
    // event 1913_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1913_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (394))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1913_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1913_64_end: ;
}
void Frames::event_func_14667()
{
    // event 1914_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1914_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (414))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1914_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1914_64_end: ;
}
void Frames::event_func_14668()
{
    // event 1915_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1915_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (445))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1915_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_carol_awyeah_ogg_208, 28-1);
    }
    event_1915_64_end: ;
}
void Frames::event_func_14669()
{
    // event 1916_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1916_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (455))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1916_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_yay_ogg_150, 27-1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(3)+str_1_131);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1916_64_end: ;
}
void Frames::event_func_14670()
{
    // event 1917_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1917_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (465))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1917_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_woohoo_ogg_137, 26-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_to_torque_objcomplete_ogg_140, 25-1);
        ((Active*)get_instance(levelcardactclear1_865_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(true);
    }
    event_1917_64_end: ;
}
void Frames::event_func_14671()
{
    // event 1918_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1918_64_end;
        if (!(((Active*)get_instance(levelcardactclear1_865_instances))->animation_finished == 7)) goto event_1918_64_end;
        ((Active*)get_instance(levelcardactclear1_865_instances))->force_animation(8);
    }
    event_1918_64_end: ;
}
void Frames::event_func_14672()
{
    // event 1919_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1919_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1919_64_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_865_instances))->force_animation(0);
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_348, -1, 1);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_direction(0);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_visible(true);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y(frame_top());
        ((Active*)get_instance(bossvortex1_3378_instances))->set_layer(((Active*)get_instance(bossdailfall_3382_instances))->layer->index+1-1);
        ((Active*)get_instance(bossvortex2_3381_instances))->set_layer(((Active*)get_instance(bossdailfall_3382_instances))->layer->index+1-1);
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(bossvortex1_3378_instances))->set_scale(1);
        ((Active*)get_instance(bossvortex2_3381_instances))->set_visible(true);
        ((Active*)get_instance(bossvortex1_3378_instances))->set_visible(true);
    }
    event_1919_64_end: ;
}
void Frames::event_func_14673()
{
    // event 1920_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1920_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1920_64_end;
        {
            FrameObject * parent = ((Active*)get_instance(bossdailfall_3382_instances));
            if (parent == NULL) goto pos_end_1920_64_0;
            ((Active*)get_instance(bossvortex1_3378_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1920_64_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex1_3378_instances));
            if (parent == NULL) goto pos_end_1920_64_1;
            ((Active*)get_instance(bossvortex2_3381_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1920_64_1: ;
        }
        ((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.set(0, (((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.get(0)+15)%MathHelper()%360);
        ((Active*)get_instance(bossvortex2_3381_instances))->set_scale(1.25-cos_deg(((Active*)get_instance(bossvortex2_3381_instances))->alterables->values.get(0))*0.25);
        ((Active*)get_instance(bossdailfall_3382_instances))->set_y(((Active*)get_instance(bossdailfall_3382_instances))->get_y()+((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossvortex1_3378_instances))->set_angle(((Active*)get_instance(bossvortex1_3378_instances))->get_angle()-20, 0);
    }
    event_1920_64_end: ;
}
void Frames::event_func_14674()
{
    // event 1921_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1921_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1921_64_end;
        if (!((((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(1)) < (0))) goto event_1921_64_end;
        ((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailfall_3382_instances))->alterables->values.get(1)+0.3, -1));
    }
    event_1921_64_end: ;
}
void Frames::event_func_14675()
{
    // event 1922_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1922_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1922_64_end;
        FrameObject * single_instance_1922_64_0; single_instance_1922_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex2_3381_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossvortexstar_3364(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1922_64_0 == NULL)
                    single_instance_1922_64_0 = new_obj;
            }
        }
        if (single_instance_1922_64_0 == NULL) {
            single_instance_1922_64_0 = add_object(create_bossvortexstar_3364(0, 0), 0);
            single_instance_1922_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1922_64_0))->alterables->values.set(1, (((Active*)get_single(bossdail_3375_instances, default_active_instance))->alterables->values.get(5)*3*13)%MathHelper()%360);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(leveldarksky_2082_instances))->blend_color.get_semi_transparency()-1, 64));
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x(frame_left());
    }
    event_1922_64_end: ;
}
void Frames::event_func_14676()
{
    // event 1923_64
    bool or_result_1923_64 = false;
    bool or_temp_result_1923_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1923_64_0_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto or_event_1923_64_0_end;
        or_result_1923_64 = true;
        or_temp_result_1923_64_0 = true;
    }
    or_event_1923_64_0_end: ;
    bossdail_3375_instances.clear_saved_selection();
    if (or_temp_result_1923_64_0) {
        bossdail_3375_instances.save_selection();
    }
    // event 1923_64
    bool or_temp_result_1923_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1923_64_1_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto or_event_1923_64_1_end;
        or_result_1923_64 = true;
        or_temp_result_1923_64_1 = true;
        or_event_1923_64_1_end: ;
        if (or_temp_result_1923_64_1) {
            bossdail_3375_instances.save_selection();
        }
        if (!or_result_1923_64) goto or_final_or_event_1923_64_1_end;
        bossdail_3375_instances.empty_selection();
        if (or_temp_result_1923_64_0 || or_temp_result_1923_64_1) {
            bossdail_3375_instances.restore_selection();
        }
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossvortex1_3378_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossvortex1_3378_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)-2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+355)%MathHelper()%360);
            ((Active*)*it)->alterables->values.sub(0, 12);
            ((Active*)*it)->set_scale(get_min(1, ((Active*)*it)->alterables->values.get(0)*0.007));
        }
    }
    or_final_or_event_1923_64_1_end: ;
}
void Frames::event_func_14677()
{
    // event 1924_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1924_64_end;
        bossvortexstar_3364_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossvortexstar_3364_instances.has_selection()) goto event_1924_64_end;
        for (ObjectIterator it(bossvortexstar_3364_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1924_64_end: ;
}
void Frames::event_func_14678()
{
    // event 1925_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1925_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (590))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1925_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_01_07_ogg_224, 28-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_06_13_ogg_225, 27-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_gasp1_ogg_226, 26-1);
    }
    event_1925_64_end: ;
}
void Frames::event_func_14679()
{
    // event 1926_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1926_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (610))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (618))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1926_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(45, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6);
        }
        {
            FrameObject * parent = ((Active*)get_single(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1926_64_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1926_64_0: ;
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_1926_64_end: ;
}
void Frames::event_func_14680()
{
    // event 1927_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1927_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (613))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (624))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1927_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1927_64_end: ;
}
void Frames::event_func_14681()
{
    // event 1928_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1928_64_end;
        bossdail_3375_instances.clear_selection();
        for (ObjectIterator it(bossdail_3375_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (624))) { it.deselect(); continue; }
        }
        if (!bossdail_3375_instances.has_selection()) goto event_1928_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1928_64_end: ;
}
