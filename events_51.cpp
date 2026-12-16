#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4452()
{
    // event 1678_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1678_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1678_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1678_17_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1678_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1678_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1678_17_end: ;
}
void Frames::event_func_4453()
{
    // event 1679_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1679_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1679_17_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1679_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1679_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1679_17_end: ;
}
void Frames::event_func_4454()
{
    // event 1681_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1681_17_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1681_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1681_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1681_17_end;
        if (once_condition_1681_17) goto event_1681_17_end;
        once_condition_1681_17 = true;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = true;
        }
    }
    event_1681_17_end: ;
}
void Frames::event_func_4455()
{
    // event 1682_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1682_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 99);
            ((Active*)*it)->move_back();
        }
    }
    event_1682_17_end: ;
}
void Frames::event_func_4456()
{
    // event 1683_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1683_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(11)) == (-1))) goto event_1683_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(9, get_max(((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(9)-0.1, -4));
    }
    event_1683_17_end: ;
}
void Frames::event_func_4457()
{
    // event 1684_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1684_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(11)) == (1))) goto event_1684_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(9, get_min(((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(9)+0.1, 4));
    }
    event_1684_17_end: ;
}
void Frames::event_func_4458()
{
    // event 1685_17
    bool or_result_1685_17 = false;
    bool or_temp_result_1685_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1685_17_0_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibosschomper_820_instances, default_active_instance))->alterables->values.get(10)-((Active*)get_single(minibosschomper_820_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1685_17_0_end;
        or_result_1685_17 = true;
        or_temp_result_1685_17_0 = true;
    }
    or_event_1685_17_0_end: ;
    minibosschomper_820_instances.clear_saved_selection();
    if (or_temp_result_1685_17_0) {
        minibosschomper_820_instances.save_selection();
    }
    // event 1685_17
    bool or_temp_result_1685_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1685_17_1_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibosschomper_820_instances, default_active_instance))->alterables->values.get(10)+((Active*)get_single(minibosschomper_820_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1685_17_1_end;
        or_result_1685_17 = true;
        or_temp_result_1685_17_1 = true;
        or_event_1685_17_1_end: ;
        if (or_temp_result_1685_17_1) {
            minibosschomper_820_instances.save_selection();
        }
        if (!or_result_1685_17) goto or_final_or_event_1685_17_1_end;
        minibosschomper_820_instances.empty_selection();
        if (or_temp_result_1685_17_0 || or_temp_result_1685_17_1) {
            minibosschomper_820_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0-((Active*)*it)->alterables->values.get(11));
        }
    }
    or_final_or_event_1685_17_1_end: ;
}
void Frames::event_func_4459()
{
    // event 1686_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1686_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (0))) goto event_1686_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(8, 1);
    }
    event_1686_17_end: ;
}
void Frames::event_func_4460()
{
    // event 1687_17
    bool or_result_1687_17 = false;
    bool or_temp_result_1687_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1687_17_0_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1687_17_0_end;
        or_result_1687_17 = true;
        or_temp_result_1687_17_0 = true;
    }
    or_event_1687_17_0_end: ;
    minibosschomper_820_instances.clear_saved_selection();
    if (or_temp_result_1687_17_0) {
        minibosschomper_820_instances.save_selection();
    }
    // event 1687_17
    bool or_temp_result_1687_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1687_17_1_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (180))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1687_17_1_end;
        or_result_1687_17 = true;
        or_temp_result_1687_17_1 = true;
        or_event_1687_17_1_end: ;
        if (or_temp_result_1687_17_1) {
            minibosschomper_820_instances.save_selection();
        }
        if (!or_result_1687_17) goto or_final_or_event_1687_17_1_end;
        minibosschomper_820_instances.empty_selection();
        if (or_temp_result_1687_17_0 || or_temp_result_1687_17_1) {
            minibosschomper_820_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%2);
        }
    }
    or_final_or_event_1687_17_1_end: ;
}
void Frames::event_func_4461()
{
    // event 1688_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1688_17_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1688_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (0))) goto event_1688_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(0)) < (30))) goto event_1688_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (1))) goto event_1688_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(8)) > (30))) goto event_1688_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(8)) < (90))) goto event_1688_17_end;
        FrameObject * single_instance_1688_17_0; single_instance_1688_17_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_820_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_679(parent->x + -42, parent->y + 3), parent->layer);
                if (single_instance_1688_17_0 == NULL)
                    single_instance_1688_17_0 = new_obj;
            }
        }
        if (single_instance_1688_17_0 == NULL) {
            single_instance_1688_17_0 = add_object(create_minibossacid_679(0, 0), 0);
            single_instance_1688_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1688_17_0))->set_x(((Active*)single_instance_1688_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1688_17_0))->set_y(((Active*)single_instance_1688_17_0)->get_y()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1688_17_0))->alterables->values.set(0, (-30-randrange_event(30))*0.1+((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1688_17_0))->alterables->values.set(1, -2);
    }
    event_1688_17_end: ;
}
void Frames::event_func_4462()
{
    // event 1689_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1689_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (-0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1689_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2+get_abs(((Active*)*it)->alterables->values.get(6))*0.01, 8));
        }
    }
    event_1689_17_end: ;
}
void Frames::event_func_4463()
{
    // event 1690_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1690_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1690_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2-get_abs(((Active*)*it)->alterables->values.get(6))*0.01, -8));
        }
    }
    event_1690_17_end: ;
}
void Frames::event_func_4464()
{
    // event 1691_17
    bool or_result_1691_17 = false;
    bool or_temp_result_1691_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto or_event_1691_17_0_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto or_event_1691_17_0_end;
        or_result_1691_17 = true;
        or_temp_result_1691_17_0 = true;
    }
    or_event_1691_17_0_end: ;
    minibosschomperball_829_instances.clear_saved_selection();
    if (or_temp_result_1691_17_0) {
        minibosschomperball_829_instances.save_selection();
    }
    // event 1691_17
    bool or_temp_result_1691_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto or_event_1691_17_1_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto or_event_1691_17_1_end;
        or_result_1691_17 = true;
        or_temp_result_1691_17_1 = true;
        or_event_1691_17_1_end: ;
        if (or_temp_result_1691_17_1) {
            minibosschomperball_829_instances.save_selection();
        }
        if (!or_result_1691_17) goto or_final_or_event_1691_17_1_end;
        minibosschomperball_829_instances.empty_selection();
        if (or_temp_result_1691_17_0 || or_temp_result_1691_17_1) {
            minibosschomperball_829_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)*0.9);
        }
    }
    or_final_or_event_1691_17_1_end: ;
}
void Frames::event_func_4465()
{
    // event 1692_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1692_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (-0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1692_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.2+get_abs(((Active*)*it)->alterables->values.get(8))*0.01, 12));
        }
    }
    event_1692_17_end: ;
}
void Frames::event_func_4466()
{
    // event 1693_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1693_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1693_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.2-get_abs(((Active*)*it)->alterables->values.get(8))*0.01, -12));
        }
    }
    event_1693_17_end: ;
}
void Frames::event_func_4467()
{
    // event 1694_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1694_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1694_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*0.9);
        }
    }
    event_1694_17_end: ;
}
void Frames::event_func_4468()
{
    // event 1695_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1695_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-0.1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0.1))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1695_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1695_17_end: ;
}
void Frames::event_func_4469()
{
    // event 1696_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1696_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (-0.1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0.1))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1696_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1696_17_end: ;
}
void Frames::event_func_4470()
{
    // event 1697_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1697_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1697_17_end: ;
}
void Frames::event_func_4471()
{
    // event 1698_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1698_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1698_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(23)*4);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1698_17_end: ;
}
void Frames::event_func_4472()
{
    // event 1699_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1699_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1699_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(24)*2);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1699_17_end: ;
}
void Frames::event_func_4473()
{
    // event 1700_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1700_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->set_x(((Active*)get_instance(minibosschomper_820_instances))->get_x()+((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(9));
        ((Active*)get_instance(minibosschomper_820_instances))->set_y(((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(5))*8);
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->alterables->values.get(4)+cos_deg(((Active*)*it)->alterables->values.get(0)*12-((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5)*((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->get_y()-16-((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5-sin_deg(((Active*)*it)->alterables->values.get(0)*12-((Active*)get_instance(minibosschomperball_829_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5)*70);
        }
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(5, (((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(5)+3)%MathHelper()%360);
        ((Active*)get_instance(minibosschomper_820_instances))->set_angle(cos_deg(((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(5))*5, 0);
        {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_820_instances));
            if (parent == NULL) goto pos_end_1700_17_0;
            ((Active*)get_instance(minibosschompermouth_830_instances))->set_global_position(parent->get_x() + -6, parent->get_y() + 25);
            pos_end_1700_17_0: ;
        }
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_angle(((Active*)get_instance(minibosschomper_820_instances))->get_angle(), 0);
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(minibosschomper_820_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()+((Active*)get_instance(minibosschomper_820_instances))->get_action_x())*0.5);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->get_y()+((Active*)get_instance(minibosschomper_820_instances))->get_action_y())*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(minibosschomper_820_instances))->get_y()+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)get_instance(minibosschomper_820_instances))->get_x()-150+((Active*)*it)->alterables->values.get(8));
        }
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2000);
        }
    }
    event_1700_17_end: ;
}
void Frames::event_func_4474()
{
    // event 1701_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1701_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1701_17_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_820_instances));
            if (parent == NULL) goto pos_end_1701_17_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 18, parent->get_y() + -7);
            pos_end_1701_17_0: ;
        }
    }
    event_1701_17_end: ;
}
void Frames::event_func_4475()
{
    // event 1702_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1702_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1702_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 24);
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_1702_17_end: ;
}
void Frames::event_func_4476()
{
    // event 1703_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1703_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (0))) goto event_1703_17_end;
        if (not_always_1703_17 > loop_count) {
            not_always_1703_17 = loop_count + 2;
            goto event_1703_17_end;
        }
        not_always_1703_17 = loop_count + 2;
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->flags.disable(1);
    }
    event_1703_17_end: ;
}
void Frames::event_func_4477()
{
    // event 1704_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1704_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (1))) goto event_1704_17_end;
        if (not_always_1704_17 > loop_count) {
            not_always_1704_17 = loop_count + 2;
            goto event_1704_17_end;
        }
        not_always_1704_17 = loop_count + 2;
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(10);
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = true;
        }
    }
    event_1704_17_end: ;
}
void Frames::event_func_4478()
{
    // event 1705_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1705_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) < (2))) goto event_1705_17_end;
        player_406_instances.clear_selection();
        minibosschomper_820_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibosschomper_820_instances)) goto event_1705_17_end;
        minibosschompermouth_830_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibosschompermouth_830_instances)) goto event_1705_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (1))) goto event_1705_17_end;
        if (!(((Active*)get_instance(minibosschomper_820_instances))->alterables->flags.is_off(1))) goto event_1705_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_830_instances))->get_frame()) > (1))) goto event_1705_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(minibosschomper_820_instances))->get_x()))) goto event_1705_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1705_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1705_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_830_instances))->restore_frame();
    }
    event_1705_17_end: ;
}
void Frames::event_func_4479()
{
    // event 1706_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1706_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (2))) goto event_1706_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(minibosschomper_820_instances))->get_x()-44);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(minibosschomper_820_instances))->get_y());
        ((Active*)get_instance(minibosschompermouth_830_instances))->move_front();
    }
    event_1706_17_end: ;
}
void Frames::event_func_4480()
{
    // event 1707_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1707_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (2))) goto event_1707_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(7)) == (1))) goto event_1707_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(8, 150);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(10);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_830_instances))->restore_frame();
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -2);
        ((Active*)get_instance(minibosschompermouth_830_instances))->move_back(((Active*)get_instance(player_406_instances)));
    }
    event_1707_17_end: ;
}
void Frames::event_func_4481()
{
    // event 1708_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1708_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (43))) goto event_1708_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) != (2))) goto event_1708_17_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
    }
    event_1708_17_end: ;
}
void Frames::event_func_4482()
{
    // event 1709_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1709_17_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1709_17_end;
        if (not_always_1709_17 > loop_count) {
            not_always_1709_17 = loop_count + 2;
            goto event_1709_17_end;
        }
        not_always_1709_17 = loop_count + 2;
        {
            ((Active*)get_instance(minibosschomper_820_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(minibosschompermouth_830_instances))->set_shader(Render::INVERT);
        }
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1709_17_end: ;
}
void Frames::event_func_4483()
{
    // event 1710_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1710_17_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1710_17_end;
        if (not_always_1710_17 > loop_count) {
            not_always_1710_17 = loop_count + 2;
            goto event_1710_17_end;
        }
        not_always_1710_17 = loop_count + 2;
        {
            ((Active*)get_instance(minibosschomper_820_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(minibosschompermouth_830_instances))->set_shader(Render::NONE);
        }
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1710_17_end: ;
}
void Frames::event_func_4484()
{
    // event 1711_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1711_17_end;
        minibosschomperball_829_instances.clear_selection();
        minibosschomper_820_instances.clear_selection();
        if (!check_overlap(minibosschomperball_829_instances, minibosschomper_820_instances)) goto event_1711_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibosschomper_820_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1711_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) != (2))) goto event_1711_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) != (3))) goto event_1711_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (1))) goto event_1711_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_830_instances))->get_frame()) > (1))) goto event_1711_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_830_instances))->restore_frame();
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 100);
        }
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(7, 50);
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1711_17_end: ;
}
void Frames::event_func_4485()
{
    // event 1712_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1712_17_end;
        minibosschomperball_829_instances.clear_selection();
        minibosschomper_820_instances.clear_selection();
        if (!check_overlap(minibosschomperball_829_instances, minibosschomper_820_instances)) goto event_1712_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibosschomper_820_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1712_17_end;
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1712_17_end: ;
}
void Frames::event_func_4486()
{
    // event 1713_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1713_17_end;
        playerreflect_464_instances.clear_selection();
        minibosschomper_820_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, minibosschomper_820_instances)) goto event_1713_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) > (((Active*)get_instance(minibosschomper_820_instances))->get_box_index(0)))) goto event_1713_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) < (((Active*)get_instance(minibosschomper_820_instances))->get_box_index(0)+40))) goto event_1713_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1713_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) != (2))) goto event_1713_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) != (3))) goto event_1713_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(6)) == (1))) goto event_1713_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_830_instances))->get_frame()) > (2))) goto event_1713_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_830_instances))->restore_frame();
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_1713_17_end: ;
}
void Frames::event_func_4487()
{
    // event 1714_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1714_17_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1714_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(7)) <= (0))) goto event_1714_17_end;
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        {
            ((Active*)get_instance(minibosschomper_820_instances))->set_shader(Render::NONE);
        }
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(minibosschompermouth_830_instances))->set_shader(Render::NONE);
        }
    }
    event_1714_17_end: ;
}
void Frames::event_func_4488()
{
    // event 1715_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1715_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (3))) goto event_1715_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->force_animation(7);
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1715_17_end: ;
}
void Frames::event_func_4489()
{
    // event 1716_17
    bool or_result_1716_17 = false;
    bool or_temp_result_1716_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1716_17_0_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_1716_17_0_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1716_17_0_end;
        or_result_1716_17 = true;
        or_temp_result_1716_17_0 = true;
    }
    or_event_1716_17_0_end: ;
    minibosschomper_820_instances.clear_saved_selection();
    if (or_temp_result_1716_17_0) {
        minibosschomper_820_instances.save_selection();
    }
    // event 1716_17
    bool or_temp_result_1716_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1716_17_1_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_1716_17_1_end;
        minibosschomper_820_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!minibosschomper_820_instances.has_selection()) goto or_event_1716_17_1_end;
        or_result_1716_17 = true;
        or_temp_result_1716_17_1 = true;
        or_event_1716_17_1_end: ;
        if (or_temp_result_1716_17_1) {
            minibosschomper_820_instances.save_selection();
        }
        if (!or_result_1716_17) goto or_final_or_event_1716_17_1_end;
        minibosschomper_820_instances.empty_selection();
        if (or_temp_result_1716_17_0 || or_temp_result_1716_17_1) {
            minibosschomper_820_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
        minibosschompermouth_830_instances.clear_selection();
        for (ObjectIterator it(minibosschompermouth_830_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(minibosschomper_820_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    or_final_or_event_1716_17_1_end: ;
}
void Frames::event_func_4490()
{
    // event 1717_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1717_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (3))) goto event_1717_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(7)) == (1))) goto event_1717_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->force_animation(0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_animation(10);
        ((Active*)get_instance(minibosschompermouth_830_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_830_instances))->restore_frame();
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(8, 150);
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_direction(0);
        ((Active*)get_instance(minibosschomper_820_instances))->set_direction(0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->flags.enable(1);
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1717_17_end: ;
}
void Frames::event_func_4491()
{
    // event 1718_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1718_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (3))) goto event_1718_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(0)) <= (0))) goto event_1718_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(7, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1718_17_end: ;
}
void Frames::event_func_4492()
{
    // event 1719_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1719_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (4))) goto event_1719_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(9, 0);
    }
    event_1719_17_end: ;
}
void Frames::event_func_4493()
{
    // event 1720_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1720_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (4))) goto event_1720_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(7)) > (120))) goto event_1720_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(9, 4);
        ((Active*)get_instance(minibosschompermouth_830_instances))->alterables->values.set(0, -4);
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (minibosschompertail_828_instances.size()-((Active*)*it)->alterables->values.get(0))*-0.5+2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(0)*-0.5);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1 = false;
    
    }
    event_1720_17_end: ;
}
void Frames::event_func_4494()
{
    // event 1721_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1721_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (5))) goto event_1721_17_end;
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_angle(((Active*)get_instance(minibosschompermouth_830_instances))->get_angle()+6, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->set_angle(((Active*)get_instance(minibosschomper_820_instances))->get_angle()-3, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->set_x(((Active*)get_instance(minibosschomper_820_instances))->get_x()+((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(9));
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_x(((Active*)get_instance(minibosschompermouth_830_instances))->get_x()+((Active*)get_instance(minibosschompermouth_830_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_y(((Active*)get_instance(minibosschompermouth_830_instances))->get_y()+((Active*)get_instance(minibosschompermouth_830_instances))->alterables->values.get(1));
        ((Active*)get_instance(minibosschomper_820_instances))->set_y(((Active*)get_instance(minibosschomper_820_instances))->get_y()+((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(13));
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(13, 0.1);
        ((Active*)get_instance(minibosschompermouth_830_instances))->alterables->values.add(1, 0.1);
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
    
    }
    event_1721_17_end: ;
}
void Frames::event_func_4495()
{
    // event 1722_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1722_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (5))) goto event_1722_17_end;
        minibosschomperball_829_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_829_instances.has_selection()) goto event_1722_17_end;
        ((Active*)get_instance(minibosschomper_820_instances))->set_visible(false);
        ((Active*)get_instance(minibosschompermouth_830_instances))->set_visible(false);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1722_17_0; single_instance_1722_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosschomperball_829_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_17_0 == NULL)
                    single_instance_1722_17_0 = new_obj;
            }
        }
        if (single_instance_1722_17_0 == NULL) {
            single_instance_1722_17_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1722_17_0->destroy();
        }
        FrameObject * single_instance_1722_17_1; single_instance_1722_17_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosschomperball_829_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1722_17_1 == NULL)
                    single_instance_1722_17_1 = new_obj;
            }
        }
        if (single_instance_1722_17_1 == NULL) {
            single_instance_1722_17_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1722_17_1->destroy();
        }
        for (ObjectIterator it(minibosschomperball_829_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1722_17_end: ;
}
void Frames::event_func_4496()
{
    // event 1723_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1723_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) == (6))) goto event_1723_17_end;
        breakableaquabrick2_831_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick2_831_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1723_17_0; single_instance_1723_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableaquabrick2_831_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrick_761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1723_17_0 == NULL)
                    single_instance_1723_17_0 = new_obj;
            }
        }
        if (single_instance_1723_17_0 == NULL) {
            single_instance_1723_17_0 = add_object(create_breakableaquabrick_761(0, 0), 0);
            single_instance_1723_17_0->destroy();
        }
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_17();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(831, 2): 'breakableaquabrick2_831_instances'}
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1 = true;
        }
    }
    event_1723_17_end: ;
}
void Frames::event_func_4497()
{
    // event 1724_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1724_17_end;
        waterjetmaker_791_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+16);
        }
    }
    event_1724_17_end: ;
}
void Frames::event_func_4498()
{
    // event 1725_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1725_17_end;
        waterjetmaker_791_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!waterjetmaker_791_instances.has_selection()) goto event_1725_17_end;
        waterjetright_694_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(waterjetmaker_791_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterjetright_694(parent->x + 0, parent->y + 0), parent->layer);
                waterjetright_694_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterjetright_694(parent->x + 0, parent->y + 32), parent->layer);
                waterjetright_694_instances.add_back();
            }
        }
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(waterjetmaker_791_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 128);
        }
    }
    event_1725_17_end: ;
}
void Frames::event_func_4499()
{
    // event 1726_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1726_17_end;
        waterjetmaker_791_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (7300))) { it.deselect(); continue; }
        }
        if (!waterjetmaker_791_instances.has_selection()) goto event_1726_17_end;
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1726_17_end: ;
}
void Frames::event_func_4500()
{
    // event 1727_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1727_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) >= (5))) goto event_1727_17_end;
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1727_17_end: ;
}
void Frames::event_func_4501()
{
    // event 1728_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1728_17_end;
        if (!((((Active*)get_instance(minibosschomper_820_instances))->alterables->values.get(3)) >= (5))) goto event_1728_17_end;
        minibosschompertail_828_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+100))) { it.deselect(); continue; }
        }
        if (!minibosschompertail_828_instances.has_selection()) goto event_1728_17_end;
        for (ObjectIterator it(minibosschompertail_828_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1728_17_end: ;
}
void Frames::event_func_4502()
{
    // event 1729_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1729_17_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1729_17_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 12));
        }
    }
    event_1729_17_end: ;
}
void Frames::event_func_4503()
{
    // event 1732_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1732_17_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1732_17_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1732_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1732_17_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1732_17_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
    }
    event_1732_17_end: ;
}
void Frames::event_func_4504()
{
    // event 1733_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1733_17_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1733_17_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1733_17_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1733_17_end: ;
}
void Frames::event_func_4505()
{
    // event 1734_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1734_17_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1734_17_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playercharactersensor_400_instances))->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(playercharactersensor_400_instances))->get_y()+((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.9);
    }
    event_1734_17_end: ;
}
void Frames::event_func_4506()
{
    // event 1735_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1735_17_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1735_17_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1735_17_end: ;
}
void Frames::event_func_4507()
{
    // event 1737_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1737_17_end;
        if (!((global_values->get(4)) == (10))) goto event_1737_17_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7800))) goto event_1737_17_end;
        global_values->set(4, 11);
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
        global_values->set(5, 7648);
        global_values->set(6, 1124);
    }
    event_1737_17_end: ;
}
void Frames::event_func_4508()
{
    // event 1827_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1827_17_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1827_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1827_17_end;
        if (not_always_1827_17 > loop_count) {
            not_always_1827_17 = loop_count + 2;
            goto event_1827_17_end;
        }
        not_always_1827_17 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1827_17_end: ;
}
void Frames::event_func_4509()
{
    // event 1899_17
    {
        if (!(group_main_engine_1)) goto event_1899_17_end;
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1899_17_end: ;
}
void Frames::event_func_4510()
{
    // event 1900_17
    {
        if (!(group_main_engine_1)) goto event_1900_17_end;
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!bubblepatch_824_instances.has_selection()) goto event_1900_17_end;
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1900_17_0; single_instance_1900_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bubblepatch_824_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1900_17_0 == NULL)
                    single_instance_1900_17_0 = new_obj;
            }
        }
        if (single_instance_1900_17_0 == NULL) {
            single_instance_1900_17_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1900_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_17_0))->set_x(((Active*)single_instance_1900_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1900_17_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
    }
    event_1900_17_end: ;
}
void Frames::event_func_4511()
{
    // event 1901_17
    {
        if (!(group_main_engine_1)) goto event_1901_17_end;
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bubblepatch_824_instances.has_selection()) goto event_1901_17_end;
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1901_17_0; single_instance_1901_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bubblepatch_824_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1901_17_0 == NULL)
                    single_instance_1901_17_0 = new_obj;
            }
        }
        if (single_instance_1901_17_0 == NULL) {
            single_instance_1901_17_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1901_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1901_17_0))->set_x(((Active*)single_instance_1901_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1901_17_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1901_17_0))->alterables->values.set(4, 1+randrange_event(3));
    }
    event_1901_17_end: ;
}
void Frames::event_func_4512()
{
    // event 1903_17
    {
        if (!(group_main_engine_1)) goto event_1903_17_end;
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bubblepatch_824_instances.has_selection()) goto event_1903_17_end;
        if (!check_not_overlap(bubblepatch_824_instances, playercharactersensor_400_instances)) goto event_1903_17_end;
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1903_17_end: ;
}
void Frames::event_func_4513()
{
    // event 1907_17
    bool or_result_1907_17 = false;
    bool or_temp_result_1907_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1907_17_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1907_17_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1907_17_0_end;
        or_result_1907_17 = true;
        or_temp_result_1907_17_0 = true;
    }
    or_event_1907_17_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1907_17_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1907_17
    bool or_temp_result_1907_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1907_17_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1907_17_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1907_17_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1907_17_1_end;
        or_result_1907_17 = true;
        or_temp_result_1907_17_1 = true;
        or_event_1907_17_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1907_17_1) {
            playerskinsash_435_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1907_17) goto or_final_or_event_1907_17_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1907_17_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1907_17_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1907_17_0 || or_temp_result_1907_17_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        FrameObject * single_instance_1907_17_0; single_instance_1907_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + -15), parent->layer);
                if (single_instance_1907_17_0 == NULL)
                    single_instance_1907_17_0 = new_obj;
            }
        }
        if (single_instance_1907_17_0 == NULL) {
            single_instance_1907_17_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1907_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1907_17_0))->set_x(((Active*)single_instance_1907_17_0)->get_x()-2+(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16)*4)+randrange_event(5));
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1907_17_1_end: ;
}
void Frames::event_func_4514()
{
    // event 1908_17
    {
        if (!(group_main_engine_1)) goto event_1908_17_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1908_17_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1908_17_end: ;
}
void Frames::event_func_4515()
{
    // event 1909_17
    {
        if (!(group_main_engine_1)) goto event_1909_17_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1909_17_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1909_17_end: ;
}
void Frames::event_func_4516()
{
    // event 1910_17
    {
        if (!(group_main_engine_1)) goto event_1910_17_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1910_17_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.001);
        }
    }
    event_1910_17_end: ;
}
void Frames::event_func_4517()
{
    // event 1911_17
    {
        if (!(group_main_engine_1)) goto event_1911_17_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1911_17_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.001);
        }
    }
    event_1911_17_end: ;
}
void Frames::event_func_4518()
{
    // event 1912_17
    {
        if (!(group_main_engine_1)) goto event_1912_17_end;
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!mediumbubble_787_instances.has_selection()) goto event_1912_17_end;
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1912_17_end: ;
}
void Frames::event_func_4519()
{
    // event 1924_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1924_17_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1924_17_end;
        if (!((global_values->get(4)) != (0))) goto event_1924_17_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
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
    }
    event_1924_17_end: ;
}
void Frames::event_func_4520()
{
    // event 1968_17
    {
        if (!(group_pause_1)) goto event_1968_17_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1968_17_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1968_17_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1968_17_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1968_17_end;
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
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetmaker_791_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1968_17_end: ;
}
void Frames::event_func_4521()
{
    // event 1969_17
    bool or_result_1969_17 = false;
    bool or_temp_result_1969_17_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1969_17_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1969_17_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1969_17_0_end;
        or_result_1969_17 = true;
        or_temp_result_1969_17_0 = true;
    }
    or_event_1969_17_0_end: ;
    // event 1969_17
    bool or_temp_result_1969_17_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1969_17_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1969_17_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1969_17_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1969_17_1_end;
        or_result_1969_17 = true;
        or_temp_result_1969_17_1 = true;
        or_event_1969_17_1_end: ;
        if (!or_result_1969_17) goto or_final_or_event_1969_17_1_end;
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
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetmaker_791_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_791_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1969_17_1_end: ;
}
void Frames::handle_frame_18_events()
{
    test_collisions_17();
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
    event_func_4195();
    event_func_4425();
    event_func_4506();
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
    event_func_1957();
    event_func_1958();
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
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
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
    event_func_2013();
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
    event_func_2148();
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
    event_func_4124();
    event_func_4401();
    event_func_4402();
    event_func_4403();
    event_func_4404();
    event_func_4128();
    event_func_4129();
    event_func_4130();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_4134();
    event_func_4135();
    event_func_4136();
    event_func_4137();
    event_func_4138();
    event_func_4139();
    event_func_4140();
    event_func_4141();
    event_func_4142();
    event_func_4143();
    event_func_4144();
    event_func_4405();
    event_func_4406();
    event_func_4407();
    event_func_4408();
    event_func_4409();
    event_func_4410();
    event_func_4411();
    event_func_4412();
    event_func_4413();
    event_func_4414();
    event_func_4415();
    event_func_4416();
    event_func_4417();
    event_func_4418();
    event_func_4419();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4162();
    event_func_4163();
    event_func_4164();
    event_func_4165();
    event_func_4166();
    event_func_4167();
    event_func_4168();
    event_func_4169();
    event_func_4170();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4174();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    event_func_4186();
    event_func_4187();
    event_func_4188();
    event_func_4189();
    event_func_4190();
    event_func_4191();
    event_func_4192();
    event_func_4193();
    event_func_4194();
    event_func_4420();
    event_func_4421();
    event_func_4422();
    event_func_4423();
    event_func_4424();
    event_func_4426();
    event_func_4427();
    event_func_4428();
    event_func_4429();
    event_func_4430();
    event_func_4431();
    event_func_4432();
    event_func_4433();
    event_func_4434();
    event_func_4435();
    event_func_4436();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    if (!group_main_engine_level_specific_methods_starting_tunnel_1) goto group_main_engine_level_specific_methods_starting_tunnel_1_end;
    event_func_4437();
    event_func_4438();
    event_func_4439();
    group_main_engine_level_specific_methods_starting_tunnel_1_end: ;
    event_func_4197();
    event_func_4198();
    event_func_4199();
    event_func_4200();
    event_func_4201();
    event_func_4202();
    event_func_4203();
    event_func_4204();
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_4442();
    event_func_4443();
    event_func_3338();
    event_func_4444();
    event_func_4445();
    event_func_4446();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4447();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_4449();
    event_func_4450();
    event_func_4451();
    event_func_4452();
    event_func_4453();
    event_func_4454();
    event_func_4455();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1_end;
    event_func_4456();
    event_func_4457();
    event_func_4458();
    event_func_4459();
    event_func_4460();
    event_func_4461();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1_end;
    event_func_4462();
    event_func_4463();
    event_func_4464();
    event_func_4465();
    event_func_4466();
    event_func_4467();
    event_func_4468();
    event_func_4469();
    event_func_4470();
    event_func_4471();
    event_func_4472();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1_end: ;
    event_func_4473();
    event_func_4474();
    event_func_4475();
    event_func_4476();
    event_func_4477();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1_end;
    event_func_4478();
    event_func_4479();
    event_func_4480();
    event_func_4481();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1_end: ;
    event_func_4482();
    event_func_4483();
    event_func_4484();
    event_func_4485();
    event_func_4486();
    event_func_4487();
    event_func_4488();
    event_func_4489();
    event_func_4490();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1_end;
    event_func_4491();
    event_func_4492();
    event_func_4493();
    event_func_4494();
    event_func_4495();
    event_func_4496();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1_end;
    event_func_4497();
    event_func_4498();
    event_func_4499();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1_end: ;
    event_func_4500();
    event_func_4501();
    event_func_4502();
    event_func_4503();
    event_func_4504();
    event_func_4505();
    event_func_4507();
    group_main_engine_level_specific_methods_bosses_1_end: ;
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
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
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
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4509();
    event_func_4510();
    event_func_4511();
    event_func_4512();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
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
    event_func_4519();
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
    event_func_4520();
    event_func_4521();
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
void Frames::handle_frame_18_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4522()
{
    // event 2_17
    {
        if (!(group_main_engine_1)) goto event_2_17_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_583_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
    }
    event_2_17_end: ;
}
void Frames::event_func_4523()
{
    // event 3_17
    {
        if (!(group_main_engine_1)) goto event_3_17_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 24);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 9);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_3_17_end: ;
}
void Frames::event_func_4524()
{
    // event 20_17
    {
        if (!(group_main_engine_1)) goto event_20_17_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.55);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.55);
    }
    event_20_17_end: ;
}
void Frames::event_func_4525()
{
    // event 1510_17
    {
        if (!(group_main_engine_1)) goto event_1510_17_end;
        qualifier_26.clear_selection();
        spread_value(qualifier_26, 25, 0);
    }
    event_1510_17_end: ;
}
void Frames::event_func_4526()
{
    // event 1511_17
    {
        if (!(group_main_engine_1)) goto event_1511_17_end;
        {
            loop_spawn_swing_running = true;
            int times = int(qualifier_26.size());
            loop_spawn_swing_index = 0;
            while (loop_spawn_swing_index < times) {
                loop_spawn_swing_17();
                if (!loop_spawn_swing_running) break;
                loop_spawn_swing_index++;
            }
        }
        // {}
        // {}
        {
            loop_order_swing_running = true;
            int times = int(1);
            loop_order_swing_index = 0;
            while (loop_order_swing_index < times) {
                loop_order_swing_17();
                if (!loop_order_swing_running) break;
                loop_order_swing_index++;
            }
        }
        // {}
        // {}
    }
    event_1511_17_end: ;
}
void Frames::event_func_4527()
{
    // event 1517_17
    {
        if (!(group_main_engine_1)) goto event_1517_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1517_17_end: ;
}
void Frames::event_func_4528()
{
    // event 1540_17
    {
        if (!(group_main_engine_1)) goto event_1540_17_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
        switchmillablock_821_instances.clear_selection();
        spread_value(switchmillablock_821_instances, 0, 0);
    }
    event_1540_17_end: ;
}
void Frames::event_func_4529()
{
    // event 1671_17
    {
        if (!(group_main_engine_1)) goto event_1671_17_end;
        if (!((global_values->get(1)) == (1))) goto event_1671_17_end;
        jellyspring_757_instances.clear_selection();
        pick_objects_in_zone(jellyspring_757_instances, 5260, 379, 5468, 815);
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 5260, 379, 5468, 815);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1671_17_end: ;
}
void Frames::event_func_4530()
{
    // event 1672_17
    {
        if (!(group_main_engine_1)) goto event_1672_17_end;
        if (!((global_values->get(1)) != (1))) goto event_1672_17_end;
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 5260, 379, 5468, 815);
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1672_17_end: ;
}
void Frames::event_func_4531()
{
    // event 1680_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1680_17_end;
        minibosschompertail_828_instances.clear_selection();
        spread_value(minibosschompertail_828_instances, 0, 0);
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(4, ((Active*)get_instance(minibosschomper_820_instances))->get_y());
        ((Active*)get_instance(minibosschomper_820_instances))->alterables->values.set(10, ((Active*)get_instance(minibosschomper_820_instances))->get_x());
        ((Active*)get_instance(minibosschomper_820_instances))->set_x(((Active*)get_instance(minibosschomper_820_instances))->get_x()+500);
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1680_17_end: ;
}
void Frames::event_func_4532()
{
    // event 1904_17
    {
        if (!(group_main_engine_1)) goto event_1904_17_end;
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_box_index(1));
        }
        bubblepatch_824_instances.clear_selection();
        spread_value(bubblepatch_824_instances, 0, 0);
        spread_value(bubblepatch_824_instances, 1, 0);
    }
    event_1904_17_end: ;
}
void Frames::event_func_4533()
{
    // event 1914_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1914_17_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1914_17_end: ;
}
void Frames::event_func_4534()
{
    // event 1915_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1915_17_end;
        if (!((global_values->get(4)) > (0))) goto event_1915_17_end;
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
    }
    event_1915_17_end: ;
}
void Frames::event_func_4535()
{
    // event 1916_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1916_17_end;
        if (!((global_values->get(4)) <= (0))) goto event_1916_17_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1916_17_end: ;
}
void Frames::event_func_4536()
{
    // event 1917_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1917_17_end;
        if (!((global_values->get(4)) >= (10))) goto event_1917_17_end;
            group_main_engine_level_specific_methods_bosses_1 = false;
    
        ((Active*)get_instance(sign_368_instances))->set_visible(false);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1917_17_end: ;
}
void Frames::on_frame_18_start_events()
{
    event_func_4367();
    event_func_4522();
    event_func_4523();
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
    event_func_4524();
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
    event_func_4525();
    event_func_4526();
    event_func_4527();
    event_func_4528();
    event_func_4377();
    event_func_2998();
    event_func_2999();
    event_func_4529();
    event_func_4530();
    event_func_4531();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_4532();
    event_func_4533();
    event_func_4534();
    event_func_4535();
    event_func_4536();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_18_init()
{
    index = 17;
    width = 11584;
    height = 1864;
    virtual_width = 11584;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_18_images();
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
    static ObjectList* qualifier_26_instances[] = {&gimmickswingspawner1_835_instances, NULL};
    qualifier_26.set(1, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &gimmickswingplatform_786_instances, &aquabrickplatform_762_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickswingplatform_786_instances, &aquabrickplatform_762_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyfirefly_760_instances, &minibosschomperball_829_instances, &enemygansekijr_834_instances, &minibosschomperhitbox_836_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_530_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece10_783_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &switchdoor_756_instances, &jellyspring_757_instances, &breakableaquabrick_761_instances, &collapsingplatform_763_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelcrusher1_790_instances, &gimmickrotatingpipe_819_instances, &gimmickrotatingpipebase_822_instances, &objectspinningbeam_825_instances, &levellayer1loop03_826_instances, &breakableaquabrick2_831_instances, NULL};
    qualifier_7.set(36, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemygansekijr_834_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_25_instances[] = {&gimmickswingplatform_786_instances, NULL};
    qualifier_25.set(1, &qualifier_25_instances[0]);
    static ObjectList* qualifier_24_instances[] = {&gimmickswingchain_785_instances, &gimmickswingplatform_786_instances, NULL};
    qualifier_24.set(2, &qualifier_24_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer1loop03_826_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcrusher1_790_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelcrusher1_790_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_669(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_670(88, 0), 0);
    add_background_object(create_levelparallaxpiece5_671(352, 0), 0);
    add_background_object(create_levelparallaxpiece8_780(192, 0), 0);
    add_background_object(create_levelparallaxpiece9_781(264, 0), 0);
    add_background_object(create_levelparallaxpiece7_782(312, 0), 0);
    add_background_object(create_levelparallaxpiece10_783(360, 0), 0);
    add_background_object(create_aquabrickback1_682(0, 768), 1);
    add_background_object(create_aquabrickback9_686(0, 896), 1);
    add_background_object(create_aquabrickback1_682(128, 768), 1);
    add_background_object(create_aquabrickback1_682(128, 640), 1);
    add_background_object(create_aquabrickback1_682(0, 640), 1);
    add_background_object(create_aquabrickback1_682(128, 896), 1);
    add_background_object(create_aquabrickback1_682(128, 1024), 1);
    add_background_object(create_aquabrickback1_682(0, 1024), 1);
    add_background_object(create_aquabrickback1_682(128, 1152), 1);
    add_background_object(create_aquabrickback1_682(0, 1152), 1);
    add_background_object(create_aquabrickback1_682(128, 1280), 1);
    add_background_object(create_aquabrickback1_682(0, 1280), 1);
    add_background_object(create_aquabrickback1_682(128, 1408), 1);
    add_background_object(create_aquabrickback1_682(0, 1408), 1);
    add_background_object(create_aquabrickback1_682(256, 768), 1);
    add_background_object(create_aquabrickback1_682(256, 640), 1);
    add_background_object(create_aquabrickback1_682(256, 896), 1);
    add_background_object(create_aquabrickback1_682(256, 1024), 1);
    add_background_object(create_aquabrickback1_682(256, 1152), 1);
    add_background_object(create_aquabrickback1_682(256, 1280), 1);
    add_background_object(create_aquabrickback1_682(256, 1408), 1);
    add_background_object(create_aquabrickback1_682(384, 768), 1);
    add_background_object(create_aquabrickback1_682(384, 640), 1);
    add_background_object(create_aquabrickback1_682(384, 896), 1);
    add_background_object(create_aquabrickback1_682(384, 1024), 1);
    add_background_object(create_aquabrickback1_682(384, 1152), 1);
    add_background_object(create_aquabrickback1_682(384, 1280), 1);
    add_background_object(create_aquabrickback1_682(384, 1408), 1);
    add_background_object(create_aquabrickback1_682(512, 768), 1);
    add_background_object(create_aquabrickback1_682(512, 640), 1);
    add_background_object(create_aquabrickback1_682(512, 896), 1);
    add_background_object(create_aquabrickback1_682(512, 1024), 1);
    add_background_object(create_aquabrickback1_682(512, 1152), 1);
    add_background_object(create_aquabrickback1_682(512, 1280), 1);
    add_background_object(create_aquabrickback1_682(512, 1408), 1);
    add_background_object(create_aquabrickback1_682(640, 768), 1);
    add_background_object(create_aquabrickback1_682(640, 640), 1);
    add_background_object(create_aquabrickback1_682(640, 896), 1);
    add_background_object(create_aquabrickback1_682(640, 1024), 1);
    add_background_object(create_aquabrickback1_682(640, 1152), 1);
    add_background_object(create_aquabrickback1_682(640, 1280), 1);
    add_background_object(create_aquabrickback1_682(640, 1408), 1);
    add_background_object(create_aquabrickback1_682(768, 768), 1);
    add_background_object(create_aquabrickback1_682(768, 640), 1);
    add_background_object(create_aquabrickback1_682(768, 896), 1);
    add_background_object(create_aquabrickback1_682(768, 1024), 1);
    add_background_object(create_aquabrickback1_682(768, 1152), 1);
    add_background_object(create_aquabrickback1_682(768, 1280), 1);
    add_background_object(create_aquabrickback1_682(768, 1408), 1);
    add_background_object(create_aquabrickback1_682(896, 768), 1);
    add_background_object(create_aquabrickback1_682(896, 640), 1);
    add_background_object(create_aquabrickback1_682(896, 896), 1);
    add_background_object(create_aquabrickback1_682(896, 1024), 1);
    add_background_object(create_aquabrickback1_682(896, 1152), 1);
    add_background_object(create_aquabrickback1_682(896, 1280), 1);
    add_background_object(create_aquabrickback1_682(896, 1408), 1);
    add_background_object(create_aquabrickback1_682(1024, 768), 1);
    add_background_object(create_aquabrickback1_682(1024, 640), 1);
    add_background_object(create_aquabrickback1_682(1024, 896), 1);
    add_background_object(create_aquabrickback1_682(1024, 1024), 1);
    add_background_object(create_aquabrickback1_682(1024, 1152), 1);
    add_background_object(create_aquabrickback1_682(1024, 1280), 1);
    add_background_object(create_aquabrickback1_682(1024, 1408), 1);
    add_background_object(create_aquabrickback1_682(1152, 896), 1);
    add_background_object(create_aquabrickback1_682(1152, 640), 1);
    add_background_object(create_aquabrickback1_682(1152, 1024), 1);
    add_background_object(create_aquabrickback1_682(1152, 1152), 1);
    add_background_object(create_aquabrickback1_682(1152, 1280), 1);
    add_background_object(create_aquabrickback1_682(1152, 1408), 1);
    add_background_object(create_aquabrickback1_682(1280, 640), 1);
    add_background_object(create_aquabrickback1_682(1280, 896), 1);
    add_background_object(create_aquabrickback1_682(1280, 1024), 1);
    add_background_object(create_aquabrickback1_682(1280, 1152), 1);
    add_background_object(create_aquabrickback1_682(1280, 1280), 1);
    add_background_object(create_aquabrickback1_682(1280, 1408), 1);
    add_background_object(create_aquabrickback1_682(1408, 896), 1);
    add_background_object(create_aquabrickback1_682(1408, 1024), 1);
    add_background_object(create_aquabrickback1_682(1408, 1152), 1);
    add_background_object(create_aquabrickback1_682(1408, 1280), 1);
    add_background_object(create_aquabrickback1_682(1408, 1408), 1);
    add_background_object(create_aquabrickback1_682(1536, 768), 1);
    add_background_object(create_aquabrickback1_682(1536, 640), 1);
    add_background_object(create_aquabrickback1_682(1536, 896), 1);
    add_background_object(create_aquabrickback1_682(1536, 1024), 1);
    add_background_object(create_aquabrickback1_682(1536, 1152), 1);
    add_background_object(create_aquabrickback1_682(1536, 1280), 1);
    add_background_object(create_aquabrickback1_682(1536, 1408), 1);
    add_background_object(create_aquabrickback1_682(1664, 896), 1);
    add_background_object(create_aquabrickback1_682(1664, 1024), 1);
    add_background_object(create_aquabrickback1_682(1664, 1152), 1);
    add_background_object(create_aquabrickback1_682(1664, 1280), 1);
    add_background_object(create_aquabrickback1_682(1664, 1408), 1);
    add_background_object(create_aquabrickback1_682(1792, 640), 1);
    add_background_object(create_aquabrickback1_682(1792, 896), 1);
    add_background_object(create_aquabrickback1_682(1792, 1024), 1);
    add_background_object(create_aquabrickback1_682(1792, 1152), 1);
    add_background_object(create_aquabrickback1_682(1792, 1280), 1);
    add_background_object(create_aquabrickback1_682(1792, 1408), 1);
    add_background_object(create_aquabrickback1_682(1920, 768), 1);
    add_background_object(create_aquabrickback1_682(1920, 640), 1);
    add_background_object(create_aquabrickback1_682(1920, 896), 1);
    add_background_object(create_aquabrickback1_682(1920, 1024), 1);
    add_background_object(create_aquabrickback1_682(1920, 1152), 1);
    add_background_object(create_aquabrickback1_682(1920, 1280), 1);
    add_background_object(create_aquabrickback1_682(1920, 1408), 1);
    add_background_object(create_aquabrickback1_682(128, 512), 1);
    add_background_object(create_aquabrickback1_682(0, 512), 1);
    add_background_object(create_aquabrickback1_682(256, 512), 1);
    add_background_object(create_aquabrickback1_682(384, 512), 1);
    add_background_object(create_aquabrickback1_682(512, 512), 1);
    add_background_object(create_aquabrickback1_682(640, 512), 1);
    add_background_object(create_aquabrickback1_682(768, 512), 1);
    add_background_object(create_aquabrickback1_682(896, 512), 1);
    add_background_object(create_aquabrickback1_682(1024, 512), 1);
    add_background_object(create_aquabrickback1_682(1152, 512), 1);
    add_background_object(create_aquabrickback1_682(1280, 512), 1);
    add_background_object(create_aquabrickback1_682(1408, 512), 1);
    add_background_object(create_aquabrickback1_682(1536, 512), 1);
    add_background_object(create_aquabrickback1_682(1664, 512), 1);
    add_background_object(create_aquabrickback1_682(1792, 512), 1);
    add_background_object(create_aquabrickback1_682(1920, 512), 1);
    add_background_object(create_aquabrickback10_685(1152, 768), 1);
    add_background_object(create_aquabrickback6_681(1408, 768), 1);
    add_background_object(create_aquabrickback7_683(1376, 768), 1);
    add_background_object(create_aquabrickback7_683(1184, 768), 1);
    add_background_object(create_aquabrickback8_684(1216, 880), 1);
    add_background_object(create_aquabrickback9_686(1408, 640), 1);
    add_background_object(create_aquabrickback9_686(1664, 640), 1);
    add_background_object(create_aquabrickback1_682(128, 384), 1);
    add_background_object(create_aquabrickback1_682(0, 384), 1);
    add_background_object(create_aquabrickback1_682(256, 384), 1);
    add_background_object(create_aquabrickback1_682(384, 384), 1);
    add_background_object(create_aquabrickback1_682(512, 384), 1);
    add_background_object(create_aquabrickback1_682(640, 384), 1);
    add_background_object(create_aquabrickback1_682(768, 384), 1);
    add_background_object(create_aquabrickback1_682(896, 384), 1);
    add_background_object(create_aquabrickback1_682(1024, 384), 1);
    add_background_object(create_aquabrickback1_682(1152, 384), 1);
    add_background_object(create_aquabrickback1_682(1280, 384), 1);
    add_background_object(create_aquabrickback1_682(1408, 384), 1);
    add_background_object(create_aquabrickback1_682(1536, 384), 1);
    add_background_object(create_aquabrickback1_682(1664, 384), 1);
    add_background_object(create_aquabrickback1_682(1792, 384), 1);
    add_background_object(create_aquabrickback1_682(1920, 384), 1);
    add_background_object(create_lightray1_680(1312, 768), 1);
    add_background_object(create_lightray1_680(1296, 800), 1);
    add_background_object(create_lightray2_687(1280, 832), 1);
    add_background_object(create_aquabrickback10_685(1664, 768), 1);
    add_background_object(create_aquabrickback6_681(1792, 768), 1);
    add_background_object(create_aquabrickback7_683(1696, 768), 1);
    add_background_object(create_aquabrickback8_684(1792, 880), 1);
    add_background_object(create_aquabrickback1_682(2048, 768), 1);
    add_background_object(create_aquabrickback1_682(2048, 640), 1);
    add_background_object(create_aquabrickback1_682(2048, 896), 1);
    add_background_object(create_aquabrickback1_682(2048, 1024), 1);
    add_background_object(create_aquabrickback1_682(2048, 1152), 1);
    add_background_object(create_aquabrickback1_682(2048, 1280), 1);
    add_background_object(create_aquabrickback1_682(2048, 1408), 1);
    add_background_object(create_aquabrickback1_682(2048, 512), 1);
    add_background_object(create_aquabrickback1_682(2048, 384), 1);
    add_background_object(create_aquabrickback1_682(2176, 768), 1);
    add_background_object(create_aquabrickback1_682(2176, 640), 1);
    add_background_object(create_aquabrickback1_682(2176, 896), 1);
    add_background_object(create_aquabrickback1_682(2176, 1024), 1);
    add_background_object(create_aquabrickback1_682(2176, 1152), 1);
    add_background_object(create_aquabrickback1_682(2176, 1280), 1);
    add_background_object(create_aquabrickback1_682(2176, 1408), 1);
    add_background_object(create_aquabrickback1_682(2176, 512), 1);
    add_background_object(create_aquabrickback1_682(2176, 384), 1);
    add_background_object(create_aquabrickback1_682(2304, 768), 1);
    add_background_object(create_aquabrickback1_682(2304, 640), 1);
    add_background_object(create_aquabrickback1_682(2304, 896), 1);
    add_background_object(create_aquabrickback1_682(2304, 1024), 1);
    add_background_object(create_aquabrickback1_682(2304, 1152), 1);
    add_background_object(create_aquabrickback1_682(2304, 1280), 1);
    add_background_object(create_aquabrickback1_682(2304, 1408), 1);
    add_background_object(create_aquabrickback1_682(2304, 512), 1);
    add_background_object(create_aquabrickback1_682(2304, 384), 1);
    add_background_object(create_aquabrickback1_682(2432, 768), 1);
    add_background_object(create_aquabrickback1_682(2432, 640), 1);
    add_background_object(create_aquabrickback1_682(2432, 896), 1);
    add_background_object(create_aquabrickback1_682(2432, 1024), 1);
    add_background_object(create_aquabrickback1_682(2432, 1152), 1);
    add_background_object(create_aquabrickback1_682(2432, 1280), 1);
    add_background_object(create_aquabrickback1_682(2432, 1408), 1);
    add_background_object(create_aquabrickback1_682(2432, 512), 1);
    add_background_object(create_aquabrickback1_682(2432, 384), 1);
    add_background_object(create_aquabrickback1_682(2560, 768), 1);
    add_background_object(create_aquabrickback1_682(2560, 640), 1);
    add_background_object(create_aquabrickback1_682(2560, 1024), 1);
    add_background_object(create_aquabrickback1_682(2560, 1152), 1);
    add_background_object(create_aquabrickback1_682(2560, 1280), 1);
    add_background_object(create_aquabrickback1_682(2560, 1408), 1);
    add_background_object(create_aquabrickback1_682(2560, 512), 1);
    add_background_object(create_aquabrickback1_682(2560, 384), 1);
    add_background_object(create_aquabrickback1_682(2688, 512), 1);
    add_background_object(create_aquabrickback1_682(2688, 384), 1);
    add_background_object(create_aquabrickback1_682(2816, 512), 1);
    add_background_object(create_aquabrickback1_682(2816, 384), 1);
    add_background_object(create_aquabrickback1_682(2944, 768), 1);
    add_background_object(create_aquabrickback1_682(2944, 640), 1);
    add_background_object(create_aquabrickback1_682(2944, 896), 1);
    add_background_object(create_aquabrickback1_682(2944, 1024), 1);
    add_background_object(create_aquabrickback1_682(2944, 1152), 1);
    add_background_object(create_aquabrickback1_682(2944, 1280), 1);
    add_background_object(create_aquabrickback1_682(2944, 1408), 1);
    add_background_object(create_aquabrickback1_682(2944, 512), 1);
    add_background_object(create_aquabrickback1_682(2944, 384), 1);
    add_background_object(create_aquabrickback1_682(3328, 768), 1);
    add_background_object(create_aquabrickback1_682(3328, 640), 1);
    add_background_object(create_aquabrickback1_682(3328, 1024), 1);
    add_background_object(create_aquabrickback1_682(3328, 1152), 1);
    add_background_object(create_aquabrickback1_682(3328, 1280), 1);
    add_background_object(create_aquabrickback1_682(3328, 1408), 1);
    add_background_object(create_aquabrickback1_682(3328, 512), 1);
    add_background_object(create_aquabrickback1_682(3328, 384), 1);
    add_background_object(create_aquabrickback1_682(3456, 640), 1);
    add_background_object(create_aquabrickback1_682(3456, 896), 1);
    add_background_object(create_aquabrickback1_682(3456, 1024), 1);
    add_background_object(create_aquabrickback1_682(3456, 1152), 1);
    add_background_object(create_aquabrickback1_682(3456, 1280), 1);
    add_background_object(create_aquabrickback1_682(3456, 1408), 1);
    add_background_object(create_aquabrickback1_682(3456, 512), 1);
    add_background_object(create_aquabrickback1_682(2688, 1280), 1);
    add_background_object(create_aquabrickback1_682(2688, 1408), 1);
    add_background_object(create_aquabrickback1_682(2816, 1280), 1);
    add_background_object(create_aquabrickback1_682(2816, 1408), 1);
    add_background_object(create_aquabrickback10_685(2688, 1152), 1);
    add_background_object(create_aquabrickback10_685(2688, 1024), 1);
    add_background_object(create_aquabrickback10_685(2560, 896), 1);
    add_background_object(create_aquabrickback10_685(2688, 768), 1);
    add_background_object(create_aquabrickback10_685(2688, 640), 1);
    add_background_object(create_aquabrickback6_681(2816, 640), 1);
    add_background_object(create_aquabrickback6_681(2816, 768), 1);
    add_background_object(create_aquabrickback6_681(2816, 896), 1);
    add_background_object(create_aquabrickback6_681(2816, 1024), 1);
    add_background_object(create_aquabrickback6_681(2816, 1152), 1);
    add_background_object(create_aquabrickback7_683(2720, 640), 1);
    add_background_object(create_aquabrickback7_683(2592, 896), 1);
    add_background_object(create_aquabrickback1_682(3584, 896), 1);
    add_background_object(create_aquabrickback1_682(3584, 1024), 1);
    add_background_object(create_aquabrickback1_682(3584, 1152), 1);
    add_background_object(create_aquabrickback1_682(3584, 1280), 1);
    add_background_object(create_aquabrickback1_682(3584, 1408), 1);
    add_background_object(create_aquabrickback1_682(3712, 896), 1);
    add_background_object(create_aquabrickback1_682(3712, 1024), 1);
    add_background_object(create_aquabrickback1_682(3712, 1152), 1);
    add_background_object(create_aquabrickback1_682(3712, 1280), 1);
    add_background_object(create_aquabrickback1_682(3712, 1408), 1);
    add_background_object(create_aquabrickback1_682(3584, 768), 1);
    add_background_object(create_aquabrickback1_682(3712, 768), 1);
    add_background_object(create_aquabrickback1_682(3072, 640), 1);
    add_background_object(create_aquabrickback1_682(3072, 896), 1);
    add_background_object(create_aquabrickback1_682(3072, 1024), 1);
    add_background_object(create_aquabrickback1_682(3072, 1152), 1);
    add_background_object(create_aquabrickback1_682(3072, 1280), 1);
    add_background_object(create_aquabrickback1_682(3072, 1408), 1);
    add_background_object(create_aquabrickback1_682(3072, 512), 1);
    add_background_object(create_aquabrickback1_682(3072, 384), 1);
    add_background_object(create_aquabrickback1_682(3200, 768), 1);
    add_background_object(create_aquabrickback1_682(3200, 640), 1);
    add_background_object(create_aquabrickback1_682(3200, 1024), 1);
    add_background_object(create_aquabrickback1_682(3200, 1152), 1);
    add_background_object(create_aquabrickback1_682(3200, 1280), 1);
    add_background_object(create_aquabrickback1_682(3200, 1408), 1);
    add_background_object(create_aquabrickback1_682(3200, 512), 1);
    add_background_object(create_aquabrickback1_682(3200, 384), 1);
    add_background_object(create_aquabrickback10_685(3712, 640), 1);
    add_background_object(create_aquabrickback10_685(3584, 512), 1);
    add_background_object(create_aquabrickback10_685(3456, 384), 1);
    add_background_object(create_aquabrickback1_682(3584, 640), 1);
    add_background_object(create_aquabrickback9_686(3072, 768), 1);
    add_background_object(create_aquabrickback9_686(3456, 768), 1);
    add_background_object(create_aquabrickback10_685(3200, 896), 1);
    add_background_object(create_aquabrickback6_681(3328, 896), 1);
    add_background_object(create_aquabrickback7_683(3232, 896), 1);
    add_background_object(create_aquabrickback6_681(3264, 960), 1);
    add_background_object(create_aquabrickback1_682(3392, 960), 1);
    add_background_object(create_lightray1_680(3344, 896), 1);
    add_background_object(create_lightray1_680(3328, 928), 1);
    add_background_object(create_lightray2_687(3312, 960), 1);
    add_background_object(create_aquabrickback1_682(3840, 1024), 1);
    add_background_object(create_aquabrickback1_682(3840, 1152), 1);
    add_background_object(create_aquabrickback1_682(3840, 1280), 1);
    add_background_object(create_aquabrickback1_682(3840, 1408), 1);
    add_background_object(create_aquabrickback1_682(3968, 1024), 1);
    add_background_object(create_aquabrickback1_682(3968, 1152), 1);
    add_background_object(create_aquabrickback1_682(3968, 1280), 1);
    add_background_object(create_aquabrickback1_682(3968, 1408), 1);
    add_background_object(create_aquabrickback1_682(4096, 1024), 1);
    add_background_object(create_aquabrickback1_682(4096, 1152), 1);
    add_background_object(create_aquabrickback1_682(4096, 1280), 1);
    add_background_object(create_aquabrickback1_682(4096, 1408), 1);
    add_background_object(create_aquabrickback1_682(4224, 1024), 1);
    add_background_object(create_aquabrickback1_682(4224, 1152), 1);
    add_background_object(create_aquabrickback1_682(4224, 1280), 1);
    add_background_object(create_aquabrickback1_682(4224, 1408), 1);
    add_background_object(create_aquabrickback1_682(4352, 1024), 1);
    add_background_object(create_aquabrickback1_682(4352, 1152), 1);
    add_background_object(create_aquabrickback1_682(4352, 1280), 1);
    add_background_object(create_aquabrickback1_682(4352, 1408), 1);
    add_background_object(create_aquabrickback1_682(4480, 1024), 1);
    add_background_object(create_aquabrickback1_682(4480, 1152), 1);
    add_background_object(create_aquabrickback1_682(4480, 1280), 1);
    add_background_object(create_aquabrickback1_682(4480, 1408), 1);
    add_background_object(create_aquabrickback1_682(4608, 1024), 1);
    add_background_object(create_aquabrickback1_682(4608, 1152), 1);
    add_background_object(create_aquabrickback1_682(4608, 1280), 1);
    add_background_object(create_aquabrickback1_682(4608, 1408), 1);
    add_background_object(create_aquabrickback1_682(4736, 1024), 1);
    add_background_object(create_aquabrickback1_682(4736, 1152), 1);
    add_background_object(create_aquabrickback1_682(4736, 1280), 1);
    add_background_object(create_aquabrickback1_682(4736, 1408), 1);
    add_background_object(create_aquabrickback1_682(4864, 1024), 1);
    add_background_object(create_aquabrickback1_682(4864, 1152), 1);
    add_background_object(create_aquabrickback1_682(4864, 1280), 1);
    add_background_object(create_aquabrickback1_682(4864, 1408), 1);
    add_background_object(create_aquabrickback1_682(4992, 1024), 1);
    add_background_object(create_aquabrickback1_682(4992, 1152), 1);
    add_background_object(create_aquabrickback1_682(4992, 1280), 1);
    add_background_object(create_aquabrickback1_682(4992, 1408), 1);
    add_background_object(create_aquabrickback1_682(5120, 1024), 1);
    add_background_object(create_aquabrickback1_682(5120, 1152), 1);
    add_background_object(create_aquabrickback1_682(5120, 1280), 1);
    add_background_object(create_aquabrickback1_682(5120, 1408), 1);
    add_background_object(create_aquabrickback1_682(5248, 1024), 1);
    add_background_object(create_aquabrickback1_682(5248, 1152), 1);
    add_background_object(create_aquabrickback1_682(5248, 1280), 1);
    add_background_object(create_aquabrickback1_682(5248, 1408), 1);
    add_background_object(create_aquabrickback1_682(5376, 1024), 1);
    add_background_object(create_aquabrickback1_682(5376, 1152), 1);
    add_background_object(create_aquabrickback1_682(5376, 1280), 1);
    add_background_object(create_aquabrickback1_682(5376, 1408), 1);
    add_background_object(create_aquabrickback1_682(4480, 896), 1);
    add_background_object(create_aquabrickback1_682(4608, 896), 1);
    add_background_object(create_aquabrickback1_682(4736, 896), 1);
    add_background_object(create_aquabrickback1_682(4864, 960), 1);
    add_background_object(create_aquabrickback1_682(4992, 960), 1);
    add_background_object(create_aquabrickback1_682(5120, 960), 1);
    add_background_object(create_aquabrickback1_682(5248, 960), 1);
    add_background_object(create_aquabrickback1_682(5376, 960), 1);
    add_background_object(create_aquabrickback1_682(4480, 768), 1);
    add_background_object(create_aquabrickback1_682(4608, 768), 1);
    add_background_object(create_aquabrickback1_682(4736, 768), 1);
    add_background_object(create_aquabrickback1_682(4992, 768), 1);
    add_background_object(create_aquabrickback1_682(4480, 640), 1);
    add_background_object(create_aquabrickback1_682(4608, 640), 1);
    add_background_object(create_aquabrickback1_682(4736, 640), 1);
    add_background_object(create_aquabrickback1_682(4864, 704), 1);
    add_background_object(create_aquabrickback1_682(4992, 704), 1);
    add_background_object(create_aquabrickback1_682(5120, 704), 1);
    add_background_object(create_aquabrickback1_682(5248, 704), 1);
    add_background_object(create_aquabrickback1_682(5376, 704), 1);
    add_background_object(create_aquabrickback1_682(5504, 960), 1);
    add_background_object(create_aquabrickback1_682(5632, 960), 1);
    add_background_object(create_aquabrickback1_682(5504, 832), 1);
    add_background_object(create_aquabrickback1_682(5632, 832), 1);
    add_background_object(create_aquabrickback1_682(5504, 704), 1);
    add_background_object(create_aquabrickback1_682(5632, 704), 1);
    add_background_object(create_aquabrickback1_682(5504, 1024), 1);
    add_background_object(create_aquabrickback1_682(5504, 1152), 1);
    add_background_object(create_aquabrickback1_682(5632, 1024), 1);
    add_background_object(create_aquabrickback1_682(5632, 1152), 1);
    add_background_object(create_aquabrickback1_682(5504, 1280), 1);
    add_background_object(create_aquabrickback1_682(5504, 1408), 1);
    add_background_object(create_aquabrickback1_682(5632, 1280), 1);
    add_background_object(create_aquabrickback1_682(5632, 1408), 1);
    add_background_object(create_aquabrickback10_685(5120, 768), 1);
    add_background_object(create_aquabrickback6_681(5248, 832), 1);
    add_background_object(create_aquabrickback7_683(5088, 832), 1);
    add_background_object(create_lightray1_680(5256, 832), 1);
    add_background_object(create_lightray1_680(5240, 864), 1);
    add_background_object(create_lightray2_687(5224, 896), 1);
    add_background_object(create_aquabrickback10_685(4992, 896), 1);
    add_background_object(create_aquabrickback7_683(5024, 896), 1);
    add_background_object(create_aquabrickback9_686(5376, 832), 1);
    add_background_object(create_aquabrickback9_686(4864, 832), 1);
    add_background_object(create_aquabrickback1_682(4864, 448), 1);
    add_background_object(create_aquabrickback1_682(4992, 448), 1);
    add_background_object(create_aquabrickback1_682(5120, 448), 1);
    add_background_object(create_aquabrickback1_682(4736, 512), 1);
    add_background_object(create_aquabrickback1_682(4608, 512), 1);
    add_background_object(create_aquabrickback8_684(4672, 496), 1);
    add_background_object(create_aquabrickback8_684(4928, 432), 1);
    add_background_object(create_aquabrickback1_682(4864, 576), 1);
    add_background_object(create_aquabrickback1_682(4992, 576), 1);
    add_background_object(create_aquabrickback1_682(5120, 576), 1);
    add_background_object(create_aquabrickback6_681(4736, 448), 1);
    add_background_object(create_aquabrickback1_682(4480, 512), 1);
    add_background_object(create_aquabrickback1_682(5248, 576), 1);
    add_background_object(create_aquabrickback1_682(5376, 576), 1);
    add_background_object(create_aquabrickback1_682(5504, 576), 1);
    add_background_object(create_aquabrickback1_682(5632, 576), 1);
    add_background_object(create_aquabrickback1_682(5248, 448), 1);
    add_background_object(create_aquabrickback1_682(5376, 448), 1);
    add_background_object(create_aquabrickback1_682(5504, 448), 1);
    add_background_object(create_aquabrickback1_682(5632, 448), 1);
    add_background_object(create_aquabrickback2_788(7568, 1008), 2);
    add_background_object(create_aquabrickback2_788(7696, 1008), 2);
    add_background_object(create_aquabrickback2_788(7824, 1008), 2);
    add_background_object(create_aquabrickback2_788(7952, 1008), 2);
    add_background_object(create_aquabrickback2_788(7568, 880), 2);
    add_background_object(create_aquabrickback2_788(7696, 880), 2);
    add_background_object(create_aquabrickback2_788(7824, 880), 2);
    add_background_object(create_aquabrickback2_788(7952, 880), 2);
    add_background_object(create_atsewerpipe6_693(8080, 1040), 2);
    add_background_object(create_atsewerpipe6_693(8080, 1072), 2);
    add_background_object(create_atsewerpipe6_693(8080, 1104), 2);
    add_background_object(create_atsewerpipe6_693(8080, 1008), 2);
    add_background_object(create_atsewerpipe6_693(8080, 976), 2);
    add_background_object(create_atsewerpipe6_693(8080, 944), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_789(6144, 1117), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectfuel_547(-284, 132), 2);
    add_object(create_objectjumppad_549(-384, 288), 2);
    add_object(create_waterjetright_694(0, 1136), 2);
    add_object(create_waterjetright_694(0, 1168), 2);
    add_object(create_waterjetright_694(128, 1136), 2);
    add_object(create_waterjetright_694(128, 1168), 2);
    add_object(create_waterjetright_694(-128, 1136), 2);
    add_object(create_waterjetright_694(-128, 1168), 2);
    add_object(create_waterjetright_694(1024, 464), 2);
    add_object(create_waterjetright_694(1024, 496), 2);
    add_object(create_waterjetright_694(1152, 464), 2);
    add_object(create_waterjetright_694(1152, 496), 2);
    add_object(create_waterjet_766(1424, 784), 2);
    add_object(create_waterjet_766(1456, 784), 2);
    add_object(create_waterjet_766(1424, 848), 2);
    add_object(create_waterjet_766(1456, 848), 2);
    add_object(create_waterjet_766(1424, 912), 2);
    add_object(create_waterjet_766(1456, 912), 2);
    add_object(create_waterjet_766(1424, 976), 2);
    add_object(create_waterjet_766(1456, 976), 2);
    add_object(create_waterjet_766(1424, 1040), 2);
    add_object(create_waterjet_766(1456, 1040), 2);
    add_object(create_waterjet_766(1424, 1104), 2);
    add_object(create_waterjet_766(1456, 1104), 2);
    add_object(create_waterjetright_694(896, 464), 2);
    add_object(create_waterjetright_694(896, 496), 2);
    add_object(create_levelcrusher1_790(2960, 1568), 2);
    add_object(create_levelcrusher1_790(3152, 1248), 2);
    add_object(create_levelcrusher1_790(3344, 1616), 2);
    add_object(create_levelcrusher1_790(3696, 1424), 2);
    add_object(create_waterjetmaker_791(5936, 1152), 2);
    add_object(create_waterjetright_694(7456, 656), 2);
    add_object(create_waterjetright_694(7456, 624), 2);
    add_object(create_waterjetright_694(7328, 656), 2);
    add_object(create_waterjetright_694(7328, 624), 2);
    add_object(create_waterjetright_694(7584, 656), 2);
    add_object(create_waterjetright_694(7584, 624), 2);
    add_object(create_waterjetright_694(7168, 1096), 2);
    add_object(create_waterjetright_694(7192, 1000), 2);
    add_object(create_waterjetright_694(7200, 888), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_atsewerpipe9_689(9584, 1296), 3);
    add_background_object(create_atsewerpipe10_723(9424, 1296), 3);
    add_background_object(create_atsewerpipe9_689(9712, 1296), 3);
    add_background_object(create_aquasign1_792(9608, 1056), 3);
    add_background_object(create_aquasign2_793(9200, 1360), 3);
    add_background_object(create_aquatree1_724(3824, 256), 3);
    add_background_object(create_aquadirt2_697(3888, 392), 3);
    add_background_object(create_aquadirt2_697(3976, 392), 3);
    add_background_object(create_atwaterfaucet3_705(10288, 784), 3);
    add_background_object(create_atwaterfaucet3_705(10288, 848), 3);
    add_background_object(create_atwaterfaucet3_705(10288, 912), 3);
    add_background_object(create_aquabrick11_711(10496, 736), 3);
    add_background_object(create_aquabrick11_711(10496, 832), 3);
    add_background_object(create_aquabrick11_711(10496, 928), 3);
    add_background_object(create_aquabrick1_700(10560, 928), 3);
    add_background_object(create_aquabrick1_700(10496, 960), 3);
    add_background_object(create_aquabrick1_700(10496, 896), 3);
    add_background_object(create_aquabrick1_700(10496, 864), 3);
    add_background_object(create_aquabrick1_700(10496, 800), 3);
    add_background_object(create_aquabrick1_700(10496, 768), 3);
    add_background_object(create_aqualargepipe4_794(9416, 720), 3);
    add_background_object(create_aqualargepipe15_795(9560, 560), 3);
    add_background_object(create_aqualargepipe14_796(9704, 512), 3);
    add_background_object(create_aquaplant1_691(8240, 808), 3);
    add_background_object(create_aquadirt2_697(8272, 840), 3);
    add_background_object(create_aquadirt2_697(8136, 824), 3);
    add_background_object(create_aquadirt6_702(8064, 848), 3);
    add_background_object(create_aquadirt_712(8128, 832), 3);
    add_background_object(create_aquadirt5_717(8192, 832), 3);
    add_background_object(create_aquabrickarch2_713(10384, 576), 3);
    add_background_object(create_aquabrickarch1_690(10384, 704), 3);
    add_background_object(create_aquabrickarch1_690(10384, 768), 3);
    add_background_object(create_aquabrickarch1_690(10384, 832), 3);
    add_background_object(create_aquabrickarch1_690(10384, 896), 3);
    add_background_object(create_aquabrickarch1_690(10384, 960), 3);
    add_background_object(create_aquabrickarch3_727(10048, 576), 3);
    add_background_object(create_aquabrickarch1_690(10176, 704), 3);
    add_background_object(create_aquabrickarch1_690(10176, 768), 3);
    add_background_object(create_aquabrickarch1_690(10176, 832), 3);
    add_background_object(create_aquabrickarch1_690(10176, 896), 3);
    add_background_object(create_aquabrickarch1_690(10176, 960), 3);
    add_background_object(create_aquabrick21_698(9216, 1472), 3);
    add_background_object(create_atsewerpipe1_692(8576, 1456), 3);
    add_background_object(create_atsewerpipe1_692(8448, 1456), 3);
    add_background_object(create_aqualargepipe4_794(9696, 1136), 3);
    add_background_object(create_aqualargepipe4_794(9760, 1136), 3);
    add_background_object(create_atsewerpipe8_704(8880, 1360), 3);
    add_background_object(create_atsewerpipe8_704(8880, 1232), 3);
    add_background_object(create_atsewerpipe8_704(8880, 1104), 3);
    add_background_object(create_atsewerpipe8_704(8880, 976), 3);
    add_background_object(create_atsewerpipe8_704(8880, 848), 3);
    add_background_object(create_atsewerpipe1_692(8160, 944), 3);
    add_background_object(create_atsewerpipe1_692(8336, 560), 3);
    add_background_object(create_atsewerpipe1_692(8464, 560), 3);
    add_background_object(create_aqualargepipe4_794(9152, 1104), 3);
    add_background_object(create_aqualargepipe4_794(8896, 1104), 3);
    add_background_object(create_aqualargepipe4_794(8960, 1104), 3);
    add_background_object(create_aquabrick1_700(8832, 800), 3);
    add_background_object(create_aquabrick1_700(8832, 832), 3);
    add_background_object(create_aquabrick5_706(8192, 1120), 3);
    add_background_object(create_aquabrick21_698(8128, 1120), 3);
    add_background_object(create_aqualargepipe2_797(7280, 1024), 3);
    add_background_object(create_aqualargepipe2_797(7280, 960), 3);
    add_background_object(create_aqualargepipe2_797(7280, 896), 3);
    add_background_object(create_aqualargepipe2_797(7280, 832), 3);
    add_background_object(create_aqualargepipe2_797(7280, 784), 3);
    add_background_object(create_aqualargepipe2_797(7632, 896), 3);
    add_background_object(create_aqualargepipe2_797(7632, 784), 3);
    add_background_object(create_aqualargepipe2_797(7632, 848), 3);
    add_background_object(create_aqualargepipe4_794(7408, 656), 3);
    add_background_object(create_aqualargepipe4_794(7472, 656), 3);
    add_background_object(create_aquabrick23_748(7568, 656), 3);
    add_background_object(create_aqualargepipe4_794(7504, 656), 3);
    add_background_object(create_aquabrick22_747(7280, 656), 3);
    add_background_object(create_aquabrick5_706(7104, 880), 3);
    add_background_object(create_aquabrick21_698(7168, 1200), 3);
    add_background_object(create_aquabrick1_700(7008, 1104), 3);
    add_background_object(create_aquabrick1_700(6832, 1104), 3);
    add_background_object(create_aquabrick1_700(6000, 1120), 3);
    add_background_object(create_aquabrick1_700(6848, 1088), 3);
    add_background_object(create_atsewerpipe1_692(6352, 592), 3);
    add_background_object(create_atsewerpipe1_692(6480, 592), 3);
    add_background_object(create_atsewerpipe1_692(6608, 592), 3);
    add_background_object(create_aquabrick1_700(6080, 960), 3);
    add_background_object(create_aquabrick1_700(6336, 320), 3);
    add_background_object(create_atsewerpipe1_692(6000, 528), 3);
    add_background_object(create_atsewerpipe1_692(5872, 528), 3);
    add_background_object(create_atsewerpipe1_692(5488, 464), 3);
    add_background_object(create_atsewerpipe1_692(5616, 496), 3);
    add_background_object(create_atsewerpipe1_692(5744, 528), 3);
    add_background_object(create_atwaterfaucet_743(5456, 312), 3);
    add_background_object(create_aquabrick21_698(5376, 832), 3);
    add_background_object(create_aquabrick1_700(5376, 832), 3);
    add_background_object(create_aquabrick21_698(5504, 320), 3);
    add_background_object(create_aquabrick1_700(5504, 608), 3);
    add_background_object(create_aquabrick1_700(5760, 480), 3);
    add_background_object(create_atsewerpipe6_693(5592, 1064), 3);
    add_background_object(create_atsewerpipe6_693(5432, 1072), 3);
    add_background_object(create_atsewerpipe3_739(5608, 1360), 3);
    add_background_object(create_atsewerpipe3_739(5608, 1224), 3);
    add_background_object(create_atsewerpipe8_704(4064, 1440), 3);
    add_background_object(create_atsewerpipe8_704(4352, 1440), 3);
    add_background_object(create_atsewerpipe8_704(4064, 1568), 3);
    add_background_object(create_atsewerpipe8_704(4352, 1568), 3);
    add_background_object(create_atsewerpipe8_704(4064, 1696), 3);
    add_background_object(create_atsewerpipe8_704(4352, 1696), 3);
    add_background_object(create_atsewerpipe10_723(4064, 1280), 3);
    add_background_object(create_atsewerpipe11_703(4352, 1280), 3);
    add_background_object(create_atsewerpipe9_689(4224, 1280), 3);
    add_background_object(create_aquatree1_724(5560, 136), 3);
    add_background_object(create_aquadirt2_697(5824, 280), 3);
    add_background_object(create_aquadirt2_697(5656, 280), 3);
    add_background_object(create_aquadirt2_697(5720, 280), 3);
    add_background_object(create_aquabrick14_715(5488, 288), 3);
    add_background_object(create_aquadirt6_702(5760, 288), 3);
    add_background_object(create_aquadirt6_702(5632, 288), 3);
    add_background_object(create_aquadirt6_702(5504, 288), 3);
    add_background_object(create_aquadirt_712(5504, 272), 3);
    add_background_object(create_aquabrickarch1_690(5264, 1104), 3);
    add_background_object(create_aquabrickarch1_690(5264, 1168), 3);
    add_background_object(create_aquabrick21_698(5376, 1472), 3);
    add_background_object(create_aquabrick4_699(4984, 1184), 3);
    add_background_object(create_aquabrick4_699(4984, 1120), 3);
    add_background_object(create_aquabrick27_798(4992, 1056), 3);
    add_background_object(create_aquabrick3_714(4992, 1504), 3);
    add_background_object(create_aquabrick3_714(4736, 1504), 3);
    add_background_object(create_aquabrick3_714(4608, 1536), 3);
    add_background_object(create_aquabrickslope3_731(4672, 1264), 3);
    add_background_object(create_aquabrickslope4_732(4800, 1232), 3);
    add_background_object(create_aquabrick21_698(3136, 1696), 3);
    add_background_object(create_aquabrick5_706(2816, 1696), 3);
    add_background_object(create_aquabrick5_706(3200, 1664), 3);
    add_background_object(create_aquabrick21_698(3520, 1664), 3);
    add_background_object(create_aquabrick5_706(2432, 1600), 3);
    add_background_object(create_atsewerpipe6_693(1656, 1360), 3);
    add_background_object(create_aquabrick21_698(3200, 1216), 3);
    add_background_object(create_atsewerpipe3_739(2752, 1056), 3);
    add_background_object(create_atsewerpipe3_739(2720, 1056), 3);
    add_background_object(create_atsewerpipe6_693(2736, 1048), 3);
    add_background_object(create_atsewerpipe6_693(2736, 1080), 3);
    add_background_object(create_atsewerpipe6_693(2736, 1016), 3);
    add_background_object(create_atsewerpipe6_693(2672, 1104), 3);
    add_background_object(create_atsewerpipe3_739(2768, 1008), 3);
    add_background_object(create_atsewerpipe6_693(3840, 1184), 3);
    add_background_object(create_aquabrickarch1_690(3896, 1208), 3);
    add_background_object(create_aquabrickarch1_690(3896, 1144), 3);
    add_background_object(create_aquabrickarch1_690(4072, 1208), 3);
    add_background_object(create_aquabrickarch1_690(4072, 1144), 3);
    add_background_object(create_aquabrickarch1_690(4232, 1176), 3);
    add_background_object(create_aquabrickarch1_690(4344, 1176), 3);
    add_background_object(create_aquabrickarch1_690(4464, 1216), 3);
    add_background_object(create_aquabrickarch2_713(4464, 832), 3);
    add_background_object(create_atwaterfaucet3_705(4688, 880), 3);
    add_background_object(create_atwaterfaucet3_705(4688, 944), 3);
    add_background_object(create_atwaterfaucet3_705(4688, 1008), 3);
    add_background_object(create_atwaterfaucet3_705(4688, 1072), 3);
    add_background_object(create_atwaterfaucet3_705(4688, 1136), 3);
    add_background_object(create_aquabrickarch2_713(5264, 784), 3);
    add_background_object(create_aquabrick1_700(5376, 800), 3);
    add_background_object(create_aquadirt_712(5184, 752), 3);
    add_background_object(create_aquabrick5_706(5120, 768), 3);
    add_background_object(create_aquadirt2_697(5160, 744), 3);
    add_background_object(create_aquatree1_724(4672, 600), 3);
    add_background_object(create_aquadirt2_697(4792, 744), 3);
    add_background_object(create_aquabrick21_698(2112, 480), 3);
    add_background_object(create_aquabrick14_715(4720, 960), 3);
    add_background_object(create_aquabrick14_715(4720, 896), 3);
    add_background_object(create_aquabrick21_698(4736, 896), 3);
    add_background_object(create_aquabrick3_714(3072, 896), 3);
    add_background_object(create_aquabrick3_714(2944, 864), 3);
    add_background_object(create_aquadirt_712(1856, 720), 3);
    add_background_object(create_aquadirt_712(1792, 720), 3);
    add_background_object(create_aquabrick2_728(1952, 912), 3);
    add_background_object(create_aquabrick10_701(1696, 1664), 3);
    add_background_object(create_aquabrick3_714(1792, 1632), 3);
    add_background_object(create_aqualargepipe10_799(1024, 960), 3);
    add_background_object(create_aqualargepipe11_800(1024, 768), 3);
    add_background_object(create_aqualargepipe2_797(1360, 624), 3);
    add_background_object(create_aqualargepipe2_797(1360, 688), 3);
    add_background_object(create_aqualargepipe2_797(1360, 704), 3);
    add_background_object(create_aqualargepipe4_794(1008, 496), 3);
    add_background_object(create_aqualargepipe4_794(1072, 496), 3);
    add_background_object(create_aqualargepipe4_794(1136, 496), 3);
    add_background_object(create_aqualargepipe4_794(1200, 496), 3);
    add_background_object(create_aquabrick23_748(1296, 496), 3);
    add_background_object(create_aqualargepipe4_794(1232, 496), 3);
    add_background_object(create_aqualargepipe7_801(880, 624), 3);
    add_background_object(create_aquabrick22_747(880, 496), 3);
    add_background_object(create_aqualargepipe4_794(1008, 720), 3);
    add_background_object(create_aquabrick30_802(880, 656), 3);
    add_background_object(create_aqualargepipe2_797(1200, 944), 3);
    add_background_object(create_aqualargepipe2_797(1200, 912), 3);
    add_background_object(create_aqualargepipe4_794(1008, 1136), 3);
    add_background_object(create_aqualargepipe2_797(880, 1264), 3);
    add_background_object(create_aquabrick22_747(880, 1136), 3);
    add_background_object(create_aqualargepipe2_797(880, 1424), 3);
    add_background_object(create_aqualargepipe2_797(880, 1360), 3);
    add_background_object(create_aqualargepipe2_797(880, 1296), 3);
    add_background_object(create_aqualargepipe4_794(656, 1616), 3);
    add_background_object(create_aqualargepipe4_794(528, 1616), 3);
    add_background_object(create_aqualargepipe4_794(592, 1616), 3);
    add_background_object(create_aqualargepipe4_794(688, 1616), 3);
    add_background_object(create_aqualargepipe2_797(336, 1296), 3);
    add_background_object(create_aqualargepipe2_797(336, 1360), 3);
    add_background_object(create_aqualargepipe9_803(384, 1440), 3);
    add_background_object(create_aqualargepipe10_799(704, 1440), 3);
    add_background_object(create_aqualargepipe2_797(336, 1424), 3);
    add_background_object(create_aqualargepipe4_794(-48, 1168), 3);
    add_background_object(create_aqualargepipe4_794(208, 1168), 3);
    add_background_object(create_aqualargepipe4_794(16, 1168), 3);
    add_background_object(create_aqualargepipe4_794(80, 1168), 3);
    add_background_object(create_aqualargepipe4_794(144, 1168), 3);
    add_background_object(create_aquabrick23_748(272, 1168), 3);
    add_background_object(create_aquabrick3_714(1024, 672), 3);
    add_background_object(create_aquabrick26_804(256, 1120), 3);
    add_background_object(create_aquabrick27_798(832, 1088), 3);
    add_background_object(create_aquabrick28_805(384, 1440), 3);
    add_background_object(create_aquabrick29_806(704, 1440), 3);
    add_background_object(create_aquabrick3_714(128, 1024), 3);
    add_background_object(create_aquabrick3_714(0, 1024), 3);
    add_background_object(create_aquabrick3_714(0, 1216), 3);
    add_background_object(create_aquabrick3_714(0, 1280), 3);
    add_background_object(create_aquabrick3_714(0, 1344), 3);
    add_background_object(create_aquabrick3_714(128, 1216), 3);
    add_background_object(create_aquabrick3_714(128, 1280), 3);
    add_background_object(create_aquabrick3_714(128, 1344), 3);
    add_background_object(create_aquabrick1_700(0, 1088), 3);
    add_background_object(create_aquabrick1_700(64, 1088), 3);
    add_background_object(create_aquabrick1_700(128, 1088), 3);
    add_background_object(create_aquabrick1_700(192, 1088), 3);
    add_background_object(create_aquabrick1_700(0, 1184), 3);
    add_background_object(create_aquabrick1_700(64, 1184), 3);
    add_background_object(create_aquabrick1_700(128, 1184), 3);
    add_background_object(create_aquabrick1_700(192, 1184), 3);
    add_background_object(create_aquabrick3_714(128, 960), 3);
    add_background_object(create_aquabrick3_714(0, 960), 3);
    add_background_object(create_aquabrick3_714(128, 896), 3);
    add_background_object(create_aquabrick3_714(0, 896), 3);
    add_background_object(create_aquabrick23_748(256, 1184), 3);
    add_background_object(create_aquabrick30_802(448, 1440), 3);
    add_background_object(create_aquabrick31_807(704, 1440), 3);
    add_background_object(create_aquabrick3_714(128, 1408), 3);
    add_background_object(create_aquabrick3_714(128, 1472), 3);
    add_background_object(create_aquabrick3_714(128, 1536), 3);
    add_background_object(create_aquabrick3_714(128, 1600), 3);
    add_background_object(create_aquabrick3_714(256, 1696), 3);
    add_background_object(create_aquabrick3_714(256, 1760), 3);
    add_background_object(create_aquabrick3_714(128, 1664), 3);
    add_background_object(create_aquabrick3_714(128, 1728), 3);
    add_background_object(create_aquabrick3_714(256, 1824), 3);
    add_background_object(create_aquabrick3_714(128, 1792), 3);
    add_background_object(create_aquabrick3_714(384, 1632), 3);
    add_background_object(create_aquabrick3_714(384, 1696), 3);
    add_background_object(create_aquabrick3_714(384, 1760), 3);
    add_background_object(create_aquabrick3_714(384, 1824), 3);
    add_background_object(create_aquabrick3_714(512, 1632), 3);
    add_background_object(create_aquabrick3_714(512, 1696), 3);
    add_background_object(create_aquabrick3_714(512, 1760), 3);
    add_background_object(create_aquabrick3_714(512, 1824), 3);
    add_background_object(create_aquabrick3_714(128, 1824), 3);
    add_background_object(create_aquabrick3_714(640, 1632), 3);
    add_background_object(create_aquabrick3_714(640, 1696), 3);
    add_background_object(create_aquabrick3_714(640, 1760), 3);
    add_background_object(create_aquabrick3_714(640, 1824), 3);
    add_background_object(create_aquabrick3_714(768, 1632), 3);
    add_background_object(create_aquabrick3_714(768, 1696), 3);
    add_background_object(create_aquabrick3_714(768, 1760), 3);
    add_background_object(create_aquabrick3_714(768, 1824), 3);
    add_background_object(create_aquabrick1_700(256, 1088), 3);
    add_background_object(create_aquabrick3_714(384, 1024), 3);
    add_background_object(create_aquabrick3_714(256, 1024), 3);
    add_background_object(create_aquabrick3_714(384, 960), 3);
    add_background_object(create_aquabrick3_714(256, 960), 3);
    add_background_object(create_aquabrick3_714(384, 896), 3);
    add_background_object(create_aquabrick3_714(256, 896), 3);
    add_background_object(create_aquabrick1_700(320, 1088), 3);
    add_background_object(create_aquabrick1_700(384, 1088), 3);
    add_background_object(create_aquabrick3_714(512, 1024), 3);
    add_background_object(create_aquabrick3_714(512, 960), 3);
    add_background_object(create_aquabrick3_714(512, 896), 3);
    add_background_object(create_aquabrick3_714(576, 1216), 3);
    add_background_object(create_aquabrick3_714(576, 1152), 3);
    add_background_object(create_aquabrick3_714(576, 1088), 3);
    add_background_object(create_aquabrick3_714(576, 1344), 3);
    add_background_object(create_aquabrick3_714(576, 1280), 3);
    add_background_object(create_aquabrick3_714(640, 1024), 3);
    add_background_object(create_aquabrick3_714(640, 960), 3);
    add_background_object(create_aquabrick3_714(640, 896), 3);
    add_background_object(create_aquabrick3_714(768, 1024), 3);
    add_background_object(create_aquabrick3_714(768, 960), 3);
    add_background_object(create_aquabrick3_714(768, 896), 3);
    add_background_object(create_aquabrick3_714(896, 1024), 3);
    add_background_object(create_aquabrick3_714(896, 960), 3);
    add_background_object(create_aquabrick3_714(896, 896), 3);
    add_background_object(create_aquabrick3_714(576, 1376), 3);
    add_background_object(create_aquabrick3_714(576, 1440), 3);
    add_background_object(create_aquabrick3_714(576, 1504), 3);
    add_background_object(create_aquabrick3_714(896, 1664), 3);
    add_background_object(create_aquabrick3_714(896, 1728), 3);
    add_background_object(create_aquabrick3_714(896, 1792), 3);
    add_background_object(create_aquabrick22_747(896, 1152), 3);
    add_background_object(create_aquabrick29_806(1024, 960), 3);
    add_background_object(create_aquabrick31_807(1024, 960), 3);
    add_background_object(create_aquabrick23_748(1024, 832), 3);
    add_background_object(create_aquabrick21_698(448, 1312), 3);
    add_background_object(create_aquabrick21_698(448, 1184), 3);
    add_background_object(create_aquabrick21_698(448, 1088), 3);
    add_background_object(create_aquabrick5_706(256, 1312), 3);
    add_background_object(create_aquabrick5_706(256, 1440), 3);
    add_background_object(create_aquabrick5_706(256, 1536), 3);
    add_background_object(create_aquabrick3_714(256, 1664), 3);
    add_background_object(create_aquabrick5_706(704, 1056), 3);
    add_background_object(create_aquabrick5_706(704, 1184), 3);
    add_background_object(create_aquabrick5_706(704, 1312), 3);
    add_background_object(create_aquabrick1_700(384, 1632), 3);
    add_background_object(create_aquabrick1_700(448, 1632), 3);
    add_background_object(create_aquabrick1_700(512, 1632), 3);
    add_background_object(create_aquabrick1_700(576, 1632), 3);
    add_background_object(create_aquabrick1_700(640, 1632), 3);
    add_background_object(create_aquabrick1_700(704, 1632), 3);
    add_background_object(create_aquabrick1_700(768, 1632), 3);
    add_background_object(create_aquabrick1_700(832, 1632), 3);
    add_background_object(create_aquabrick21_698(896, 1408), 3);
    add_background_object(create_aquabrick21_698(896, 1280), 3);
    add_background_object(create_aquabrick21_698(896, 1536), 3);
    add_background_object(create_aquabrick3_714(896, 1824), 3);
    add_background_object(create_aquabrick1_700(576, 1536), 3);
    add_background_object(create_aquabrick1_700(640, 1536), 3);
    add_background_object(create_aquabrick1_700(960, 1056), 3);
    add_background_object(create_aquabrick1_700(896, 1056), 3);
    add_background_object(create_aquabrick1_700(832, 1056), 3);
    add_background_object(create_aquabrick26_804(1024, 768), 3);
    add_background_object(create_aquabrick28_805(832, 640), 3);
    add_background_object(create_aquabrick30_802(896, 640), 3);
    add_background_object(create_aquabrick22_747(896, 512), 3);
    add_background_object(create_aquabrick23_748(1280, 512), 3);
    add_background_object(create_aquabrick3_714(896, 832), 3);
    add_background_object(create_aquabrick3_714(768, 832), 3);
    add_background_object(create_aquabrick3_714(1024, 544), 3);
    add_background_object(create_aquabrick27_798(832, 448), 3);
    add_background_object(create_aquabrick26_804(1280, 448), 3);
    add_background_object(create_aquabrick3_714(1024, 384), 3);
    add_background_object(create_aquabrick3_714(1024, 320), 3);
    add_background_object(create_aquabrick3_714(896, 384), 3);
    add_background_object(create_aquabrick3_714(896, 320), 3);
    add_background_object(create_aquabrick3_714(768, 384), 3);
    add_background_object(create_aquabrick3_714(768, 320), 3);
    add_background_object(create_aquabrick3_714(1408, 384), 3);
    add_background_object(create_aquabrick3_714(1408, 320), 3);
    add_background_object(create_aquabrick3_714(1280, 384), 3);
    add_background_object(create_aquabrick3_714(1280, 320), 3);
    add_background_object(create_aquabrick5_706(704, 704), 3);
    add_background_object(create_aquabrick5_706(704, 576), 3);
    add_background_object(create_aquabrick5_706(704, 448), 3);
    add_background_object(create_aquabrick5_706(704, 416), 3);
    add_background_object(create_aquabrick1_700(832, 416), 3);
    add_background_object(create_aquabrick1_700(896, 416), 3);
    add_background_object(create_aquabrick1_700(960, 416), 3);
    add_background_object(create_aquabrick1_700(1024, 416), 3);
    add_background_object(create_aquabrick1_700(1088, 416), 3);
    add_background_object(create_aquabrick1_700(1280, 416), 3);
    add_background_object(create_aquabrick1_700(1344, 416), 3);
    add_background_object(create_aquabrick1_700(1408, 416), 3);
    add_background_object(create_aquabrick21_698(1472, 544), 3);
    add_background_object(create_aquabrick21_698(1472, 416), 3);
    add_background_object(create_aquabrick5_706(1280, 640), 3);
    add_background_object(create_aquabrick1_700(1344, 736), 3);
    add_background_object(create_aquabrick1_700(1280, 736), 3);
    add_background_object(create_aquabrick1_700(1088, 736), 3);
    add_background_object(create_aquabrick1_700(1024, 736), 3);
    add_background_object(create_aquabrick3_714(1024, 608), 3);
    add_background_object(create_aquabrick21_698(1472, 608), 3);
    add_background_object(create_aquabrick1_700(1472, 736), 3);
    add_background_object(create_aquabrick1_700(1536, 736), 3);
    add_background_object(create_aquabrick3_714(1152, 672), 3);
    add_background_object(create_aquabrick3_714(1152, 544), 3);
    add_background_object(create_aquabrick1_700(1216, 736), 3);
    add_background_object(create_aquabrick1_700(1152, 736), 3);
    add_background_object(create_aquabrick3_714(1152, 608), 3);
    add_background_object(create_aquabrick3_714(1152, 384), 3);
    add_background_object(create_aquabrick3_714(1152, 320), 3);
    add_background_object(create_aquabrick1_700(1152, 416), 3);
    add_background_object(create_aquabrick1_700(1216, 416), 3);
    add_background_object(create_aquabrick1_700(1088, 512), 3);
    add_background_object(create_aquabrick1_700(1024, 512), 3);
    add_background_object(create_aquabrick1_700(1216, 512), 3);
    add_background_object(create_aquabrick1_700(1152, 512), 3);
    add_background_object(create_aquabrick1_700(1216, 768), 3);
    add_background_object(create_aquabrick1_700(1216, 800), 3);
    add_background_object(create_aquabrick1_700(1216, 832), 3);
    add_background_object(create_aquabrick1_700(1216, 864), 3);
    add_background_object(create_aquabrick1_700(1216, 896), 3);
    add_background_object(create_aquabrick1_700(1216, 928), 3);
    add_background_object(create_aquabrick1_700(1216, 960), 3);
    add_background_object(create_aquabrick1_700(1216, 992), 3);
    add_background_object(create_aquabrick1_700(1216, 1024), 3);
    add_background_object(create_aquabrick1_700(1216, 1056), 3);
    add_background_object(create_aquabrick1_700(1216, 1088), 3);
    add_background_object(create_aquabrick1_700(1216, 1120), 3);
    add_background_object(create_aquabrick1_700(1216, 1152), 3);
    add_background_object(create_aquabrick1_700(1152, 1152), 3);
    add_background_object(create_aquabrick1_700(1088, 1152), 3);
    add_background_object(create_aquabrick1_700(1024, 1152), 3);
    add_background_object(create_aquabrick4_699(1272, 768), 3);
    add_background_object(create_aquabrick4_699(1272, 832), 3);
    add_background_object(create_aquabrick4_699(1272, 896), 3);
    add_background_object(create_aquabrick4_699(1272, 960), 3);
    add_background_object(create_aquabrick4_699(1272, 1024), 3);
    add_background_object(create_aquabrick4_699(1272, 1088), 3);
    add_background_object(create_aquabrick1_700(1280, 1152), 3);
    add_background_object(create_aquabrick1_700(1344, 1152), 3);
    add_background_object(create_aquabrick3_714(1024, 1184), 3);
    add_background_object(create_aquabrick3_714(1024, 1248), 3);
    add_background_object(create_aquabrick3_714(1152, 1184), 3);
    add_background_object(create_aquabrick2_728(1344, 1136), 3);
    add_background_object(create_aquabrick2_728(1280, 1136), 3);
    add_background_object(create_aquabrick5_706(1280, 1184), 3);
    add_background_object(create_aquabrick21_698(1472, 1184), 3);
    add_background_object(create_aquabrick1_700(1472, 1152), 3);
    add_background_object(create_aquabrick1_700(1536, 1152), 3);
    add_background_object(create_aquabrick2_728(1536, 1136), 3);
    add_background_object(create_aquabrick2_728(1472, 1136), 3);
    add_background_object(create_aquabrick3_714(1152, 1248), 3);
    add_background_object(create_aquabrick3_714(1024, 1312), 3);
    add_background_object(create_aquabrick3_714(1024, 1376), 3);
    add_background_object(create_aquabrick3_714(1024, 1440), 3);
    add_background_object(create_aquabrick3_714(1024, 1504), 3);
    add_background_object(create_aquabrick3_714(1024, 1568), 3);
    add_background_object(create_aquabrick3_714(1024, 1632), 3);
    add_background_object(create_aquabrick3_714(1024, 1696), 3);
    add_background_object(create_aquabrick3_714(1152, 1696), 3);
    add_background_object(create_aquabrick3_714(1152, 1760), 3);
    add_background_object(create_aquabrick3_714(1024, 1760), 3);
    add_background_object(create_aquabrick3_714(1024, 1824), 3);
    add_background_object(create_aquabrick3_714(1152, 1824), 3);
    add_background_object(create_aquabrick13_733(1472, 1136), 3);
    add_background_object(create_aquabrick15_708(1472, 1152), 3);
    add_background_object(create_aquabrick16_707(1384, 1152), 3);
    add_background_object(create_aquabrick6_730(1392, 1136), 3);
    add_background_object(create_aquabrick3_714(640, 832), 3);
    add_background_object(create_aquabrick3_714(640, 320), 3);
    add_background_object(create_aquabrick3_714(640, 384), 3);
    add_background_object(create_aquabrick1_700(1280, 1312), 3);
    add_background_object(create_aquabrick5_706(1152, 1312), 3);
    add_background_object(create_aquabrick5_706(1152, 1440), 3);
    add_background_object(create_aquabrick1_700(1344, 1312), 3);
    add_background_object(create_aquabrick1_700(1472, 1312), 3);
    add_background_object(create_aquabrick1_700(1536, 1312), 3);
    add_background_object(create_aquabrick3_714(1280, 1696), 3);
    add_background_object(create_aquabrick3_714(1280, 1760), 3);
    add_background_object(create_aquabrick3_714(1280, 1824), 3);
    add_background_object(create_aquabrick3_714(1408, 1696), 3);
    add_background_object(create_aquabrick3_714(1408, 1760), 3);
    add_background_object(create_aquabrick3_714(1408, 1824), 3);
    add_background_object(create_aquabrick3_714(1536, 1696), 3);
    add_background_object(create_aquabrick3_714(1536, 1760), 3);
    add_background_object(create_aquabrick3_714(1536, 1824), 3);
    add_background_object(create_aquabrick5_706(1152, 1568), 3);
    add_background_object(create_aquabrick1_700(1280, 1664), 3);
    add_background_object(create_aquabrick1_700(1344, 1664), 3);
    add_background_object(create_aquabrick1_700(1408, 1664), 3);
    add_background_object(create_aquabrick1_700(1472, 1664), 3);
    add_background_object(create_aquabrick1_700(1536, 1664), 3);
    add_background_object(create_aquabrick1_700(1600, 1664), 3);
    add_background_object(create_aquabrick2_728(1344, 1648), 3);
    add_background_object(create_aquabrick2_728(1408, 1648), 3);
    add_background_object(create_aquabrick2_728(1472, 1648), 3);
    add_background_object(create_aquabrick2_728(1536, 1648), 3);
    add_background_object(create_aquabrick2_728(1600, 1648), 3);
    add_background_object(create_aquabrick4_699(1272, 1344), 3);
    add_background_object(create_aquabrick4_699(1272, 1408), 3);
    add_background_object(create_aquabrick4_699(1272, 1536), 3);
    add_background_object(create_aquabrick4_699(1272, 1600), 3);
    add_background_object(create_aquabrick2_728(1280, 1648), 3);
    add_background_object(create_aquabrick1_700(1600, 1152), 3);
    add_background_object(create_aquabrick2_728(1600, 1136), 3);
    add_background_object(create_aquabrick1_700(1664, 1152), 3);
    add_background_object(create_aquabrick2_728(1664, 1136), 3);
    add_background_object(create_aquabrick1_700(1600, 1312), 3);
    add_background_object(create_aquabrick1_700(1664, 1312), 3);
    add_background_object(create_aquabrick1_700(1600, 960), 3);
    add_background_object(create_aquabrick2_728(1600, 944), 3);
    add_background_object(create_aquabrick13_733(1584, 944), 3);
    add_background_object(create_aquabrick15_708(1584, 960), 3);
    add_background_object(create_atladder_729(1544, 944), 3);
    add_background_object(create_atladder_729(1544, 976), 3);
    add_background_object(create_atladder_729(1544, 1008), 3);
    add_background_object(create_atladder_729(1544, 1040), 3);
    add_background_object(create_aquabrick4_699(1272, 1472), 3);
    add_background_object(create_aquabrick1_700(1600, 736), 3);
    add_background_object(create_aquabrick1_700(1664, 736), 3);
    add_background_object(create_aquabrick3_714(1600, 416), 3);
    add_background_object(create_aquabrick3_714(1600, 352), 3);
    add_background_object(create_aquabrick3_714(1472, 352), 3);
    add_background_object(create_lightray1_680(1592, 768), 3);
    add_background_object(create_lightray1_680(1576, 800), 3);
    add_background_object(create_lightray2_687(1560, 832), 3);
    add_background_object(create_aquabrick3_714(128, 832), 3);
    add_background_object(create_aquabrick3_714(0, 832), 3);
    add_background_object(create_aquabrick3_714(192, 768), 3);
    add_background_object(create_aquabrick3_714(64, 768), 3);
    add_background_object(create_aquabrick3_714(384, 832), 3);
    add_background_object(create_aquabrick3_714(256, 832), 3);
    add_background_object(create_aquabrick3_714(448, 768), 3);
    add_background_object(create_aquabrick3_714(320, 768), 3);
    add_background_object(create_aquabrick3_714(512, 832), 3);
    add_background_object(create_aquabrick3_714(576, 768), 3);
    add_background_object(create_aquabrick3_714(192, 704), 3);
    add_background_object(create_aquabrick3_714(64, 704), 3);
    add_background_object(create_aquabrick3_714(448, 704), 3);
    add_background_object(create_aquabrick3_714(320, 704), 3);
    add_background_object(create_aquabrick3_714(576, 704), 3);
    add_background_object(create_aquabrick3_714(192, 640), 3);
    add_background_object(create_aquabrick3_714(64, 640), 3);
    add_background_object(create_aquabrick3_714(448, 640), 3);
    add_background_object(create_aquabrick3_714(320, 640), 3);
    add_background_object(create_aquabrick3_714(576, 640), 3);
    add_background_object(create_aquabrick3_714(192, 576), 3);
    add_background_object(create_aquabrick3_714(64, 576), 3);
    add_background_object(create_aquabrick3_714(448, 576), 3);
    add_background_object(create_aquabrick3_714(320, 576), 3);
    add_background_object(create_aquabrick3_714(576, 576), 3);
    add_background_object(create_aquabrick3_714(192, 512), 3);
    add_background_object(create_aquabrick3_714(64, 512), 3);
    add_background_object(create_aquabrick3_714(448, 512), 3);
    add_background_object(create_aquabrick3_714(320, 512), 3);
    add_background_object(create_aquabrick3_714(576, 512), 3);
    add_background_object(create_aquabrick3_714(192, 448), 3);
    add_background_object(create_aquabrick3_714(64, 448), 3);
    add_background_object(create_aquabrick3_714(448, 448), 3);
    add_background_object(create_aquabrick3_714(320, 448), 3);
    add_background_object(create_aquabrick3_714(576, 448), 3);
    add_background_object(create_aquabrick3_714(512, 320), 3);
    add_background_object(create_aquabrick3_714(512, 384), 3);
    add_background_object(create_aquabrick3_714(384, 320), 3);
    add_background_object(create_aquabrick3_714(384, 384), 3);
    add_background_object(create_aquabrick3_714(1024, 256), 3);
    add_background_object(create_aquabrick3_714(896, 256), 3);
    add_background_object(create_aquabrick3_714(768, 256), 3);
    add_background_object(create_aquabrick3_714(1408, 256), 3);
    add_background_object(create_aquabrick3_714(1280, 256), 3);
    add_background_object(create_aquabrick3_714(1152, 256), 3);
    add_background_object(create_aquabrick3_714(640, 256), 3);
    add_background_object(create_aquabrick3_714(1600, 288), 3);
    add_background_object(create_aquabrick3_714(1472, 288), 3);
    add_background_object(create_aquabrick3_714(512, 256), 3);
    add_background_object(create_aquabrick3_714(384, 256), 3);
    add_background_object(create_aquabrick3_714(1024, 192), 3);
    add_background_object(create_aquabrick3_714(896, 192), 3);
    add_background_object(create_aquabrick3_714(768, 192), 3);
    add_background_object(create_aquabrick3_714(1408, 192), 3);
    add_background_object(create_aquabrick3_714(1280, 192), 3);
    add_background_object(create_aquabrick3_714(1152, 192), 3);
    add_background_object(create_aquabrick3_714(640, 192), 3);
    add_background_object(create_aquabrick3_714(1600, 224), 3);
    add_background_object(create_aquabrick3_714(1472, 224), 3);
    add_background_object(create_aquabrick3_714(512, 192), 3);
    add_background_object(create_aquabrick3_714(256, 384), 3);
    add_background_object(create_atsewerpipe9_689(1296, 1488), 3);
    add_background_object(create_atsewerpipe9_689(1424, 1488), 3);
    add_background_object(create_atsewerpipe11_703(1552, 1488), 3);
    add_background_object(create_aquabrickslope3_731(1664, 1616), 3);
    add_background_object(create_aquabrickslope4_732(1792, 1584), 3);
    add_background_object(create_aquabrick3_714(1664, 1696), 3);
    add_background_object(create_aquabrick3_714(1664, 1760), 3);
    add_background_object(create_aquabrick3_714(1664, 1824), 3);
    add_background_object(create_aquabrick3_714(1792, 1696), 3);
    add_background_object(create_aquabrick3_714(1792, 1760), 3);
    add_background_object(create_aquabrick3_714(1792, 1824), 3);
    add_background_object(create_aquabrickslope3_731(1664, 912), 3);
    add_background_object(create_aquabrickslope4_732(1792, 880), 3);
    add_background_object(create_aquabrick1_700(1920, 896), 3);
    add_background_object(create_aquabrick2_728(1920, 880), 3);
    add_background_object(create_aquabrick6_730(1984, 880), 3);
    add_background_object(create_aquabrick16_707(1976, 896), 3);
    add_background_object(create_aquabrick5_706(1600, 608), 3);
    add_background_object(create_aquabrick1_700(1728, 736), 3);
    add_background_object(create_aquabrick1_700(1792, 736), 3);
    add_background_object(create_aquabrick5_706(1600, 480), 3);
    add_background_object(create_aquabrick4_699(1720, 640), 3);
    add_background_object(create_aquabrick4_699(1720, 576), 3);
    add_background_object(create_aquabrick4_699(1720, 512), 3);
    add_background_object(create_aquabrick1_700(1728, 480), 3);
    add_background_object(create_aquabrick1_700(1792, 480), 3);
    add_background_object(create_aquabrick3_714(1728, 416), 3);
    add_background_object(create_aquabrick16_707(1720, 704), 3);
    add_background_object(create_aquabrick2_728(1728, 720), 3);
    add_background_object(create_aquabrick3_714(1728, 352), 3);
    add_background_object(create_aquabrick3_714(1728, 288), 3);
    add_background_object(create_aquabrick1_700(1856, 480), 3);
    add_background_object(create_aquabrick1_700(1920, 480), 3);
    add_background_object(create_aquabrick3_714(1856, 416), 3);
    add_background_object(create_aquabrick3_714(1856, 352), 3);
    add_background_object(create_aquabrick3_714(1856, 288), 3);
    add_background_object(create_aquabrick3_714(1728, 224), 3);
    add_background_object(create_aquabrick3_714(1856, 224), 3);
    add_background_object(create_aquabrick1_700(1856, 736), 3);
    add_background_object(create_aquabrick6_730(1920, 720), 3);
    add_background_object(create_aquabrick16_707(1912, 736), 3);
    add_background_object(create_aquabrick5_706(1600, 1184), 3);
    add_background_object(create_aquabrick6_730(1728, 1136), 3);
    add_background_object(create_aquabrick4_699(1720, 1152), 3);
    add_background_object(create_aquabrick4_699(1720, 1216), 3);
    add_background_object(create_aquabrick1_700(1728, 1344), 3);
    add_background_object(create_aquabrick4_699(1720, 1280), 3);
    add_background_object(create_aquabrick16_707(1784, 1344), 3);
    add_background_object(create_aquabrick1_700(1600, 1344), 3);
    add_background_object(create_aquabrick15_708(1584, 1344), 3);
    add_background_object(create_aquabrick32_753(1296, 1584), 3);
    add_background_object(create_aquabrick1_700(1664, 1344), 3);
    add_background_object(create_aquabrick2_728(1728, 1328), 3);
    add_background_object(create_aquabrick6_730(1792, 1328), 3);
    add_background_object(create_aquabrick19_735(2624, 952), 3);
    add_background_object(create_aquabrick2_728(2496, 1136), 3);
    add_background_object(create_aquabrick13_733(2480, 1136), 3);
    add_background_object(create_aquabrick7_749(2800, 816), 3);
    add_background_object(create_aquabrickslope1_719(2944, 816), 3);
    add_background_object(create_aquabrickslope2_720(3072, 848), 3);
    add_background_object(create_aquabrick6_730(2016, 912), 3);
    add_background_object(create_aquabrick2_728(2560, 1136), 3);
    add_background_object(create_aquabrick2_728(2240, 1136), 3);
    add_background_object(create_aquabrick2_728(2048, 1136), 3);
    add_background_object(create_aquabrick13_733(2032, 1136), 3);
    add_background_object(create_aquabrick6_730(2304, 1136), 3);
    add_background_object(create_aquabrick2_728(2176, 1136), 3);
    add_background_object(create_aquabrick2_728(2112, 1136), 3);
    add_background_object(create_aquabrick17_734(3328, 1016), 3);
    add_background_object(create_aquabrickslope3_731(3520, 1168), 3);
    add_background_object(create_aquabrick2_728(3912, 1096), 3);
    add_background_object(create_aquabrick13_733(3896, 1096), 3);
    add_background_object(create_aquabrick2_728(3976, 1096), 3);
    add_background_object(create_aquabrick2_728(4040, 1096), 3);
    add_background_object(create_aquabrickslope1_719(3776, 1232), 3);
    add_background_object(create_aquabrickslope2_720(3904, 1264), 3);
    add_background_object(create_aquabrickslope3_731(4032, 1264), 3);
    add_background_object(create_aquabrickslope4_732(4160, 1232), 3);
    add_background_object(create_aquabrickslope1_719(4288, 1232), 3);
    add_background_object(create_aquabrickslope2_720(4416, 1264), 3);
    add_background_object(create_aquabrick19_735(4544, 1080), 3);
    add_background_object(create_aquabrick1_700(2176, 1152), 3);
    add_background_object(create_aquabrick1_700(2048, 1152), 3);
    add_background_object(create_aquabrick1_700(2112, 1184), 3);
    add_background_object(create_aquabrick11_711(2048, 1184), 3);
    add_background_object(create_aquabrick11_711(2112, 1152), 3);
    add_background_object(create_aquabrick11_711(2240, 1152), 3);
    add_background_object(create_aquabrick11_711(2176, 1184), 3);
    add_background_object(create_aquabrick1_700(2240, 1184), 3);
    add_background_object(create_aquabrick4_699(2296, 1152), 3);
    add_background_object(create_aquabrick14_715(2032, 1152), 3);
    add_background_object(create_aquabrick21_698(2496, 1152), 3);
    add_background_object(create_aquabrick6_730(1792, 720), 3);
    add_background_object(create_aquabrick13_733(1904, 720), 3);
    add_background_object(create_aquadirt2_697(1824, 712), 3);
    add_background_object(create_lightray1_680(1912, 512), 3);
    add_background_object(create_lightray1_680(1896, 544), 3);
    add_background_object(create_lightray1_680(1880, 576), 3);
    add_background_object(create_lightray2_687(1864, 608), 3);
    add_background_object(create_aquaplant1_691(1824, 688), 3);
    add_background_object(create_aquabrick2_728(3648, 1200), 3);
    add_background_object(create_aquabrick2_728(3712, 1200), 3);
    add_background_object(create_aquabrick14_715(2480, 1216), 3);
    add_background_object(create_aquabrick20_737(2624, 952), 3);
    add_background_object(create_aquabrick3_714(2624, 1152), 3);
    add_background_object(create_aquabrick3_714(2624, 1216), 3);
    add_background_object(create_aquabrick3_714(2752, 1152), 3);
    add_background_object(create_aquabrick3_714(2752, 1216), 3);
    add_background_object(create_aquabrick22_747(2816, 832), 3);
    add_background_object(create_aquabrick3_714(2944, 992), 3);
    add_background_object(create_aquabrick3_714(2944, 1056), 3);
    add_background_object(create_aquabrick3_714(2944, 928), 3);
    add_background_object(create_aquabrick3_714(3072, 1024), 3);
    add_background_object(create_aquabrick3_714(3072, 1088), 3);
    add_background_object(create_aquabrick3_714(3072, 960), 3);
    add_background_object(create_aquabrick23_748(3200, 896), 3);
    add_background_object(create_aquabrick8_750(3200, 880), 3);
    add_background_object(create_aquabrick18_736(3328, 1016), 3);
    add_background_object(create_aquabrick3_714(3072, 1152), 3);
    add_background_object(create_aquabrick3_714(2944, 1120), 3);
    add_background_object(create_aquabrick3_714(2944, 1184), 3);
    add_background_object(create_aquabrick3_714(2816, 1152), 3);
    add_background_object(create_aquabrick3_714(2816, 1216), 3);
    add_background_object(create_aquabrick3_714(3072, 1216), 3);
    add_background_object(create_aquabrick3_714(3200, 1216), 3);
    add_background_object(create_aquabrick5_706(3392, 1216), 3);
    add_background_object(create_aquabrick1_700(3456, 1216), 3);
    add_background_object(create_aquabrick1_700(3520, 1248), 3);
    add_background_object(create_aquabrick1_700(3520, 1216), 3);
    add_background_object(create_aquabrick1_700(3584, 1216), 3);
    add_background_object(create_aquabrick1_700(3584, 1248), 3);
    add_background_object(create_aquabrick1_700(3648, 1216), 3);
    add_background_object(create_aquabrick1_700(3648, 1248), 3);
    add_background_object(create_aquabrick1_700(3712, 1216), 3);
    add_background_object(create_aquabrick1_700(3712, 1248), 3);
    add_background_object(create_aquabrickslope1_719(3776, 1200), 3);
    add_background_object(create_aquabrickslope2_720(3904, 1232), 3);
    add_background_object(create_aquabrickslope3_731(4032, 1232), 3);
    add_background_object(create_aquabrickslope4_732(4160, 1200), 3);
    add_background_object(create_aquabrickslope1_719(4288, 1200), 3);
    add_background_object(create_aquabrickslope2_720(4416, 1232), 3);
    add_background_object(create_aquabrick1_700(4544, 1280), 3);
    add_background_object(create_aquabrick1_700(4544, 1312), 3);
    add_background_object(create_aquabrick1_700(4608, 1280), 3);
    add_background_object(create_aquabrick1_700(4608, 1312), 3);
    add_background_object(create_aquabrick1_700(4672, 1280), 3);
    add_background_object(create_aquabrick20_737(4544, 1080), 3);
    add_background_object(create_aquabrick21_698(4736, 1152), 3);
    add_background_object(create_aquabrick21_698(4736, 1024), 3);
    add_background_object(create_aquabrick26_804(4544, 832), 3);
    add_background_object(create_aquabrick14_715(4720, 1024), 3);
    add_background_object(create_aquabrick1_700(4672, 768), 3);
    add_background_object(create_aquabrick1_700(4672, 800), 3);
    add_background_object(create_aquabrick1_700(4480, 768), 3);
    add_background_object(create_aquabrick1_700(4480, 800), 3);
    add_background_object(create_aquabrick1_700(4544, 768), 3);
    add_background_object(create_aquabrick1_700(4544, 800), 3);
    add_background_object(create_aquabrick1_700(4608, 768), 3);
    add_background_object(create_aquabrick1_700(4608, 800), 3);
    add_background_object(create_aquabrick6_730(4104, 1096), 3);
    add_background_object(create_aquabrick1_700(3912, 1112), 3);
    add_background_object(create_aquabrick1_700(3976, 1112), 3);
    add_background_object(create_aquabrick1_700(4040, 1112), 3);
    add_background_object(create_aquabrick15_708(3896, 1112), 3);
    add_background_object(create_aquabrick16_707(4096, 1112), 3);
    add_background_object(create_aquabrick2_728(4480, 752), 3);
    add_background_object(create_aquabrick13_733(4464, 752), 3);
    add_background_object(create_aquabrick14_715(4464, 768), 3);
    add_background_object(create_aquabrick1_700(4312, 952), 3);
    add_background_object(create_aquabrick1_700(4248, 952), 3);
    add_background_object(create_aquabrick1_700(4248, 920), 3);
    add_background_object(create_aquabrick1_700(4248, 888), 3);
    add_background_object(create_aquabrick14_715(4232, 888), 3);
    add_background_object(create_aquabrick4_699(4304, 888), 3);
    add_background_object(create_aquabrick2_728(4312, 936), 3);
    add_background_object(create_aquabrick15_708(4232, 952), 3);
    add_background_object(create_aquabrick13_733(4232, 872), 3);
    add_background_object(create_aquabrick6_730(4312, 872), 3);
    add_background_object(create_aquabrick2_728(4248, 872), 3);
    add_background_object(create_aquabrick6_730(4376, 936), 3);
    add_background_object(create_aquabrick16_707(4368, 952), 3);
    add_background_object(create_aquabrick3_714(1920, 1632), 3);
    add_background_object(create_aquabrick3_714(1920, 1696), 3);
    add_background_object(create_aquabrick3_714(1920, 1760), 3);
    add_background_object(create_aquabrick3_714(1920, 1824), 3);
    add_background_object(create_aquabrick2_728(1984, 1552), 3);
    add_background_object(create_aquabrick1_700(1920, 1600), 3);
    add_background_object(create_aquabrick11_711(1984, 1600), 3);
    add_background_object(create_atladder_729(4192, 872), 3);
    add_background_object(create_atladder_729(4192, 904), 3);
    add_background_object(create_atladder_729(4192, 936), 3);
    add_background_object(create_atladder_729(4192, 968), 3);
    add_background_object(create_atladder_729(4192, 1000), 3);
    add_background_object(create_atladder_729(4192, 1032), 3);
    add_background_object(create_atladder_729(4192, 1064), 3);
    add_background_object(create_atladder_729(4192, 1096), 3);
    add_background_object(create_aquabrick1_700(1984, 480), 3);
    add_background_object(create_aquabrick1_700(2048, 480), 3);
    add_background_object(create_aquabrick3_714(1984, 416), 3);
    add_background_object(create_aquabrick3_714(1984, 352), 3);
    add_background_object(create_aquabrick3_714(1984, 288), 3);
    add_background_object(create_aquabrick3_714(1984, 224), 3);
    add_background_object(create_aquabrick1_700(2112, 608), 3);
    add_background_object(create_aquabrick1_700(2176, 608), 3);
    add_background_object(create_aquabrick3_714(2112, 416), 3);
    add_background_object(create_aquabrick3_714(2112, 352), 3);
    add_background_object(create_aquabrick3_714(2112, 288), 3);
    add_background_object(create_aquabrick3_714(2112, 224), 3);
    add_background_object(create_aquabrick14_715(2096, 576), 3);
    add_background_object(create_aquabrick3_714(2240, 352), 3);
    add_background_object(create_aquabrick3_714(2240, 288), 3);
    add_background_object(create_aquabrick3_714(2240, 224), 3);
    add_background_object(create_aquabrick3_714(2240, 480), 3);
    add_background_object(create_aquabrick3_714(2240, 544), 3);
    add_background_object(create_aquabrick1_700(2240, 608), 3);
    add_background_object(create_aquabrick1_700(2304, 608), 3);
    add_background_object(create_aquabrick3_714(2368, 352), 3);
    add_background_object(create_aquabrick3_714(2368, 288), 3);
    add_background_object(create_aquabrick3_714(2368, 224), 3);
    add_background_object(create_aquabrick3_714(2368, 480), 3);
    add_background_object(create_aquabrick3_714(2368, 544), 3);
    add_background_object(create_aquabrick1_700(2368, 608), 3);
    add_background_object(create_aquabrick1_700(2432, 608), 3);
    add_background_object(create_aquabrick3_714(2496, 352), 3);
    add_background_object(create_aquabrick3_714(2496, 288), 3);
    add_background_object(create_aquabrick3_714(2496, 224), 3);
    add_background_object(create_aquabrick3_714(2496, 480), 3);
    add_background_object(create_aquabrick3_714(2496, 544), 3);
    add_background_object(create_aquabrick1_700(2496, 608), 3);
    add_background_object(create_aquabrick1_700(2560, 608), 3);
    add_background_object(create_aquabrick3_714(2624, 352), 3);
    add_background_object(create_aquabrick3_714(2624, 288), 3);
    add_background_object(create_aquabrick3_714(2624, 224), 3);
    add_background_object(create_aquabrick3_714(2624, 480), 3);
    add_background_object(create_aquabrick3_714(2624, 544), 3);
    add_background_object(create_aquabrick1_700(2624, 608), 3);
    add_background_object(create_aquabrick1_700(2688, 608), 3);
    add_background_object(create_aquabrick3_714(2240, 416), 3);
    add_background_object(create_aquabrick3_714(2368, 416), 3);
    add_background_object(create_aquabrick3_714(2496, 416), 3);
    add_background_object(create_aquabrick3_714(2624, 416), 3);
    add_background_object(create_aquabrick14_715(2096, 512), 3);
    add_background_object(create_aquabrick6_730(4544, 752), 3);
    add_background_object(create_aquadirt4_721(4560, 736), 3);
    add_background_object(create_aquadirt5_717(4688, 736), 3);
    add_background_object(create_aquadirt_712(4816, 752), 3);
    add_background_object(create_aquadirt_712(4864, 752), 3);
    add_background_object(create_aquadirt_712(4928, 752), 3);
    add_background_object(create_aquadirt_712(4992, 752), 3);
    add_background_object(create_aquadirt2_697(4880, 744), 3);
    add_background_object(create_aquadirt2_697(4968, 744), 3);
    add_background_object(create_aquabrick21_698(4736, 768), 3);
    add_background_object(create_aquabrick3_714(4864, 768), 3);
    add_background_object(create_aquabrick3_714(4864, 832), 3);
    add_background_object(create_aquabrick3_714(4992, 768), 3);
    add_background_object(create_aquabrick3_714(4992, 832), 3);
    add_background_object(create_aquadirt_712(5056, 752), 3);
    add_background_object(create_aquadirt2_697(5032, 744), 3);
    add_background_object(create_aquabrick3_714(4864, 896), 3);
    add_background_object(create_aquabrick3_714(4864, 960), 3);
    add_background_object(create_aquabrick3_714(4992, 896), 3);
    add_background_object(create_aquabrick3_714(4992, 960), 3);
    add_background_object(create_aquabrick13_733(5232, 752), 3);
    add_background_object(create_aquabrick4_699(5240, 768), 3);
    add_background_object(create_aquabrick6_730(5248, 752), 3);
    add_background_object(create_aquabrick5_706(5120, 896), 3);
    add_background_object(create_aquabrick4_699(5240, 832), 3);
    add_background_object(create_aquadirt_712(5120, 752), 3);
    add_background_object(create_aquaplant2_716(5128, 688), 3);
    add_background_object(create_aquaplant1_691(5040, 720), 3);
    add_background_object(create_aquaplant2_716(5088, 688), 3);
    add_background_object(create_aquaplant2_716(4992, 688), 3);
    add_background_object(create_aquaplant1_691(4936, 720), 3);
    add_background_object(create_aquabrick4_699(5240, 896), 3);
    add_background_object(create_aquabrick4_699(5240, 960), 3);
    add_background_object(create_aquabrick21_698(5376, 960), 3);
    add_background_object(create_aquabrick2_728(5376, 784), 3);
    add_background_object(create_aquabrick13_733(5360, 784), 3);
    add_background_object(create_aquabrick14_715(5360, 800), 3);
    add_background_object(create_aquabrick14_715(5360, 864), 3);
    add_background_object(create_aquabrick14_715(5360, 928), 3);
    add_background_object(create_aquabrick14_715(5360, 992), 3);
    add_background_object(create_aquabrick21_698(5504, 736), 3);
    add_background_object(create_aquabrick21_698(5504, 640), 3);
    add_background_object(create_aquabrick1_700(5440, 832), 3);
    add_background_object(create_aquabrick14_715(5488, 608), 3);
    add_background_object(create_aquabrick14_715(5488, 672), 3);
    add_background_object(create_aquabrick14_715(5488, 736), 3);
    add_background_object(create_aquabrick3_714(5504, 864), 3);
    add_background_object(create_aquabrick3_714(5504, 928), 3);
    add_background_object(create_aquabrick3_714(5504, 992), 3);
    add_background_object(create_aquabrickarch1_690(5264, 912), 3);
    add_background_object(create_aquabrickarch1_690(5264, 976), 3);
    add_background_object(create_watervent_746(4672, 848), 3);
    add_background_object(create_aquabrick14_715(4720, 784), 3);
    add_background_object(create_aquabrick4_699(4664, 784), 3);
    add_background_object(create_aquabrickarch1_690(4464, 960), 3);
    add_background_object(create_aquabrickarch1_690(4464, 1024), 3);
    add_background_object(create_aquabrickarch1_690(4464, 1088), 3);
    add_background_object(create_aquabrickarch1_690(4464, 1152), 3);
    add_background_object(create_aquabrickarch1_690(4344, 1112), 3);
    add_background_object(create_aquabrickarch1_690(4344, 1048), 3);
    add_background_object(create_aquabrickarch1_690(4344, 984), 3);
    add_background_object(create_aquabrickarch1_690(4232, 1112), 3);
    add_background_object(create_aquabrickarch1_690(4232, 1048), 3);
    add_background_object(create_aquabrickarch1_690(4232, 984), 3);
    add_background_object(create_aquabrick21_698(2816, 960), 3);
    add_background_object(create_aquabrick21_698(2816, 1056), 3);
    add_background_object(create_aquabrick1_700(2752, 1152), 3);
    add_background_object(create_aquabrick1_700(2688, 1152), 3);
    add_background_object(create_aquabrick1_700(2624, 1152), 3);
    add_background_object(create_aquabrick1_700(2560, 1152), 3);
    add_background_object(create_aquabrick1_700(2496, 1152), 3);
    add_background_object(create_aquabrick14_715(2480, 1152), 3);
    add_background_object(create_aquabrick5_706(3200, 1024), 3);
    add_background_object(create_aquabrick5_706(3200, 1120), 3);
    add_background_object(create_aquabrick3_714(2944, 1248), 3);
    add_background_object(create_aquabrick1_700(3392, 1216), 3);
    add_background_object(create_aquabrick1_700(3328, 1216), 3);
    add_background_object(create_atsewerpipe6_693(3648, 1168), 3);
    add_background_object(create_atsewerpipe6_693(3648, 1136), 3);
    add_background_object(create_atsewerpipe5_741(3648, 1104), 3);
    add_background_object(create_atsewerpipe3_739(3680, 1104), 3);
    add_background_object(create_atsewerpipe7_740(3712, 1104), 3);
    add_background_object(create_atsewerpipe2_738(3728, 1136), 3);
    add_background_object(create_atsewerpipe3_739(3792, 1152), 3);
    add_background_object(create_atsewerpipe7_740(3824, 1152), 3);
    add_background_object(create_atsewerpipe3_739(3760, 1152), 3);
    add_background_object(create_atsewerpipe6_693(3768, 1168), 3);
    add_background_object(create_atsewerpipe5_741(3768, 1120), 3);
    add_background_object(create_atsewerpipe3_739(3832, 1120), 3);
    add_background_object(create_atsewerpipe3_739(3800, 1120), 3);
    add_background_object(create_atsewerpipe3_739(3864, 1120), 3);
    add_background_object(create_atsewerpipe8_704(2096, 1216), 3);
    add_background_object(create_atsewerpipe8_704(2096, 1344), 3);
    add_background_object(create_atsewerpipe8_704(2096, 1472), 3);
    add_background_object(create_aquabrick3_714(2048, 1632), 3);
    add_background_object(create_aquabrick3_714(2048, 1696), 3);
    add_background_object(create_aquabrick3_714(2048, 1760), 3);
    add_background_object(create_aquabrick3_714(2048, 1824), 3);
    add_background_object(create_aquabrick2_728(2112, 1584), 3);
    add_background_object(create_aquabrick1_700(2048, 1600), 3);
    add_background_object(create_aquabrick11_711(2112, 1600), 3);
    add_background_object(create_aquabrick3_714(2176, 1632), 3);
    add_background_object(create_aquabrick3_714(2176, 1696), 3);
    add_background_object(create_aquabrick3_714(2176, 1760), 3);
    add_background_object(create_aquabrick3_714(2176, 1824), 3);
    add_background_object(create_aquabrick2_728(2176, 1584), 3);
    add_background_object(create_aquabrick1_700(2176, 1600), 3);
    add_background_object(create_aquabrick11_711(2240, 1600), 3);
    add_background_object(create_atsewerpipe5_741(2544, 1104), 3);
    add_background_object(create_atsewerpipe3_739(2576, 1104), 3);
    add_background_object(create_atsewerpipe4_722(2608, 1088), 3);
    add_background_object(create_atsewerpipe5_741(2624, 1056), 3);
    add_background_object(create_atsewerpipe3_739(2688, 1056), 3);
    add_background_object(create_atsewerpipe3_739(2736, 1008), 3);
    add_background_object(create_atsewerpipe3_739(2704, 1008), 3);
    add_background_object(create_atsewerpipe5_741(2672, 1008), 3);
    add_background_object(create_atsewerpipe6_693(2672, 1040), 3);
    add_background_object(create_atsewerpipe6_693(2672, 1072), 3);
    add_background_object(create_atsewerpipe3_739(2656, 1056), 3);
    add_background_object(create_atsewerpipe6_693(2736, 976), 3);
    add_background_object(create_atsewerpipe5_741(2736, 944), 3);
    add_background_object(create_atsewerpipe3_739(2768, 944), 3);
    add_background_object(create_atsewerpipe2_738(2304, 640), 3);
    add_background_object(create_atsewerpipe3_739(2336, 656), 3);
    add_background_object(create_atsewerpipe7_740(2368, 656), 3);
    add_background_object(create_atsewerpipe6_693(2384, 688), 3);
    add_background_object(create_atsewerpipe2_738(2384, 720), 3);
    add_background_object(create_atsewerpipe3_739(2416, 736), 3);
    add_background_object(create_atsewerpipe3_739(2448, 736), 3);
    add_background_object(create_atsewerpipe4_722(2440, 672), 3);
    add_background_object(create_atsewerpipe2_738(2408, 672), 3);
    add_background_object(create_atsewerpipe6_693(2408, 640), 3);
    add_background_object(create_atsewerpipe6_693(2456, 640), 3);
    add_background_object(create_aquabrick3_714(2752, 352), 3);
    add_background_object(create_aquabrick3_714(2752, 288), 3);
    add_background_object(create_aquabrick3_714(2752, 224), 3);
    add_background_object(create_aquabrick3_714(2752, 480), 3);
    add_background_object(create_aquabrick3_714(2752, 544), 3);
    add_background_object(create_aquabrick1_700(2752, 608), 3);
    add_background_object(create_aquabrick1_700(2816, 608), 3);
    add_background_object(create_aquabrick3_714(2880, 352), 3);
    add_background_object(create_aquabrick3_714(2880, 288), 3);
    add_background_object(create_aquabrick3_714(2880, 224), 3);
    add_background_object(create_aquabrick3_714(2880, 480), 3);
    add_background_object(create_aquabrick3_714(2880, 544), 3);
    add_background_object(create_aquabrick1_700(2880, 608), 3);
    add_background_object(create_aquabrick1_700(2944, 608), 3);
    add_background_object(create_aquabrick3_714(3008, 352), 3);
    add_background_object(create_aquabrick3_714(3008, 288), 3);
    add_background_object(create_aquabrick3_714(3008, 224), 3);
    add_background_object(create_aquabrick3_714(3008, 480), 3);
    add_background_object(create_aquabrick3_714(3008, 544), 3);
    add_background_object(create_aquabrick1_700(3008, 608), 3);
    add_background_object(create_aquabrick1_700(3072, 608), 3);
    add_background_object(create_aquabrick3_714(2752, 416), 3);
    add_background_object(create_aquabrick3_714(2880, 416), 3);
    add_background_object(create_aquabrick3_714(3008, 416), 3);
    add_background_object(create_aquabrick3_714(3136, 352), 3);
    add_background_object(create_aquabrick3_714(3136, 288), 3);
    add_background_object(create_aquabrick3_714(3136, 224), 3);
    add_background_object(create_aquabrick3_714(3136, 480), 3);
    add_background_object(create_aquabrick3_714(3136, 544), 3);
    add_background_object(create_aquabrick1_700(3136, 608), 3);
    add_background_object(create_aquabrick1_700(3200, 608), 3);
    add_background_object(create_aquabrick3_714(3264, 352), 3);
    add_background_object(create_aquabrick3_714(3264, 288), 3);
    add_background_object(create_aquabrick3_714(3264, 224), 3);
    add_background_object(create_aquabrick3_714(3264, 480), 3);
    add_background_object(create_aquabrick3_714(3264, 544), 3);
    add_background_object(create_aquabrick1_700(3264, 608), 3);
    add_background_object(create_aquabrick1_700(3328, 608), 3);
    add_background_object(create_aquabrick3_714(3136, 416), 3);
    add_background_object(create_aquabrick3_714(3264, 416), 3);
    add_background_object(create_aquabrick3_714(3392, 352), 3);
    add_background_object(create_aquabrick3_714(3392, 288), 3);
    add_background_object(create_aquabrick3_714(3392, 224), 3);
    add_background_object(create_aquabrick3_714(3392, 480), 3);
    add_background_object(create_aquabrick3_714(3392, 544), 3);
    add_background_object(create_aquabrick1_700(3392, 608), 3);
    add_background_object(create_aquabrick1_700(3456, 608), 3);
    add_background_object(create_aquabrick3_714(3392, 416), 3);
    add_background_object(create_aquabrick3_714(3520, 480), 3);
    add_background_object(create_aquabrick3_714(3520, 544), 3);
    add_background_object(create_aquabrick1_700(3520, 608), 3);
    add_background_object(create_aquabrick1_700(3584, 608), 3);
    add_background_object(create_aquabrick3_714(3520, 352), 3);
    add_background_object(create_aquabrick3_714(3520, 288), 3);
    add_background_object(create_aquabrick3_714(3520, 224), 3);
    add_background_object(create_aquabrick3_714(3648, 480), 3);
    add_background_object(create_aquabrick3_714(3648, 544), 3);
    add_background_object(create_aquabrick1_700(3648, 608), 3);
    add_background_object(create_aquabrick1_700(3712, 608), 3);
    add_background_object(create_aquabrick3_714(3520, 416), 3);
    add_background_object(create_aquabrick3_714(3648, 416), 3);
    add_background_object(create_aquabrick3_714(3776, 480), 3);
    add_background_object(create_aquabrick3_714(3776, 544), 3);
    add_background_object(create_aquabrick1_700(3776, 608), 3);
    add_background_object(create_aquabrick1_700(3840, 608), 3);
    add_background_object(create_aquabrick3_714(3776, 416), 3);
    add_background_object(create_aquabrick3_714(3904, 480), 3);
    add_background_object(create_aquabrick3_714(3904, 544), 3);
    add_background_object(create_aquabrick1_700(3904, 608), 3);
    add_background_object(create_aquabrick1_700(3968, 608), 3);
    add_background_object(create_aquabrick3_714(4032, 480), 3);
    add_background_object(create_aquabrick3_714(4032, 544), 3);
    add_background_object(create_aquabrick1_700(4032, 608), 3);
    add_background_object(create_aquabrick1_700(4096, 608), 3);
    add_background_object(create_aquabrick3_714(3904, 416), 3);
    add_background_object(create_aquabrick3_714(4032, 416), 3);
    add_background_object(create_aquabrick3_714(4160, 480), 3);
    add_background_object(create_aquabrick3_714(4160, 544), 3);
    add_background_object(create_aquabrick1_700(4160, 608), 3);
    add_background_object(create_aquabrick1_700(4224, 608), 3);
    add_background_object(create_aquabrick3_714(4160, 416), 3);
    add_background_object(create_aquabrick3_714(4288, 480), 3);
    add_background_object(create_aquabrick3_714(4288, 544), 3);
    add_background_object(create_aquabrick1_700(4288, 608), 3);
    add_background_object(create_aquabrick1_700(4352, 608), 3);
    add_background_object(create_aquabrick3_714(4288, 416), 3);
    add_background_object(create_aquabrick1_700(4416, 608), 3);
    add_background_object(create_aquabrick1_700(4480, 608), 3);
    add_background_object(create_aquabrick5_706(4416, 480), 3);
    add_background_object(create_aquabrick5_706(4416, 352), 3);
    add_background_object(create_aquabrick5_706(4416, 224), 3);
    add_background_object(create_aquabrick4_699(4536, 224), 3);
    add_background_object(create_aquabrick4_699(4536, 288), 3);
    add_background_object(create_aquabrick4_699(4536, 352), 3);
    add_background_object(create_aquabrick4_699(4536, 416), 3);
    add_background_object(create_aquabrick4_699(4536, 480), 3);
    add_background_object(create_aquabrick4_699(4536, 544), 3);
    add_background_object(create_aquabrick16_707(4536, 608), 3);
    add_background_object(create_aquabrick1_700(5184, 1024), 3);
    add_background_object(create_aquabrick1_700(5120, 1024), 3);
    add_background_object(create_aquabrick16_707(5240, 1024), 3);
    add_background_object(create_aquabrick1_700(5056, 1024), 3);
    add_background_object(create_aquabrick1_700(4992, 1024), 3);
    add_background_object(create_aquabrick5_706(4864, 1024), 3);
    add_background_object(create_aquabrick5_706(4864, 1152), 3);
    add_background_object(create_aquabrick16_707(4984, 1248), 3);
    add_background_object(create_aquabrick1_700(5376, 1056), 3);
    add_background_object(create_aquabrick1_700(5440, 1056), 3);
    add_background_object(create_aquabrick1_700(5504, 1056), 3);
    add_background_object(create_aquabrick1_700(5568, 1056), 3);
    add_background_object(create_aquabrick15_708(5360, 1056), 3);
    add_background_object(create_aquabrick1_700(2752, 1280), 3);
    add_background_object(create_aquabrick1_700(2688, 1280), 3);
    add_background_object(create_aquabrick1_700(2624, 1280), 3);
    add_background_object(create_aquabrick1_700(2560, 1280), 3);
    add_background_object(create_aquabrick1_700(2496, 1280), 3);
    add_background_object(create_aquabrick1_700(3008, 1280), 3);
    add_background_object(create_aquabrick1_700(2944, 1280), 3);
    add_background_object(create_aquabrick1_700(2880, 1280), 3);
    add_background_object(create_aquabrick1_700(2816, 1280), 3);
    add_background_object(create_aquabrick1_700(3136, 1312), 3);
    add_background_object(create_aquabrick1_700(3136, 1344), 3);
    add_background_object(create_aquabrick1_700(3328, 1344), 3);
    add_background_object(create_aquabrick1_700(3264, 1344), 3);
    add_background_object(create_aquabrick1_700(3200, 1344), 3);
    add_background_object(create_aquabrick1_700(3456, 1344), 3);
    add_background_object(create_aquabrick1_700(3392, 1344), 3);
    add_background_object(create_aquabrick15_708(2480, 1280), 3);
    add_background_object(create_aquabrick14_715(3120, 1280), 3);
    add_background_object(create_aquabrick1_700(3072, 1280), 3);
    add_background_object(create_aquabrick1_700(3136, 1280), 3);
    add_background_object(create_aquabrick15_708(3120, 1344), 3);
    add_background_object(create_aquabrick1_700(1984, 1568), 3);
    add_background_object(create_aquabrick13_733(1968, 1552), 3);
    add_background_object(create_aquabrick6_730(2048, 1552), 3);
    add_background_object(create_aquabrick15_708(1968, 1568), 3);
    add_background_object(create_aquabrick16_707(2040, 1568), 3);
    add_background_object(create_aquabrick2_728(2048, 1584), 3);
    add_background_object(create_aquabrick2_728(1920, 1584), 3);
    add_background_object(create_aquabrick3_714(2304, 1632), 3);
    add_background_object(create_aquabrick3_714(2304, 1696), 3);
    add_background_object(create_aquabrick3_714(2304, 1760), 3);
    add_background_object(create_aquabrick3_714(2304, 1824), 3);
    add_background_object(create_aquabrick2_728(2304, 1552), 3);
    add_background_object(create_aquabrick1_700(2304, 1600), 3);
    add_background_object(create_aquabrick11_711(2368, 1600), 3);
    add_background_object(create_aquabrick11_711(2304, 1568), 3);
    add_background_object(create_aquabrick13_733(2288, 1552), 3);
    add_background_object(create_aquabrick6_730(2368, 1552), 3);
    add_background_object(create_aquabrick15_708(2288, 1568), 3);
    add_background_object(create_aquabrick16_707(2360, 1568), 3);
    add_background_object(create_aquabrick2_728(2368, 1584), 3);
    add_background_object(create_aquabrick2_728(2240, 1584), 3);
    add_background_object(create_aquabrick3_714(2432, 1696), 3);
    add_background_object(create_aquabrick3_714(2432, 1760), 3);
    add_background_object(create_aquabrick3_714(2432, 1824), 3);
    add_background_object(create_aquabrick1_700(2432, 1600), 3);
    add_background_object(create_aquabrick1_700(2496, 1600), 3);
    add_background_object(create_aquabrick2_728(2432, 1584), 3);
    add_background_object(create_aquabrick2_728(2496, 1584), 3);
    add_background_object(create_atsewerpipe2_738(1512, 1392), 3);
    add_background_object(create_atsewerpipe3_739(1608, 1408), 3);
    add_background_object(create_atsewerpipe4_722(1640, 1392), 3);
    add_background_object(create_atsewerpipe6_693(1568, 1344), 3);
    add_background_object(create_atsewerpipe6_693(1568, 1376), 3);
    add_background_object(create_atsewerpipe2_738(1568, 1424), 3);
    add_background_object(create_atsewerpipe3_739(1600, 1440), 3);
    add_background_object(create_atsewerpipe3_739(1632, 1440), 3);
    add_background_object(create_atsewerpipe3_739(1664, 1440), 3);
    add_background_object(create_atsewerpipe4_722(1696, 1424), 3);
    add_background_object(create_atsewerpipe6_693(1712, 1392), 3);
    add_background_object(create_atsewerpipe3_739(1576, 1408), 3);
    add_background_object(create_atsewerpipe3_739(1544, 1408), 3);
    add_background_object(create_atsewerpipe4_722(1376, 1344), 3);
    add_background_object(create_atsewerpipe5_741(1344, 1360), 3);
    add_background_object(create_atsewerpipe6_693(1344, 1392), 3);
    add_background_object(create_atsewerpipe4_722(1328, 1424), 3);
    add_background_object(create_atsewerpipe3_739(1296, 1440), 3);
    add_background_object(create_atsewerpipe7_740(1496, 1360), 3);
    add_background_object(create_atsewerpipe2_738(1464, 1344), 3);
    add_background_object(create_atsewerpipe6_693(1712, 1376), 3);
    add_background_object(create_atsewerpipe7_740(2000, 1520), 3);
    add_background_object(create_atsewerpipe3_739(1968, 1520), 3);
    add_background_object(create_atsewerpipe5_741(1936, 1520), 3);
    add_background_object(create_atsewerpipe6_693(1936, 1552), 3);
    add_background_object(create_aquabrick3_714(2560, 1696), 3);
    add_background_object(create_aquabrick3_714(2560, 1760), 3);
    add_background_object(create_aquabrick3_714(2560, 1824), 3);
    add_background_object(create_aquabrick1_700(2560, 1664), 3);
    add_background_object(create_aquabrick11_711(2624, 1664), 3);
    add_background_object(create_aquabrick2_728(2624, 1648), 3);
    add_background_object(create_aquabrick6_730(2560, 1584), 3);
    add_background_object(create_aquabrick4_699(2552, 1600), 3);
    add_background_object(create_aquabrick2_728(2560, 1648), 3);
    add_background_object(create_aquabrick3_714(2688, 1696), 3);
    add_background_object(create_aquabrick3_714(2688, 1760), 3);
    add_background_object(create_aquabrick3_714(2688, 1824), 3);
    add_background_object(create_aquabrick1_700(2688, 1664), 3);
    add_background_object(create_aquabrick11_711(2752, 1664), 3);
    add_background_object(create_aquabrick2_728(2752, 1648), 3);
    add_background_object(create_aquabrick2_728(2688, 1648), 3);
    add_background_object(create_aquabrick3_714(2816, 1760), 3);
    add_background_object(create_aquabrick3_714(2816, 1824), 3);
    add_background_object(create_aquabrick1_700(2816, 1664), 3);
    add_background_object(create_aquabrick1_700(2880, 1664), 3);
    add_background_object(create_aquabrick2_728(2880, 1648), 3);
    add_background_object(create_aquabrick2_728(2816, 1648), 3);
    add_background_object(create_aquabrick3_714(2944, 1760), 3);
    add_background_object(create_aquabrick3_714(2944, 1824), 3);
    add_background_object(create_aquabrick1_700(2944, 1728), 3);
    add_background_object(create_aquabrick11_711(3008, 1728), 3);
    add_background_object(create_aquabrick2_728(3008, 1712), 3);
    add_background_object(create_aquabrick3_714(3072, 1760), 3);
    add_background_object(create_aquabrick3_714(3072, 1824), 3);
    add_background_object(create_aquabrick1_700(3072, 1728), 3);
    add_background_object(create_aquabrick2_728(3136, 1648), 3);
    add_background_object(create_aquabrick3_714(3200, 1792), 3);
    add_background_object(create_aquabrick3_714(3200, 1824), 3);
    add_background_object(create_aquabrick1_700(3136, 1664), 3);
    add_background_object(create_aquabrick1_700(3200, 1664), 3);
    add_background_object(create_aquabrick1_700(3264, 1664), 3);
    add_background_object(create_aquabrick2_728(3264, 1648), 3);
    add_background_object(create_aquabrick2_728(3200, 1648), 3);
    add_background_object(create_aquabrick3_714(3328, 1792), 3);
    add_background_object(create_aquabrick3_714(3328, 1824), 3);
    add_background_object(create_aquabrick3_714(3456, 1792), 3);
    add_background_object(create_aquabrick3_714(3456, 1824), 3);
    add_background_object(create_aquabrick3_714(3584, 1696), 3);
    add_background_object(create_aquabrick3_714(3584, 1760), 3);
    add_background_object(create_aquabrick3_714(3584, 1824), 3);
    add_background_object(create_aquabrick1_700(3584, 1664), 3);
    add_background_object(create_aquabrick11_711(3648, 1664), 3);
    add_background_object(create_aquabrick2_728(3584, 1648), 3);
    add_background_object(create_aquabrick3_714(3712, 1760), 3);
    add_background_object(create_aquabrick3_714(3712, 1824), 3);
    add_background_object(create_aquabrick3_714(3712, 1696), 3);
    add_background_object(create_aquabrick1_700(3712, 1536), 3);
    add_background_object(create_aquabrick11_711(3776, 1536), 3);
    add_background_object(create_aquabrick2_728(3776, 1520), 3);
    add_background_object(create_aquabrick2_728(3712, 1520), 3);
    add_background_object(create_aquabrick21_698(3712, 1568), 3);
    add_background_object(create_aquabrick13_733(3696, 1520), 3);
    add_background_object(create_aquabrick14_715(3696, 1536), 3);
    add_background_object(create_aquabrick14_715(3696, 1600), 3);
    add_background_object(create_aquabrick2_728(3648, 1648), 3);
    add_background_object(create_aquabrick3_714(3840, 1760), 3);
    add_background_object(create_aquabrick3_714(3840, 1824), 3);
    add_background_object(create_aquabrick3_714(3840, 1696), 3);
    add_background_object(create_aquabrick1_700(3840, 1536), 3);
    add_background_object(create_aquabrick11_711(3904, 1536), 3);
    add_background_object(create_aquabrick2_728(3904, 1520), 3);
    add_background_object(create_aquabrick2_728(3840, 1520), 3);
    add_background_object(create_aquabrick27_798(3520, 1280), 3);
    add_background_object(create_aquabrick3_714(3328, 1248), 3);
    add_background_object(create_aquabrick3_714(3328, 1280), 3);
    add_background_object(create_aquabrick1_700(3456, 1376), 3);
    add_background_object(create_aquabrick1_700(3456, 1408), 3);
    add_background_object(create_aquabrick1_700(3456, 1440), 3);
    add_background_object(create_aquabrick15_708(3440, 1440), 3);
    add_background_object(create_aquabrick14_715(3440, 1376), 3);
    add_background_object(create_aquabrick1_700(3520, 1664), 3);
    add_background_object(create_aquabrick2_728(3520, 1648), 3);
    add_background_object(create_aquabrick6_730(3328, 1648), 3);
    add_background_object(create_aquabrick1_700(3456, 1760), 3);
    add_background_object(create_aquabrick1_700(3392, 1760), 3);
    add_background_object(create_aquabrick1_700(3328, 1760), 3);
    add_background_object(create_aquabrick4_699(3320, 1664), 3);
    add_background_object(create_aquabrick2_728(3392, 1744), 3);
    add_background_object(create_aquabrick16_707(3320, 1728), 3);
    add_background_object(create_aquabrick2_728(3328, 1744), 3);
    add_background_object(create_aquabrick13_733(3504, 1648), 3);
    add_background_object(create_aquabrick14_715(3504, 1664), 3);
    add_background_object(create_aquabrick15_708(3504, 1728), 3);
    add_background_object(create_aquabrick2_728(3456, 1744), 3);
    add_background_object(create_aquabrick6_730(2944, 1648), 3);
    add_background_object(create_aquabrick4_699(2936, 1664), 3);
    add_background_object(create_aquabrick2_728(2944, 1712), 3);
    add_background_object(create_aquabrick13_733(3120, 1648), 3);
    add_background_object(create_aquabrick14_715(3120, 1664), 3);
    add_background_object(create_aquabrick2_728(3072, 1712), 3);
    add_background_object(create_aquabrick5_706(3968, 1664), 3);
    add_background_object(create_aquabrick8_750(3968, 1520), 3);
    add_background_object(create_aquabrick23_748(3968, 1536), 3);
    add_background_object(create_aquabrick3_714(3840, 1632), 3);
    add_background_object(create_aquabrick3_714(3840, 1568), 3);
    add_background_object(create_aquabrick32_753(4112, 1680), 3);
    add_background_object(create_aquabrick34_808(4400, 1680), 3);
    add_background_object(create_aquabrick3_714(3968, 1792), 3);
    add_background_object(create_aquabrick3_714(3968, 1856), 3);
    add_background_object(create_aquabrick3_714(4096, 1792), 3);
    add_background_object(create_aquabrick3_714(4096, 1856), 3);
    add_background_object(create_aquabrick1_700(4096, 1760), 3);
    add_background_object(create_aquabrick1_700(4160, 1760), 3);
    add_background_object(create_aquabrick4_699(4088, 1664), 3);
    add_background_object(create_aquabrick16_707(4088, 1728), 3);
    add_background_object(create_aquabrick2_728(4096, 1744), 3);
    add_background_object(create_aquabrick2_728(4160, 1744), 3);
    add_background_object(create_aquabrick3_714(4224, 1792), 3);
    add_background_object(create_aquabrick3_714(4224, 1856), 3);
    add_background_object(create_aquabrick1_700(4224, 1760), 3);
    add_background_object(create_aquabrick1_700(4288, 1760), 3);
    add_background_object(create_aquabrick2_728(4224, 1744), 3);
    add_background_object(create_aquabrick2_728(4288, 1744), 3);
    add_background_object(create_aquabrick30_802(4160, 1504), 3);
    add_background_object(create_aquabrick22_747(4160, 1376), 3);
    add_background_object(create_aquabrick23_748(4288, 1376), 3);
    add_background_object(create_aquabrick31_807(4288, 1504), 3);
    add_background_object(create_aquabrick7_749(4144, 1360), 3);
    add_background_object(create_aquabrick12_809(4144, 1504), 3);
    add_background_object(create_aquabrick33_810(4288, 1504), 3);
    add_background_object(create_aquabrick8_750(4288, 1360), 3);
    add_background_object(create_aquabrick3_714(4352, 1792), 3);
    add_background_object(create_aquabrick3_714(4352, 1856), 3);
    add_background_object(create_aquabrick1_700(4352, 1760), 3);
    add_background_object(create_aquabrick1_700(4416, 1760), 3);
    add_background_object(create_aquabrick2_728(4352, 1744), 3);
    add_background_object(create_aquabrick3_714(4480, 1856), 3);
    add_background_object(create_aquabrick3_714(4480, 1792), 3);
    add_background_object(create_aquabrick21_698(4480, 1664), 3);
    add_background_object(create_aquabrick22_747(4480, 1536), 3);
    add_background_object(create_aquabrick14_715(4464, 1664), 3);
    add_background_object(create_aquabrick15_708(4464, 1728), 3);
    add_background_object(create_aquabrick2_728(4416, 1744), 3);
    add_background_object(create_aquabrick7_749(4464, 1520), 3);
    add_background_object(create_aquabrickslope3_731(4608, 1488), 3);
    add_background_object(create_aquabrickslope4_732(4736, 1456), 3);
    add_background_object(create_aquabrick1_700(4736, 1280), 3);
    add_background_object(create_aquabrick2_728(5344, 1168), 3);
    add_background_object(create_aquabrick2_728(5152, 1168), 3);
    add_background_object(create_aquabrick13_733(5136, 1168), 3);
    add_background_object(create_aquabrick6_730(5408, 1168), 3);
    add_background_object(create_aquabrick2_728(5216, 1168), 3);
    add_background_object(create_aquabrick1_700(5152, 1184), 3);
    add_background_object(create_aquabrick1_700(5216, 1216), 3);
    add_background_object(create_aquabrick11_711(5152, 1216), 3);
    add_background_object(create_aquabrick11_711(5216, 1184), 3);
    add_background_object(create_aquabrick11_711(5344, 1184), 3);
    add_background_object(create_aquabrick1_700(5344, 1216), 3);
    add_background_object(create_aquabrick4_699(5400, 1184), 3);
    add_background_object(create_aquabrick14_715(5136, 1184), 3);
    add_background_object(create_aquabrickarch1_690(5264, 1040), 3);
    add_background_object(create_aquabrick6_730(5280, 1168), 3);
    add_background_object(create_aquabrick13_733(5328, 1168), 3);
    add_background_object(create_aquabrick1_700(5152, 1248), 3);
    add_background_object(create_aquabrick1_700(5216, 1248), 3);
    add_background_object(create_aquabrick1_700(5280, 1248), 3);
    add_background_object(create_aquabrick1_700(5344, 1248), 3);
    add_background_object(create_aquabrick15_708(5136, 1248), 3);
    add_background_object(create_aquabrick16_707(5400, 1248), 3);
    add_background_object(create_aquabrick14_715(5328, 1184), 3);
    add_background_object(create_aquabrick4_699(5272, 1184), 3);
    add_background_object(create_aquabrick2_728(5280, 1232), 3);
    add_background_object(create_aquabrick3_714(4608, 1856), 3);
    add_background_object(create_aquabrick3_714(4608, 1792), 3);
    add_background_object(create_aquabrick3_714(4608, 1728), 3);
    add_background_object(create_aquabrick3_714(4608, 1664), 3);
    add_background_object(create_aquabrick3_714(4608, 1600), 3);
    add_background_object(create_aquabrick3_714(4736, 1760), 3);
    add_background_object(create_aquabrick3_714(4736, 1696), 3);
    add_background_object(create_aquabrick3_714(4736, 1632), 3);
    add_background_object(create_aquabrick3_714(4736, 1568), 3);
    add_background_object(create_aquabrick3_714(4736, 1824), 3);
    add_background_object(create_aquabrick3_714(4992, 1760), 3);
    add_background_object(create_aquabrick3_714(4992, 1696), 3);
    add_background_object(create_aquabrick3_714(4992, 1632), 3);
    add_background_object(create_aquabrick3_714(4992, 1568), 3);
    add_background_object(create_aquabrick3_714(4992, 1824), 3);
    add_background_object(create_aquabrick3_714(5120, 1760), 3);
    add_background_object(create_aquabrick3_714(5120, 1696), 3);
    add_background_object(create_aquabrick3_714(5120, 1632), 3);
    add_background_object(create_aquabrick3_714(5120, 1568), 3);
    add_background_object(create_aquabrick3_714(5120, 1824), 3);
    add_background_object(create_aquabrick3_714(5120, 1504), 3);
    add_background_object(create_aquabrick3_714(5248, 1760), 3);
    add_background_object(create_aquabrick3_714(5248, 1696), 3);
    add_background_object(create_aquabrick3_714(5248, 1632), 3);
    add_background_object(create_aquabrick3_714(5248, 1568), 3);
    add_background_object(create_aquabrick3_714(5248, 1824), 3);
    add_background_object(create_aquabrick3_714(5248, 1504), 3);
    add_background_object(create_aquabrick2_728(4992, 1456), 3);
    add_background_object(create_aquabrick1_700(4992, 1472), 3);
    add_background_object(create_aquabrick2_728(5056, 1456), 3);
    add_background_object(create_aquabrick11_711(5056, 1472), 3);
    add_background_object(create_aquabrick2_728(5120, 1456), 3);
    add_background_object(create_aquabrick1_700(5120, 1472), 3);
    add_background_object(create_aquabrick2_728(5184, 1456), 3);
    add_background_object(create_aquabrick11_711(5184, 1472), 3);
    add_background_object(create_aquabrick2_728(5248, 1456), 3);
    add_background_object(create_aquabrick1_700(5248, 1472), 3);
    add_background_object(create_aquabrick3_714(5376, 1760), 3);
    add_background_object(create_aquabrick3_714(5376, 1696), 3);
    add_background_object(create_aquabrick3_714(5376, 1632), 3);
    add_background_object(create_aquabrick3_714(5376, 1568), 3);
    add_background_object(create_aquabrick3_714(5376, 1824), 3);
    add_background_object(create_aquabrick3_714(5376, 1504), 3);
    add_background_object(create_aquabrick2_728(5376, 1424), 3);
    add_background_object(create_aquabrick1_700(5376, 1440), 3);
    add_background_object(create_aquabrick2_728(5440, 1424), 3);
    add_background_object(create_aquabrick1_700(5440, 1440), 3);
    add_background_object(create_aquabrick13_733(5360, 1424), 3);
    add_background_object(create_aquabrick15_708(5360, 1440), 3);
    add_background_object(create_aquabrick2_728(5312, 1456), 3);
    add_background_object(create_aquabrick3_714(4864, 1504), 3);
    add_background_object(create_aquabrick3_714(4864, 1760), 3);
    add_background_object(create_aquabrick3_714(4864, 1696), 3);
    add_background_object(create_aquabrick3_714(4864, 1632), 3);
    add_background_object(create_aquabrick3_714(4864, 1568), 3);
    add_background_object(create_aquabrick3_714(4864, 1824), 3);
    add_background_object(create_aquabrick2_728(4864, 1456), 3);
    add_background_object(create_aquabrick1_700(4864, 1472), 3);
    add_background_object(create_aquabrick2_728(4928, 1456), 3);
    add_background_object(create_aquabrick11_711(4928, 1472), 3);
    add_background_object(create_aquabrick11_711(5312, 1472), 3);
    add_background_object(create_aquabrick3_714(5504, 1728), 3);
    add_background_object(create_aquabrick3_714(5504, 1664), 3);
    add_background_object(create_aquabrick3_714(5504, 1600), 3);
    add_background_object(create_aquabrick3_714(5504, 1536), 3);
    add_background_object(create_aquabrick3_714(5504, 1792), 3);
    add_background_object(create_aquabrick3_714(5504, 1472), 3);
    add_background_object(create_aquabrick2_728(5504, 1424), 3);
    add_background_object(create_aquabrick1_700(5504, 1440), 3);
    add_background_object(create_aquabrick1_700(5568, 1440), 3);
    add_background_object(create_aquabrick3_714(5504, 1856), 3);
    add_background_object(create_aquabrick14_715(5488, 352), 3);
    add_background_object(create_aquabrick13_733(5160, 488), 3);
    add_background_object(create_aquabrick6_730(5240, 488), 3);
    add_background_object(create_aquabrick3_714(5632, 1664), 3);
    add_background_object(create_aquabrick3_714(5632, 1600), 3);
    add_background_object(create_aquabrick3_714(5632, 1536), 3);
    add_background_object(create_aquabrick3_714(5632, 1472), 3);
    add_background_object(create_aquabrick3_714(5632, 1728), 3);
    add_background_object(create_aquabrick3_714(5632, 1792), 3);
    add_background_object(create_aquabrick3_714(5632, 1856), 3);
    add_background_object(create_aquabrick21_698(5632, 1344), 3);
    add_background_object(create_aquabrick21_698(5632, 1216), 3);
    add_background_object(create_aquabrick21_698(5632, 1088), 3);
    add_background_object(create_aquabrick21_698(5632, 1056), 3);
    add_background_object(create_aquabrick14_715(5616, 1088), 3);
    add_background_object(create_aquabrick14_715(5616, 1152), 3);
    add_background_object(create_aquabrick14_715(5616, 1216), 3);
    add_background_object(create_aquabrick14_715(5616, 1280), 3);
    add_background_object(create_aquabrick14_715(5616, 1344), 3);
    add_background_object(create_aquabrick15_708(5616, 1408), 3);
    add_background_object(create_aquabrick2_728(5568, 1424), 3);
    add_background_object(create_aquabrick3_714(5632, 832), 3);
    add_background_object(create_aquabrick3_714(5632, 896), 3);
    add_background_object(create_aquabrick3_714(5632, 960), 3);
    add_background_object(create_aquabrick3_714(5632, 992), 3);
    add_background_object(create_aquabrick3_714(5632, 640), 3);
    add_background_object(create_aquabrick3_714(5632, 704), 3);
    add_background_object(create_aquabrick3_714(5632, 768), 3);
    add_background_object(create_aquabrick3_714(5632, 320), 3);
    add_background_object(create_aquabrick3_714(5632, 384), 3);
    add_background_object(create_aquabrick3_714(5760, 1536), 3);
    add_background_object(create_aquabrick3_714(5760, 1344), 3);
    add_background_object(create_aquabrick3_714(5760, 1600), 3);
    add_background_object(create_aquabrick3_714(5760, 1664), 3);
    add_background_object(create_aquabrick3_714(5760, 1728), 3);
    add_background_object(create_aquabrick3_714(5760, 1216), 3);
    add_background_object(create_aquabrick3_714(5760, 1152), 3);
    add_background_object(create_aquabrick3_714(5760, 1088), 3);
    add_background_object(create_aquabrick3_714(5760, 1024), 3);
    add_background_object(create_aquabrick3_714(5760, 1280), 3);
    add_background_object(create_aquabrick3_714(5760, 1408), 3);
    add_background_object(create_aquabrick3_714(5760, 1472), 3);
    add_background_object(create_aquabrick3_714(5760, 768), 3);
    add_background_object(create_aquabrick3_714(5760, 704), 3);
    add_background_object(create_aquabrick3_714(5888, 448), 3);
    add_background_object(create_aquabrick3_714(5760, 832), 3);
    add_background_object(create_aquabrick3_714(5760, 896), 3);
    add_background_object(create_aquabrick3_714(5760, 960), 3);
    add_background_object(create_aquabrick3_714(5760, 384), 3);
    add_background_object(create_aquabrick3_714(5760, 320), 3);
    add_background_object(create_aquabrick13_733(4760, 488), 3);
    add_background_object(create_aquabrick6_730(4840, 488), 3);
    add_background_object(create_aquabrick5_706(4416, 160), 3);
    add_background_object(create_aquabrick3_714(4032, 32), 3);
    add_background_object(create_aquabrick3_714(4032, -32), 3);
    add_background_object(create_aquabrick3_714(4160, 32), 3);
    add_background_object(create_aquabrick3_714(4160, -32), 3);
    add_background_object(create_aquabrick5_706(4416, -32), 3);
    add_background_object(create_aquabrick4_699(4536, -32), 3);
    add_background_object(create_aquabrick13_733(5488, 272), 3);
    add_background_object(create_aquabrick6_730(5504, 272), 3);
    add_background_object(create_aquadirt5_717(5568, 272), 3);
    add_background_object(create_aquadirt3_725(5760, 280), 3);
    add_background_object(create_aquadirt_712(5696, 288), 3);
    add_background_object(create_aquadirt2_697(5512, 264), 3);
    add_background_object(create_atsewerpipe6_693(5544, 1312), 3);
    add_background_object(create_atsewerpipe6_693(5544, 1280), 3);
    add_background_object(create_atsewerpipe6_693(5544, 1248), 3);
    add_background_object(create_atsewerpipe6_693(5544, 1216), 3);
    add_background_object(create_atsewerpipe6_693(5432, 1136), 3);
    add_background_object(create_atsewerpipe6_693(5432, 1104), 3);
    add_background_object(create_atsewerpipe6_693(5480, 1176), 3);
    add_background_object(create_atsewerpipe6_693(5592, 1096), 3);
    add_background_object(create_atsewerpipe3_739(5576, 1360), 3);
    add_background_object(create_atsewerpipe3_739(5496, 1184), 3);
    add_background_object(create_atsewerpipe3_739(5576, 1224), 3);
    add_background_object(create_atsewerpipe3_739(5544, 1224), 3);
    add_background_object(create_atsewerpipe3_739(5512, 1224), 3);
    add_background_object(create_atsewerpipe3_739(5464, 1184), 3);
    add_background_object(create_atsewerpipe3_739(5512, 1144), 3);
    add_background_object(create_atsewerpipe3_739(5544, 1144), 3);
    add_background_object(create_atsewerpipe2_738(5544, 1344), 3);
    add_background_object(create_atsewerpipe2_738(5432, 1168), 3);
    add_background_object(create_atsewerpipe2_738(5480, 1208), 3);
    add_background_object(create_atsewerpipe7_740(5528, 1184), 3);
    add_background_object(create_atsewerpipe5_741(5480, 1144), 3);
    add_background_object(create_atsewerpipe4_722(5576, 1128), 3);
    add_background_object(create_lightray1_680(5496, 1088), 3);
    add_background_object(create_lightray1_680(5480, 1120), 3);
    add_background_object(create_lightray2_687(5464, 1152), 3);
    add_background_object(create_atsewerpipe7_740(2640, 1616), 3);
    add_background_object(create_atsewerpipe3_739(2576, 1616), 3);
    add_background_object(create_atsewerpipe3_739(2608, 1616), 3);
    add_background_object(create_atsewerpipe2_738(2960, 1344), 3);
    add_background_object(create_atsewerpipe6_693(2960, 1312), 3);
    add_background_object(create_atsewerpipe3_739(2992, 1360), 3);
    add_background_object(create_atsewerpipe3_739(3024, 1360), 3);
    add_background_object(create_atsewerpipe3_739(3056, 1360), 3);
    add_background_object(create_atsewerpipe3_739(3088, 1360), 3);
    add_background_object(create_atsewerpipe6_693(3128, 1376), 3);
    add_background_object(create_atsewerpipe4_722(3112, 1408), 3);
    add_background_object(create_atsewerpipe2_738(3080, 1408), 3);
    add_background_object(create_atsewerpipe6_693(3080, 1376), 3);
    add_background_object(create_atsewerpipe6_693(3080, 1344), 3);
    add_background_object(create_atsewerpipe6_693(3080, 1312), 3);
    add_background_object(create_watervent_746(4960, 1120), 3);
    add_background_object(create_aquabrick14_715(5008, 1056), 3);
    add_background_object(create_aquabrick4_699(4952, 1056), 3);
    add_background_object(create_aquabrick14_715(5488, 928), 3);
    add_background_object(create_aquabrick4_699(5432, 928), 3);
    add_background_object(create_aquabrick14_715(5488, 992), 3);
    add_background_object(create_aquabrick4_699(5432, 992), 3);
    add_background_object(create_watervent_746(5440, 1056), 3);
    add_background_object(create_atsewerpipe4_722(2480, 720), 3);
    add_background_object(create_atsewerpipe6_693(2496, 688), 3);
    add_background_object(create_atsewerpipe6_693(2496, 656), 3);
    add_background_object(create_atsewerpipe6_693(2496, 640), 3);
    add_background_object(create_aquabrick1_700(5824, 480), 3);
    add_background_object(create_aquabrick15_708(5488, 800), 3);
    add_background_object(create_aquabrick15_708(5744, 480), 3);
    add_background_object(create_aquabrick1_700(5568, 608), 3);
    add_background_object(create_aquabrick6_730(5440, 784), 3);
    add_background_object(create_aquabrick16_707(5432, 800), 3);
    add_background_object(create_aquabrick2_728(5440, 816), 3);
    add_background_object(create_watervent_746(5440, 816), 3);
    add_background_object(create_aquabrick13_733(5488, 592), 3);
    add_background_object(create_aquadirt5_717(5888, 288), 3);
    add_background_object(create_aquabrick1_700(5632, 640), 3);
    add_background_object(create_aquabrick1_700(5696, 640), 3);
    add_background_object(create_aquabrick1_700(5760, 672), 3);
    add_background_object(create_aquabrick1_700(5824, 672), 3);
    add_background_object(create_aquabrick1_700(5632, 448), 3);
    add_background_object(create_aquabrick1_700(5696, 448), 3);
    add_background_object(create_aquabrick15_708(5616, 448), 3);
    add_background_object(create_aquabrick3_714(5760, 416), 3);
    add_background_object(create_aquabrick1_700(5504, 416), 3);
    add_background_object(create_aquabrick15_708(5488, 416), 3);
    add_background_object(create_aquabrick1_700(5568, 416), 3);
    add_background_object(create_aquabrick1_700(5888, 512), 3);
    add_background_object(create_aquabrick1_700(5952, 512), 3);
    add_background_object(create_aquabrick15_708(5872, 512), 3);
    add_background_object(create_aquabrick6_730(5632, 592), 3);
    add_background_object(create_aquabrick6_730(5760, 624), 3);
    add_background_object(create_aquabrick16_707(5624, 608), 3);
    add_background_object(create_aquabrick16_707(5752, 640), 3);
    add_background_object(create_aquabrick2_728(5504, 592), 3);
    add_background_object(create_aquabrick2_728(5568, 592), 3);
    add_background_object(create_aquabrick2_728(5632, 624), 3);
    add_background_object(create_aquabrick2_728(5696, 624), 3);
    add_background_object(create_aquabrick2_728(5760, 656), 3);
    add_background_object(create_aquabrick2_728(5824, 656), 3);
    add_background_object(create_atsewerpipe6_693(4776, 328), 3);
    add_background_object(create_atsewerpipe7_740(4808, 296), 3);
    add_background_object(create_atsewerpipe5_741(4776, 296), 3);
    add_background_object(create_atsewerpipe6_693(4824, 328), 3);
    add_background_object(create_atsewerpipe6_693(4824, 424), 3);
    add_background_object(create_atsewerpipe6_693(4776, 424), 3);
    add_background_object(create_atsewerpipe6_693(4824, 456), 3);
    add_background_object(create_atsewerpipe6_693(4776, 456), 3);
    add_background_object(create_atsewerpipe6_693(5176, 328), 3);
    add_background_object(create_atsewerpipe7_740(5208, 296), 3);
    add_background_object(create_atsewerpipe5_741(5176, 296), 3);
    add_background_object(create_atsewerpipe6_693(5224, 328), 3);
    add_background_object(create_atsewerpipe6_693(5224, 424), 3);
    add_background_object(create_atsewerpipe6_693(5176, 424), 3);
    add_background_object(create_atsewerpipe6_693(5224, 456), 3);
    add_background_object(create_atsewerpipe6_693(5176, 456), 3);
    add_background_object(create_atsewerpipe6_693(4824, 392), 3);
    add_background_object(create_atsewerpipe6_693(4776, 392), 3);
    add_background_object(create_atsewerpipe6_693(5224, 392), 3);
    add_background_object(create_atsewerpipe6_693(5176, 392), 3);
    add_background_object(create_atsewerpipe6_693(4824, 360), 3);
    add_background_object(create_atsewerpipe6_693(4776, 360), 3);
    add_background_object(create_atsewerpipe6_693(5224, 360), 3);
    add_background_object(create_atsewerpipe6_693(5176, 360), 3);
    add_background_object(create_atsewerpipe3_739(5488, 448), 3);
    add_background_object(create_atsewerpipe3_739(5520, 448), 3);
    add_background_object(create_atsewerpipe3_739(5552, 448), 3);
    add_background_object(create_atsewerpipe3_739(5584, 448), 3);
    add_background_object(create_atsewerpipe3_739(5712, 480), 3);
    add_background_object(create_atsewerpipe3_739(5680, 480), 3);
    add_background_object(create_atsewerpipe3_739(5648, 480), 3);
    add_background_object(create_atsewerpipe3_739(5616, 480), 3);
    add_background_object(create_atsewerpipe2_738(5584, 464), 3);
    add_background_object(create_atsewerpipe3_739(5840, 512), 3);
    add_background_object(create_atsewerpipe3_739(5808, 512), 3);
    add_background_object(create_atsewerpipe3_739(5776, 512), 3);
    add_background_object(create_atsewerpipe3_739(5744, 512), 3);
    add_background_object(create_atsewerpipe2_738(5712, 496), 3);
    add_background_object(create_aquabrick3_714(5888, 1344), 3);
    add_background_object(create_aquabrick3_714(5888, 1280), 3);
    add_background_object(create_aquabrick3_714(5888, 1408), 3);
    add_background_object(create_aquabrick3_714(5888, 1472), 3);
    add_background_object(create_aquabrick3_714(5888, 1216), 3);
    add_background_object(create_aquabrick3_714(5888, 768), 3);
    add_background_object(create_aquabrick3_714(5888, 704), 3);
    add_background_object(create_aquabrick3_714(5888, 832), 3);
    add_background_object(create_aquabrick3_714(5888, 896), 3);
    add_background_object(create_aquabrick1_700(5888, 672), 3);
    add_background_object(create_aquabrick1_700(5952, 672), 3);
    add_background_object(create_aquabrick2_728(5888, 656), 3);
    add_background_object(create_aquabrick2_728(5952, 656), 3);
    add_background_object(create_aquabrick5_706(5888, 320), 3);
    add_background_object(create_aquabrick5_706(6016, 384), 3);
    add_background_object(create_aquabrick1_700(6016, 512), 3);
    add_background_object(create_aquabrick1_700(6080, 512), 3);
    add_background_object(create_aquabrick1_700(6016, 672), 3);
    add_background_object(create_aquabrick1_700(6080, 672), 3);
    add_background_object(create_aquabrick2_728(6016, 656), 3);
    add_background_object(create_aquabrick2_728(6080, 656), 3);
    add_background_object(create_aquabrick13_733(6000, 304), 3);
    add_background_object(create_aquabrick2_728(6016, 304), 3);
    add_background_object(create_aquabrick3_714(5888, 384), 3);
    add_background_object(create_aquabrick1_700(6016, 320), 3);
    add_background_object(create_aquabrick1_700(6080, 320), 3);
    add_background_object(create_aquabrick1_700(6080, 352), 3);
    add_background_object(create_aquabrick11_711(6016, 352), 3);
    add_background_object(create_aquabrick2_728(6080, 304), 3);
    add_background_object(create_aquabrick6_730(6144, 304), 3);
    add_background_object(create_aquabrick4_699(6136, 320), 3);
    add_background_object(create_aquabrick4_699(6136, 384), 3);
    add_background_object(create_aquabrick4_699(6136, 448), 3);
    add_background_object(create_aquabrick16_707(6136, 512), 3);
    add_background_object(create_aquabrick6_730(6144, 656), 3);
    add_background_object(create_aquabrick5_706(6016, 704), 3);
    add_background_object(create_aquabrick4_699(6136, 672), 3);
    add_background_object(create_aquabrick4_699(6136, 736), 3);
    add_background_object(create_aquabrick5_706(6016, 832), 3);
    add_background_object(create_aquabrick4_699(6136, 800), 3);
    add_background_object(create_aquabrick4_699(6136, 864), 3);
    add_background_object(create_aquabrick21_698(6336, 352), 3);
    add_background_object(create_aquabrick13_733(6320, 304), 3);
    add_background_object(create_aquabrick2_728(6336, 304), 3);
    add_background_object(create_aquabrick2_728(6400, 304), 3);
    add_background_object(create_aquabrick14_715(6320, 320), 3);
    add_background_object(create_aquabrick14_715(6320, 384), 3);
    add_background_object(create_atsewerpipe6_693(6128, 544), 3);
    add_background_object(create_atsewerpipe6_693(6128, 576), 3);
    add_background_object(create_atsewerpipe6_693(6128, 600), 3);
    add_background_object(create_atsewerpipe6_693(6128, 624), 3);
    add_background_object(create_aquabrick21_698(6336, 480), 3);
    add_background_object(create_aquabrick14_715(6320, 448), 3);
    add_background_object(create_aquabrick14_715(6320, 512), 3);
    add_background_object(create_aquabrick21_698(6336, 736), 3);
    add_background_object(create_aquabrick14_715(6320, 736), 3);
    add_background_object(create_aquabrick1_700(6400, 320), 3);
    add_background_object(create_aquabrick1_700(6464, 320), 3);
    add_background_object(create_aquabrick2_728(6464, 304), 3);
    add_background_object(create_aquabrick1_700(6528, 320), 3);
    add_background_object(create_aquabrick3_714(6464, 352), 3);
    add_background_object(create_aquabrick3_714(6592, 352), 3);
    add_background_object(create_aquabrick21_698(6592, 224), 3);
    add_background_object(create_aquabrick21_698(6592, 96), 3);
    add_background_object(create_aquabrick21_698(6592, -32), 3);
    add_background_object(create_aquabrick14_715(6576, 256), 3);
    add_background_object(create_aquabrick14_715(6576, 192), 3);
    add_background_object(create_aquabrick14_715(6576, 128), 3);
    add_background_object(create_aquabrick14_715(6576, 64), 3);
    add_background_object(create_aquabrick14_715(6576, 0), 3);
    add_background_object(create_aquabrick2_728(6528, 304), 3);
    add_background_object(create_aquabrick14_715(6576, -64), 3);
    add_background_object(create_aquabrick3_714(6720, 352), 3);
    add_background_object(create_aquabrick3_714(6720, 288), 3);
    add_background_object(create_aquabrick3_714(6720, 224), 3);
    add_background_object(create_aquabrick3_714(6720, 160), 3);
    add_background_object(create_aquabrick3_714(6720, 96), 3);
    add_background_object(create_aquabrick3_714(6720, 32), 3);
    add_background_object(create_aquabrick3_714(6720, -32), 3);
    add_background_object(create_switchbase_811(6560, 248), 3);
    add_background_object(create_aquabrick3_714(6464, 416), 3);
    add_background_object(create_aquabrick3_714(6592, 416), 3);
    add_background_object(create_aquabrick3_714(6720, 416), 3);
    add_background_object(create_aquabrick3_714(6464, 480), 3);
    add_background_object(create_aquabrick3_714(6592, 480), 3);
    add_background_object(create_aquabrick3_714(6720, 480), 3);
    add_background_object(create_aquabrick3_714(6592, 544), 3);
    add_background_object(create_aquabrick3_714(6464, 768), 3);
    add_background_object(create_signmillablock_812(6376, 256), 3);
    add_background_object(create_aquabrick4_699(6136, 928), 3);
    add_background_object(create_aquabrick5_706(5888, 960), 3);
    add_background_object(create_aquabrick21_698(6336, 864), 3);
    add_background_object(create_aquabrick3_714(6464, 896), 3);
    add_background_object(create_aquabrick3_714(6464, 832), 3);
    add_background_object(create_aquabrick14_715(6320, 832), 3);
    add_background_object(create_aquabrick14_715(6320, 896), 3);
    add_background_object(create_aquabrick1_700(6336, 960), 3);
    add_background_object(create_aquabrick1_700(6400, 960), 3);
    add_background_object(create_aquabrick1_700(6464, 960), 3);
    add_background_object(create_aquabrick15_708(6320, 960), 3);
    add_background_object(create_aquabrick1_700(6528, 960), 3);
    add_background_object(create_aquabrick1_700(6016, 960), 3);
    add_background_object(create_aquabrick5_706(5888, 1088), 3);
    add_background_object(create_aquabrick5_706(5888, 1120), 3);
    add_background_object(create_atwaterfaucet4_744(6032, 1160), 3);
    add_background_object(create_aquabrick4_699(6008, 1120), 3);
    add_background_object(create_aquabrick16_707(6008, 1184), 3);
    add_background_object(create_atwaterfaucet4_744(6032, 1136), 3);
    add_background_object(create_aquabrick1_700(6000, 1088), 3);
    add_background_object(create_aquabrick1_700(6000, 1056), 3);
    add_background_object(create_aquabrick1_700(6000, 1024), 3);
    add_background_object(create_aquabrick1_700(6000, 992), 3);
    add_background_object(create_aquabrick4_699(6040, 1056), 3);
    add_background_object(create_aquabrick4_699(6040, 992), 3);
    add_background_object(create_aquabrick3_714(6720, 544), 3);
    add_background_object(create_aquabrick3_714(6592, 768), 3);
    add_background_object(create_aquabrick3_714(6592, 896), 3);
    add_background_object(create_aquabrick3_714(6592, 832), 3);
    add_background_object(create_aquabrick1_700(6592, 960), 3);
    add_background_object(create_aquabrick1_700(6656, 960), 3);
    add_background_object(create_aquabrick3_714(6720, 800), 3);
    add_background_object(create_aquabrick3_714(6720, 928), 3);
    add_background_object(create_aquabrick3_714(6720, 864), 3);
    add_background_object(create_aquabrick1_700(6720, 960), 3);
    add_background_object(create_aquabrick1_700(6784, 960), 3);
    add_background_object(create_aquabrick3_714(6848, 768), 3);
    add_background_object(create_aquabrick3_714(6720, 768), 3);
    add_background_object(create_aquabrick3_714(6848, 896), 3);
    add_background_object(create_aquabrick3_714(6848, 832), 3);
    add_background_object(create_aquabrick21_698(6848, 960), 3);
    add_background_object(create_aquabrick3_714(6912, 1312), 3);
    add_background_object(create_aquabrick3_714(6912, 1248), 3);
    add_background_object(create_aquabrick14_715(6832, 992), 3);
    add_background_object(create_aquabrick14_715(6832, 1056), 3);
    add_background_object(create_aquabrick1_700(6336, 736), 3);
    add_background_object(create_aquabrick1_700(6400, 736), 3);
    add_background_object(create_aquabrick1_700(6592, 736), 3);
    add_background_object(create_aquabrick1_700(6656, 736), 3);
    add_background_object(create_aquabrick21_698(6720, 640), 3);
    add_background_object(create_aquabrick21_698(6720, 576), 3);
    add_background_object(create_aquabrick1_700(6336, 576), 3);
    add_background_object(create_aquabrick1_700(6400, 576), 3);
    add_background_object(create_aquabrick1_700(6592, 576), 3);
    add_background_object(create_aquabrick1_700(6656, 576), 3);
    add_background_object(create_aquabrick15_708(6320, 576), 3);
    add_background_object(create_aquabrick2_728(6336, 720), 3);
    add_background_object(create_aquabrick2_728(6400, 720), 3);
    add_background_object(create_aquabrick2_728(6592, 720), 3);
    add_background_object(create_aquabrick14_715(6704, 608), 3);
    add_background_object(create_aquabrick14_715(6704, 672), 3);
    add_background_object(create_aquabrick2_728(6656, 720), 3);
    add_background_object(create_aquabrick13_733(6320, 720), 3);
    add_background_object(create_aquabrick14_715(6320, 800), 3);
    add_background_object(create_aquabrick3_714(6848, 384), 3);
    add_background_object(create_aquabrick3_714(6848, 448), 3);
    add_background_object(create_aquabrick3_714(6848, 512), 3);
    add_background_object(create_aquabrick3_714(6848, 576), 3);
    add_background_object(create_aquabrick3_714(6848, 640), 3);
    add_background_object(create_aquabrick3_714(6848, 704), 3);
    add_background_object(create_aquabrick3_714(6464, 544), 3);
    add_background_object(create_aquabrick1_700(6464, 576), 3);
    add_background_object(create_aquabrick1_700(6528, 576), 3);
    add_background_object(create_aquabrick1_700(6464, 736), 3);
    add_background_object(create_aquabrick1_700(6528, 736), 3);
    add_background_object(create_aquabrick2_728(6464, 720), 3);
    add_background_object(create_aquabrick2_728(6528, 720), 3);
    add_background_object(create_aquabrick3_714(6848, 128), 3);
    add_background_object(create_aquabrick3_714(6848, 192), 3);
    add_background_object(create_aquabrick3_714(6848, 256), 3);
    add_background_object(create_aquabrick3_714(6848, 320), 3);
    add_background_object(create_aquabrick3_714(6848, 0), 3);
    add_background_object(create_aquabrick3_714(6848, 64), 3);
    add_background_object(create_aquabrick3_714(6016, 1376), 3);
    add_background_object(create_aquabrick3_714(6016, 1440), 3);
    add_background_object(create_aquabrick3_714(6016, 1504), 3);
    add_background_object(create_aquabrick3_714(6144, 1376), 3);
    add_background_object(create_aquabrick3_714(6144, 1440), 3);
    add_background_object(create_aquabrick3_714(6144, 1504), 3);
    add_background_object(create_aquabrick3_714(6272, 1376), 3);
    add_background_object(create_aquabrick3_714(6272, 1440), 3);
    add_background_object(create_aquabrick3_714(6272, 1504), 3);
    add_background_object(create_aquabrick3_714(6400, 1376), 3);
    add_background_object(create_aquabrick3_714(6400, 1440), 3);
    add_background_object(create_aquabrick3_714(6400, 1504), 3);
    add_background_object(create_aquabrick3_714(6528, 1376), 3);
    add_background_object(create_aquabrick3_714(6528, 1440), 3);
    add_background_object(create_aquabrick3_714(6528, 1504), 3);
    add_background_object(create_aquabrick3_714(6656, 1376), 3);
    add_background_object(create_aquabrick3_714(6656, 1440), 3);
    add_background_object(create_aquabrick3_714(6656, 1504), 3);
    add_background_object(create_aquabrick3_714(6784, 1376), 3);
    add_background_object(create_aquabrick3_714(6784, 1440), 3);
    add_background_object(create_aquabrick3_714(6784, 1504), 3);
    add_background_object(create_aquabrick3_714(6912, 1376), 3);
    add_background_object(create_aquabrick3_714(6912, 1440), 3);
    add_background_object(create_aquabrick3_714(6912, 1504), 3);
    add_background_object(create_aquabrick3_714(5888, 1536), 3);
    add_background_object(create_aquabrick3_714(6016, 1568), 3);
    add_background_object(create_aquabrick3_714(6144, 1568), 3);
    add_background_object(create_aquabrick3_714(6272, 1568), 3);
    add_background_object(create_aquabrick3_714(6400, 1568), 3);
    add_background_object(create_aquabrick3_714(6528, 1568), 3);
    add_background_object(create_aquabrick3_714(6656, 1568), 3);
    add_background_object(create_aquabrick3_714(6784, 1568), 3);
    add_background_object(create_aquabrick3_714(6912, 1568), 3);
    add_background_object(create_atsewerpipe6_693(6336, 608), 3);
    add_background_object(create_atsewerpipe6_693(6336, 640), 3);
    add_background_object(create_atsewerpipe6_693(6336, 664), 3);
    add_background_object(create_atsewerpipe6_693(6336, 688), 3);
    add_background_object(create_aquabrick3_714(5888, 1600), 3);
    add_background_object(create_aquabrick3_714(6016, 1632), 3);
    add_background_object(create_aquabrick3_714(6144, 1632), 3);
    add_background_object(create_aquabrick3_714(6272, 1632), 3);
    add_background_object(create_aquabrick3_714(6400, 1632), 3);
    add_background_object(create_aquabrick3_714(6528, 1632), 3);
    add_background_object(create_aquabrick3_714(6656, 1632), 3);
    add_background_object(create_aquabrick3_714(6784, 1632), 3);
    add_background_object(create_aquabrick3_714(6912, 1632), 3);
    add_background_object(create_aquabrick3_714(5888, 1664), 3);
    add_background_object(create_aquabrick3_714(6016, 1696), 3);
    add_background_object(create_aquabrick3_714(6144, 1696), 3);
    add_background_object(create_aquabrick3_714(6272, 1696), 3);
    add_background_object(create_aquabrick3_714(6400, 1696), 3);
    add_background_object(create_aquabrick3_714(6528, 1696), 3);
    add_background_object(create_aquabrick3_714(6656, 1696), 3);
    add_background_object(create_aquabrick3_714(6784, 1696), 3);
    add_background_object(create_aquabrick3_714(6912, 1696), 3);
    add_background_object(create_aquabrick3_714(5888, 1728), 3);
    add_background_object(create_aquabrick3_714(6016, 1760), 3);
    add_background_object(create_aquabrick3_714(6144, 1760), 3);
    add_background_object(create_aquabrick3_714(6272, 1760), 3);
    add_background_object(create_aquabrick3_714(6400, 1760), 3);
    add_background_object(create_aquabrick3_714(6528, 1760), 3);
    add_background_object(create_aquabrick3_714(6656, 1760), 3);
    add_background_object(create_aquabrick3_714(6784, 1760), 3);
    add_background_object(create_aquabrick3_714(6912, 1760), 3);
    add_background_object(create_aquabrick1_700(6016, 1216), 3);
    add_background_object(create_aquabrick1_700(6208, 1216), 3);
    add_background_object(create_aquabrick2_728(6016, 1200), 3);
    add_background_object(create_aquabrick2_728(6208, 1200), 3);
    add_background_object(create_aquabrick1_700(6080, 1216), 3);
    add_background_object(create_aquabrick1_700(6144, 1216), 3);
    add_background_object(create_aquabrick2_728(6080, 1200), 3);
    add_background_object(create_aquabrick2_728(6144, 1200), 3);
    add_background_object(create_aquabrick1_700(6272, 1216), 3);
    add_background_object(create_aquabrick1_700(6464, 1216), 3);
    add_background_object(create_aquabrick2_728(6272, 1200), 3);
    add_background_object(create_aquabrick2_728(6464, 1200), 3);
    add_background_object(create_aquabrick1_700(6336, 1216), 3);
    add_background_object(create_aquabrick1_700(6400, 1216), 3);
    add_background_object(create_aquabrick2_728(6336, 1200), 3);
    add_background_object(create_aquabrick2_728(6400, 1200), 3);
    add_background_object(create_aquabrick1_700(6528, 1216), 3);
    add_background_object(create_aquabrick1_700(6720, 1216), 3);
    add_background_object(create_aquabrick2_728(6528, 1200), 3);
    add_background_object(create_aquabrick2_728(6720, 1200), 3);
    add_background_object(create_aquabrick1_700(6592, 1216), 3);
    add_background_object(create_aquabrick1_700(6656, 1216), 3);
    add_background_object(create_aquabrick2_728(6592, 1200), 3);
    add_background_object(create_aquabrick2_728(6656, 1200), 3);
    add_background_object(create_aquabrick1_700(6784, 1216), 3);
    add_background_object(create_aquabrick2_728(6784, 1200), 3);
    add_background_object(create_aquabrick3_714(6016, 1824), 3);
    add_background_object(create_aquabrick3_714(6144, 1824), 3);
    add_background_object(create_aquabrick3_714(6272, 1824), 3);
    add_background_object(create_aquabrick3_714(6400, 1824), 3);
    add_background_object(create_aquabrick3_714(6528, 1824), 3);
    add_background_object(create_aquabrick3_714(6656, 1824), 3);
    add_background_object(create_aquabrick3_714(6784, 1824), 3);
    add_background_object(create_aquabrick3_714(6912, 1824), 3);
    add_background_object(create_aquabrick3_714(5760, 1792), 3);
    add_background_object(create_aquabrick3_714(5760, 1856), 3);
    add_background_object(create_aquabrick3_714(5888, 1792), 3);
    add_background_object(create_aquabrick3_714(5888, 1856), 3);
    add_background_object(create_aquabrick2_728(6848, 1200), 3);
    add_background_object(create_aquabrick1_700(6848, 1216), 3);
    add_background_object(create_aquabrick2_728(6912, 1200), 3);
    add_background_object(create_aquabrick1_700(6912, 1216), 3);
    add_background_object(create_aquabrick1_700(6912, 1088), 3);
    add_background_object(create_aquabrick16_707(6040, 1104), 3);
    add_background_object(create_aquabrick15_708(6832, 1104), 3);
    add_background_object(create_aquabrick1_700(6944, 1104), 3);
    add_background_object(create_aquabrick1_700(6880, 1104), 3);
    add_background_object(create_aquabrick1_700(6976, 1216), 3);
    add_background_object(create_aquabrick2_728(6976, 1200), 3);
    add_background_object(create_aquabrick31_807(7104, 1008), 3);
    add_background_object(create_aquabrick3_714(6976, 896), 3);
    add_background_object(create_aquabrick3_714(6976, 960), 3);
    add_background_object(create_aquabrick3_714(6976, 832), 3);
    add_background_object(create_aquabrick3_714(6976, 768), 3);
    add_background_object(create_aquabrick27_798(7232, 608), 3);
    add_background_object(create_aquabrick1_700(7040, 1104), 3);
    add_background_object(create_aquabrick3_714(6976, 1024), 3);
    add_background_object(create_aquabrick1_700(6976, 1088), 3);
    add_background_object(create_aquabrick1_700(7040, 1088), 3);
    add_background_object(create_aquabrick3_714(7040, 1312), 3);
    add_background_object(create_aquabrick3_714(7040, 1248), 3);
    add_background_object(create_aquabrick3_714(7040, 1376), 3);
    add_background_object(create_aquabrick3_714(7040, 1440), 3);
    add_background_object(create_aquabrick3_714(7040, 1504), 3);
    add_background_object(create_aquabrick3_714(7040, 1568), 3);
    add_background_object(create_aquabrick3_714(7040, 1632), 3);
    add_background_object(create_aquabrick3_714(7040, 1696), 3);
    add_background_object(create_aquabrick3_714(7040, 1760), 3);
    add_background_object(create_aquabrick3_714(7040, 1824), 3);
    add_background_object(create_aquabrick2_728(7040, 1200), 3);
    add_background_object(create_aquabrick1_700(7040, 1216), 3);
    add_background_object(create_aquabrick1_700(7104, 1216), 3);
    add_background_object(create_aquabrick2_728(7104, 1200), 3);
    add_background_object(create_aquabrick29_806(7104, 1008), 3);
    add_background_object(create_aquabrick3_714(7168, 1312), 3);
    add_background_object(create_aquabrick3_714(7168, 1248), 3);
    add_background_object(create_aquabrick3_714(7168, 1376), 3);
    add_background_object(create_aquabrick3_714(7168, 1440), 3);
    add_background_object(create_aquabrick3_714(7168, 1504), 3);
    add_background_object(create_aquabrick3_714(7168, 1568), 3);
    add_background_object(create_aquabrick3_714(7168, 1632), 3);
    add_background_object(create_aquabrick3_714(7168, 1696), 3);
    add_background_object(create_aquabrick3_714(7168, 1760), 3);
    add_background_object(create_aquabrick3_714(7168, 1824), 3);
    add_background_object(create_aquabrick3_714(7296, 1312), 3);
    add_background_object(create_aquabrick3_714(7296, 1248), 3);
    add_background_object(create_aquabrick3_714(7296, 1376), 3);
    add_background_object(create_aquabrick3_714(7296, 1440), 3);
    add_background_object(create_aquabrick3_714(7296, 1504), 3);
    add_background_object(create_aquabrick3_714(7296, 1568), 3);
    add_background_object(create_aquabrick3_714(7296, 1632), 3);
    add_background_object(create_aquabrick3_714(7296, 1696), 3);
    add_background_object(create_aquabrick3_714(7296, 1760), 3);
    add_background_object(create_aquabrick3_714(7296, 1824), 3);
    add_background_object(create_aquabrick3_714(7296, 1184), 3);
    add_background_object(create_aquabrick21_698(7296, 1056), 3);
    add_background_object(create_aquabrick21_698(7296, 928), 3);
    add_background_object(create_aquabrick21_698(7296, 800), 3);
    add_background_object(create_aquabrick22_747(7296, 672), 3);
    add_background_object(create_aquabrick5_706(7104, 768), 3);
    add_background_object(create_aquabrick5_706(7104, 640), 3);
    add_background_object(create_aquabrick3_714(6976, 704), 3);
    add_background_object(create_aquabrick3_714(6976, 640), 3);
    add_background_object(create_aquabrick5_706(7104, 576), 3);
    add_background_object(create_aquabrick1_700(7232, 576), 3);
    add_background_object(create_aquabrick3_714(6976, 576), 3);
    add_background_object(create_aquabrick1_700(7296, 576), 3);
    add_background_object(create_aquabrick1_700(7360, 576), 3);
    add_background_object(create_aquabrick3_714(6976, 512), 3);
    add_background_object(create_aquabrick3_714(7104, 512), 3);
    add_background_object(create_aquabrick3_714(7232, 512), 3);
    add_background_object(create_aquabrick3_714(7360, 512), 3);
    add_background_object(create_aquabrick3_714(6976, 448), 3);
    add_background_object(create_aquabrick3_714(7104, 448), 3);
    add_background_object(create_aquabrick3_714(7232, 448), 3);
    add_background_object(create_aquabrick3_714(7360, 448), 3);
    add_background_object(create_aquabrick1_700(7424, 576), 3);
    add_background_object(create_aquabrick3_714(7424, 704), 3);
    add_background_object(create_aquabrick1_700(7424, 672), 3);
    add_background_object(create_aquabrick1_700(7488, 672), 3);
    add_background_object(create_aquabrick23_748(7552, 672), 3);
    add_background_object(create_aquabrick1_700(7488, 576), 3);
    add_background_object(create_aquabrick1_700(7552, 576), 3);
    add_background_object(create_aquabrick1_700(7616, 576), 3);
    add_background_object(create_aquabrick3_714(7488, 512), 3);
    add_background_object(create_aquabrick3_714(7616, 512), 3);
    add_background_object(create_aquabrick3_714(7488, 448), 3);
    add_background_object(create_aquabrick3_714(7616, 448), 3);
    add_background_object(create_aquabrick1_700(7680, 576), 3);
    add_background_object(create_aquabrick26_804(7552, 608), 3);
    add_background_object(create_aquabrick21_698(7744, 576), 3);
    add_background_object(create_aquabrick21_698(7744, 672), 3);
    add_background_object(create_aquabrick3_714(7744, 512), 3);
    add_background_object(create_aquabrick3_714(7744, 448), 3);
    add_background_object(create_aquabrick3_714(6976, 384), 3);
    add_background_object(create_aquabrick3_714(7104, 384), 3);
    add_background_object(create_aquabrick3_714(7232, 384), 3);
    add_background_object(create_aquabrick3_714(7360, 384), 3);
    add_background_object(create_aquabrick3_714(7488, 384), 3);
    add_background_object(create_aquabrick3_714(7616, 384), 3);
    add_background_object(create_aquabrick3_714(7744, 384), 3);
    add_background_object(create_aquabrick3_714(6976, 320), 3);
    add_background_object(create_aquabrick3_714(7104, 320), 3);
    add_background_object(create_aquabrick3_714(7232, 320), 3);
    add_background_object(create_aquabrick3_714(7360, 320), 3);
    add_background_object(create_aquabrick3_714(7488, 320), 3);
    add_background_object(create_aquabrick3_714(7616, 320), 3);
    add_background_object(create_aquabrick3_714(7744, 320), 3);
    add_background_object(create_aquabrick3_714(7424, 768), 3);
    add_background_object(create_aquabrick3_714(7424, 832), 3);
    add_background_object(create_aquabrick3_714(7424, 896), 3);
    add_background_object(create_aquabrick3_714(7424, 1152), 3);
    add_background_object(create_aquabrick3_714(7424, 1216), 3);
    add_background_object(create_aquabrick3_714(7424, 1280), 3);
    add_background_object(create_aquabrick3_714(7424, 1344), 3);
    add_background_object(create_aquabrick3_714(7424, 1408), 3);
    add_background_object(create_aquabrick3_714(7424, 1472), 3);
    add_background_object(create_aquabrick3_714(7424, 1536), 3);
    add_background_object(create_aquabrick3_714(7424, 1600), 3);
    add_background_object(create_aquabrick3_714(7424, 1664), 3);
    add_background_object(create_aquabrick3_714(7424, 1728), 3);
    add_background_object(create_aquabrick3_714(7424, 1792), 3);
    add_background_object(create_aquabrick3_714(7424, 1856), 3);
    add_background_object(create_aquabrick5_706(7552, 800), 3);
    add_background_object(create_aquabrick21_698(7744, 800), 3);
    add_background_object(create_aquabrick5_706(7424, 928), 3);
    add_background_object(create_aquabrick1_700(7552, 928), 3);
    add_background_object(create_aquabrick1_700(7616, 928), 3);
    add_background_object(create_aquabrick1_700(7744, 928), 3);
    add_background_object(create_aquabrick1_700(7808, 928), 3);
    add_background_object(create_watervent_746(6752, 704), 3);
    add_background_object(create_aquabrick14_715(6800, 640), 3);
    add_background_object(create_aquabrick4_699(6744, 640), 3);
    add_background_object(create_watervent_746(6368, 832), 3);
    add_background_object(create_aquabrick14_715(6416, 768), 3);
    add_background_object(create_aquabrick4_699(6360, 768), 3);
    add_background_object(create_watervent_746(6368, 960), 3);
    add_background_object(create_aquabrick14_715(6416, 896), 3);
    add_background_object(create_aquabrick4_699(6360, 896), 3);
    add_background_object(create_watervent_746(6048, 832), 3);
    add_background_object(create_aquabrick14_715(6096, 768), 3);
    add_background_object(create_aquabrick4_699(6040, 768), 3);
    add_background_object(create_watervent_746(6048, 960), 3);
    add_background_object(create_aquabrick14_715(6096, 896), 3);
    add_background_object(create_aquabrick4_699(6040, 896), 3);
    add_background_object(create_aquabrick5_706(7424, 1056), 3);
    add_background_object(create_aquabrick4_699(7544, 960), 3);
    add_background_object(create_aquabrick4_699(7544, 1024), 3);
    add_background_object(create_aquabrick4_699(7544, 1088), 3);
    add_background_object(create_aquabrick1_700(7552, 1152), 3);
    add_background_object(create_aquabrick1_700(7616, 1152), 3);
    add_background_object(create_aquabrick2_728(7552, 1136), 3);
    add_background_object(create_aquabrick1_700(7680, 1152), 3);
    add_background_object(create_aquabrick1_700(7744, 1152), 3);
    add_background_object(create_aquabrick1_700(7808, 1152), 3);
    add_background_object(create_aquabrick2_728(7616, 1136), 3);
    add_background_object(create_aquabrick2_728(7744, 1136), 3);
    add_background_object(create_aquabrick2_728(7808, 1136), 3);
    add_background_object(create_aquabrick2_728(7680, 1136), 3);
    add_background_object(create_watervent_746(7680, 1136), 3);
    add_background_object(create_aquabrick3_714(7552, 1184), 3);
    add_background_object(create_aquabrick3_714(7680, 1184), 3);
    add_background_object(create_aquabrick3_714(7552, 1248), 3);
    add_background_object(create_aquabrick3_714(7680, 1248), 3);
    add_background_object(create_aquabrick3_714(7552, 1312), 3);
    add_background_object(create_aquabrick3_714(7680, 1312), 3);
    add_background_object(create_aquabrick3_714(7552, 1376), 3);
    add_background_object(create_aquabrick3_714(7680, 1376), 3);
    add_background_object(create_atsewerpipe4_722(7648, 960), 3);
    add_background_object(create_atsewerpipe5_741(7616, 976), 3);
    add_background_object(create_atsewerpipe6_693(7616, 1008), 3);
    add_background_object(create_atsewerpipe4_722(7600, 1040), 3);
    add_background_object(create_atsewerpipe3_739(7568, 1056), 3);
    add_background_object(create_atsewerpipe2_738(7584, 992), 3);
    add_background_object(create_atsewerpipe6_693(7584, 960), 3);
    add_background_object(create_atsewerpipe3_739(7632, 1008), 3);
    add_background_object(create_atsewerpipe3_739(7664, 1008), 3);
    add_background_object(create_atsewerpipe3_739(7696, 1008), 3);
    add_background_object(create_atsewerpipe3_739(7728, 1008), 3);
    add_background_object(create_atsewerpipe4_722(7760, 992), 3);
    add_background_object(create_atsewerpipe6_693(7776, 960), 3);
    add_background_object(create_atsewerpipe2_738(7744, 960), 3);
    add_background_object(create_atsewerpipe3_739(7792, 976), 3);
    add_background_object(create_sewerpipe12_813(8144, 576), 3);
    add_background_object(create_sewerpipe13_814(8688, 576), 3);
    add_background_object(create_atsewerpipe4_722(7824, 960), 3);
    add_background_object(create_aquabrick1_700(7872, 1152), 3);
    add_background_object(create_aquabrick2_728(7872, 1136), 3);
    add_background_object(create_aquabrick3_714(7808, 1184), 3);
    add_background_object(create_aquabrick3_714(7808, 1248), 3);
    add_background_object(create_aquabrick3_714(7808, 1312), 3);
    add_background_object(create_aquabrick3_714(7808, 1376), 3);
    add_background_object(create_aquabrick1_700(7936, 1152), 3);
    add_background_object(create_aquabrick2_728(7936, 1136), 3);
    add_background_object(create_aquabrick1_700(8000, 1152), 3);
    add_background_object(create_aquabrick2_728(8000, 1136), 3);
    add_background_object(create_aquabrick3_714(7936, 1184), 3);
    add_background_object(create_aquabrick3_714(7936, 1248), 3);
    add_background_object(create_aquabrick3_714(7936, 1312), 3);
    add_background_object(create_aquabrick3_714(7936, 1376), 3);
    add_background_object(create_aquabrick1_700(8128, 1088), 3);
    add_background_object(create_aquabrick2_728(8128, 1072), 3);
    add_background_object(create_aquabrick3_714(8064, 1184), 3);
    add_background_object(create_aquabrick3_714(8064, 1248), 3);
    add_background_object(create_aquabrick3_714(8064, 1312), 3);
    add_background_object(create_aquabrick3_714(8064, 1376), 3);
    add_background_object(create_aquabrick1_700(8064, 1152), 3);
    add_background_object(create_aquabrick13_733(8112, 1072), 3);
    add_background_object(create_aquabrick14_715(8112, 1088), 3);
    add_background_object(create_aquabrick2_728(8064, 1136), 3);
    add_background_object(create_aquabrick3_714(8192, 1248), 3);
    add_background_object(create_aquabrick3_714(8192, 1312), 3);
    add_background_object(create_aquabrick3_714(8192, 1376), 3);
    add_background_object(create_aquabrick1_700(8256, 1088), 3);
    add_background_object(create_aquabrick2_728(8192, 1072), 3);
    add_background_object(create_aquabrick2_728(8256, 1072), 3);
    add_background_object(create_aquabrick1_700(7872, 928), 3);
    add_background_object(create_aquabrick1_700(7936, 928), 3);
    add_background_object(create_aquabrick3_714(7872, 864), 3);
    add_background_object(create_aquabrick3_714(7872, 800), 3);
    add_background_object(create_aquabrick3_714(7872, 736), 3);
    add_background_object(create_aquabrick3_714(7872, 672), 3);
    add_background_object(create_aquabrick3_714(7872, 608), 3);
    add_background_object(create_aquabrick3_714(7872, 544), 3);
    add_background_object(create_aquabrick3_714(7872, 480), 3);
    add_background_object(create_aquabrick3_714(7872, 416), 3);
    add_background_object(create_aquabrick3_714(7872, 352), 3);
    add_background_object(create_aquabrick3_714(7872, 288), 3);
    add_background_object(create_aquabrick3_714(6976, 256), 3);
    add_background_object(create_aquabrick3_714(7104, 256), 3);
    add_background_object(create_aquabrick3_714(7232, 256), 3);
    add_background_object(create_aquabrick3_714(7360, 256), 3);
    add_background_object(create_aquabrick3_714(7488, 256), 3);
    add_background_object(create_aquabrick3_714(7616, 256), 3);
    add_background_object(create_aquabrick3_714(7744, 256), 3);
    add_background_object(create_aqualargepipe17_815(8616, 1056), 3);
    add_background_object(create_aqualargepipe13_816(8424, 984), 3);
    add_background_object(create_aqualargepipe16_817(8456, 952), 3);
    add_background_object(create_aqualargepipe15_795(8608, 784), 3);
    add_background_object(create_aqualargepipe4_794(8752, 784), 3);
    add_background_object(create_aquabrick21_698(8832, 672), 3);
    add_background_object(create_aquabrick14_715(8816, 768), 3);
    add_background_object(create_aquabrick14_715(8816, 704), 3);
    add_background_object(create_aquabrick21_698(8832, 544), 3);
    add_background_object(create_aquabrick14_715(8816, 640), 3);
    add_background_object(create_aquabrick14_715(8816, 576), 3);
    add_background_object(create_switchbase_811(8800, 736), 3);
    add_background_object(create_aquabrick6_730(8320, 1072), 3);
    add_background_object(create_aquabrick4_699(8312, 1088), 3);
    add_background_object(create_aquabrick4_699(8312, 1152), 3);
    add_background_object(create_aquabrick1_700(8320, 1216), 3);
    add_background_object(create_aquabrick1_700(8384, 1216), 3);
    add_background_object(create_aquabrick2_728(8320, 1200), 3);
    add_background_object(create_aquabrick2_728(8384, 1200), 3);
    add_background_object(create_aquabrick2_728(8832, 1104), 3);
    add_background_object(create_aquabrick2_728(8768, 1104), 3);
    add_background_object(create_aquabrick13_733(8752, 1104), 3);
    add_background_object(create_aquabrick1_700(8768, 1120), 3);
    add_background_object(create_aquabrick1_700(8832, 1120), 3);
    add_background_object(create_aquabrick5_706(8320, 1248), 3);
    add_background_object(create_aquabrick1_700(8768, 1152), 3);
    add_background_object(create_aquabrick1_700(8832, 1152), 3);
    add_background_object(create_aquabrick14_715(8752, 1120), 3);
    add_background_object(create_aqualargepipe14_796(8336, 1024), 3);
    add_background_object(create_aquabrick6_730(8448, 1200), 3);
    add_background_object(create_aquabrick4_699(8440, 1216), 3);
    add_background_object(create_aquabrick4_699(8440, 1280), 3);
    add_background_object(create_aquabrick5_706(8320, 1376), 3);
    add_background_object(create_aquabrick4_699(8440, 1344), 3);
    add_background_object(create_aquabrick3_714(8192, 1440), 3);
    add_background_object(create_aquabrick4_699(8440, 1408), 3);
    add_background_object(create_aquabrick1_700(8448, 1472), 3);
    add_background_object(create_aquabrick1_700(8512, 1472), 3);
    add_background_object(create_aquabrick1_700(8576, 1472), 3);
    add_background_object(create_aquabrick2_728(8448, 1456), 3);
    add_background_object(create_aquabrick2_728(8512, 1456), 3);
    add_background_object(create_aquabrick2_728(8576, 1456), 3);
    add_background_object(create_aquabrick3_714(8192, 1504), 3);
    add_background_object(create_aquabrick1_700(8640, 1472), 3);
    add_background_object(create_aquabrick2_728(8640, 1456), 3);
    add_background_object(create_aquabrick3_714(8192, 1568), 3);
    add_background_object(create_aquabrick1_700(8832, 1504), 3);
    add_background_object(create_aquabrick2_728(8832, 1488), 3);
    add_background_object(create_aquabrick1_700(8896, 1504), 3);
    add_background_object(create_aquabrick2_728(8896, 1488), 3);
    add_background_object(create_aquabrick3_714(8704, 1600), 3);
    add_background_object(create_aquabrick1_700(8768, 1184), 3);
    add_background_object(create_aquabrick1_700(8832, 1184), 3);
    add_background_object(create_aquabrick15_708(8752, 1184), 3);
    add_background_object(create_aquabrick1_700(8896, 800), 3);
    add_background_object(create_aquabrick15_708(8816, 832), 3);
    add_background_object(create_aquabrick1_700(8704, 544), 3);
    add_background_object(create_aquabrick1_700(8768, 544), 3);
    add_background_object(create_aquabrick1_700(8896, 832), 3);
    add_background_object(create_aquabrick3_714(8832, 480), 3);
    add_background_object(create_aquabrick3_714(8704, 480), 3);
    add_background_object(create_aquabrick3_714(8832, 416), 3);
    add_background_object(create_aquabrick3_714(8704, 416), 3);
    add_background_object(create_aquabrick1_700(8576, 544), 3);
    add_background_object(create_aquabrick1_700(8640, 544), 3);
    add_background_object(create_aquabrick3_714(8576, 480), 3);
    add_background_object(create_aquabrick3_714(8576, 416), 3);
    add_background_object(create_aquabrick1_700(8448, 544), 3);
    add_background_object(create_aquabrick1_700(8512, 544), 3);
    add_background_object(create_aquabrick3_714(8448, 480), 3);
    add_background_object(create_aquabrick3_714(8448, 416), 3);
    add_background_object(create_aquabrick1_700(8320, 544), 3);
    add_background_object(create_aquabrick1_700(8384, 544), 3);
    add_background_object(create_aquabrick3_714(8320, 480), 3);
    add_background_object(create_aquabrick3_714(8320, 416), 3);
    add_background_object(create_aquabrick1_700(8192, 544), 3);
    add_background_object(create_aquabrick1_700(8256, 544), 3);
    add_background_object(create_aquabrick3_714(8192, 480), 3);
    add_background_object(create_aquabrick3_714(8192, 416), 3);
    add_background_object(create_aquabrick1_700(8000, 928), 3);
    add_background_object(create_aquabrick1_700(8064, 928), 3);
    add_background_object(create_aquabrick5_706(8000, 800), 3);
    add_background_object(create_aquabrick5_706(8000, 672), 3);
    add_background_object(create_aquabrick4_699(8120, 704), 3);
    add_background_object(create_aquabrick4_699(8120, 768), 3);
    add_background_object(create_aquabrick5_706(8000, 544), 3);
    add_background_object(create_aquabrick4_699(8120, 640), 3);
    add_background_object(create_aquabrick6_730(8896, 1104), 3);
    add_background_object(create_aquabrick4_699(8888, 1120), 3);
    add_background_object(create_aquabrick16_707(8888, 1184), 3);
    add_background_object(create_aquabrick2_728(9088, 1104), 3);
    add_background_object(create_aquabrick2_728(9024, 1104), 3);
    add_background_object(create_aquabrick13_733(9008, 1104), 3);
    add_background_object(create_aquabrick1_700(9024, 1120), 3);
    add_background_object(create_aquabrick1_700(9088, 1120), 3);
    add_background_object(create_aquabrick1_700(9024, 1152), 3);
    add_background_object(create_aquabrick1_700(9088, 1152), 3);
    add_background_object(create_aquabrick14_715(9008, 1120), 3);
    add_background_object(create_aquabrick1_700(9024, 1184), 3);
    add_background_object(create_aquabrick1_700(9088, 1184), 3);
    add_background_object(create_aquabrick15_708(9008, 1184), 3);
    add_background_object(create_aquabrick6_730(9152, 1104), 3);
    add_background_object(create_aquabrick4_699(9144, 1120), 3);
    add_background_object(create_aquabrick16_707(9144, 1184), 3);
    add_background_object(create_aquabrick1_700(8960, 800), 3);
    add_background_object(create_aquabrick1_700(8960, 832), 3);
    add_background_object(create_aquabrick1_700(9024, 800), 3);
    add_background_object(create_aquabrick1_700(9024, 832), 3);
    add_background_object(create_aquabrick3_714(8960, 480), 3);
    add_background_object(create_aquabrick3_714(8960, 416), 3);
    add_background_object(create_aquabrick3_714(8960, 608), 3);
    add_background_object(create_aquabrick3_714(8960, 544), 3);
    add_background_object(create_aquabrick3_714(8960, 736), 3);
    add_background_object(create_aquabrick3_714(8960, 672), 3);
    add_background_object(create_aquabrick5_706(9088, 544), 3);
    add_background_object(create_aquabrick5_706(9088, 672), 3);
    add_background_object(create_aquabrick1_700(9088, 800), 3);
    add_background_object(create_aquabrick1_700(9088, 832), 3);
    add_background_object(create_aquabrick1_700(9152, 800), 3);
    add_background_object(create_aquabrick1_700(9152, 832), 3);
    add_background_object(create_aquabrick1_700(9216, 544), 3);
    add_background_object(create_aquabrick1_700(9280, 544), 3);
    add_background_object(create_aquabrick3_714(9088, 480), 3);
    add_background_object(create_aquabrick3_714(9088, 416), 3);
    add_background_object(create_aquabrick3_714(9216, 480), 3);
    add_background_object(create_aquabrick3_714(9216, 416), 3);
    add_background_object(create_aquabrick16_707(9208, 832), 3);
    add_background_object(create_aquabrick4_699(9208, 768), 3);
    add_background_object(create_aquabrick4_699(9208, 704), 3);
    add_background_object(create_aquabrick4_699(9208, 640), 3);
    add_background_object(create_aquabrick4_699(9208, 576), 3);
    add_background_object(create_aqualargepipe4_794(9216, 1104), 3);
    add_background_object(create_aquabrick1_700(9344, 544), 3);
    add_background_object(create_aquabrick1_700(9408, 544), 3);
    add_background_object(create_aquabrick3_714(9344, 480), 3);
    add_background_object(create_aquabrick3_714(9344, 416), 3);
    add_background_object(create_aquabrick1_700(9472, 544), 3);
    add_background_object(create_aquabrick1_700(9536, 544), 3);
    add_background_object(create_aquabrick3_714(9472, 480), 3);
    add_background_object(create_aquabrick3_714(9472, 416), 3);
    add_background_object(create_aquabrick1_700(9600, 544), 3);
    add_background_object(create_aquabrick1_700(9664, 544), 3);
    add_background_object(create_aquabrick3_714(9600, 480), 3);
    add_background_object(create_aquabrick3_714(9600, 416), 3);
    add_background_object(create_aquabrick3_714(8064, 480), 3);
    add_background_object(create_aquabrick3_714(8064, 416), 3);
    add_background_object(create_aquabrick1_700(8128, 544), 3);
    add_background_object(create_aquabrick4_699(8120, 576), 3);
    add_background_object(create_aquabrick3_714(7936, 480), 3);
    add_background_object(create_aquabrick3_714(7936, 416), 3);
    add_background_object(create_lightray1_680(4408, 640), 3);
    add_background_object(create_lightray2_687(4392, 672), 3);
    add_background_object(create_lightray1_680(4280, 640), 3);
    add_background_object(create_lightray2_687(4248, 704), 3);
    add_background_object(create_lightray1_680(4264, 672), 3);
    add_background_object(create_aquabrick1_700(8128, 928), 3);
    add_background_object(create_aquabrick1_700(8192, 928), 3);
    add_background_object(create_aquabrick1_700(8192, 896), 3);
    add_background_object(create_aquabrick1_700(8256, 928), 3);
    add_background_object(create_aquabrick16_707(8312, 928), 3);
    add_background_object(create_aquabrick11_711(8128, 896), 3);
    add_background_object(create_aquabrick11_711(8256, 896), 3);
    add_background_object(create_aquabrick1_700(8128, 864), 3);
    add_background_object(create_aquabrick16_707(8120, 832), 3);
    add_background_object(create_aquabrick11_711(8192, 864), 3);
    add_background_object(create_aquabrick1_700(8256, 864), 3);
    add_background_object(create_aquabrick6_730(8320, 848), 3);
    add_background_object(create_aquabrick4_699(8312, 864), 3);
    add_background_object(create_aquabrick11_711(8800, 1136), 3);
    add_background_object(create_aquabrick11_711(9056, 1136), 3);
    add_background_object(create_aquabrick2_728(8528, 688), 3);
    add_background_object(create_aquabrick2_728(8336, 688), 3);
    add_background_object(create_aquabrick13_733(8320, 688), 3);
    add_background_object(create_aquabrick6_730(8592, 688), 3);
    add_background_object(create_aquabrick2_728(8400, 688), 3);
    add_background_object(create_aquabrick1_700(8336, 704), 3);
    add_background_object(create_aquabrick1_700(8400, 704), 3);
    add_background_object(create_aquabrick1_700(8528, 704), 3);
    add_background_object(create_aquabrick16_707(8584, 704), 3);
    add_background_object(create_aquabrick15_708(8320, 704), 3);
    add_background_object(create_aquabrick2_728(8464, 688), 3);
    add_background_object(create_aquabrick1_700(8464, 704), 3);
    add_background_object(create_atsewerpipe6_693(8144, 1040), 3);
    add_background_object(create_atsewerpipe6_693(8144, 1008), 3);
    add_background_object(create_atsewerpipe6_693(8144, 976), 3);
    add_background_object(create_atsewerpipe6_693(8144, 960), 3);
    add_background_object(create_atsewerpipe6_693(8288, 960), 3);
    add_background_object(create_atsewerpipe6_693(8288, 992), 3);
    add_background_object(create_atsewerpipe6_693(8288, 1024), 3);
    add_background_object(create_atsewerpipe6_693(8288, 1040), 3);
    add_background_object(create_atsewerpipe6_693(8320, 656), 3);
    add_background_object(create_atsewerpipe6_693(8320, 624), 3);
    add_background_object(create_atsewerpipe6_693(8320, 592), 3);
    add_background_object(create_atsewerpipe6_693(8320, 576), 3);
    add_background_object(create_atsewerpipe6_693(8592, 576), 3);
    add_background_object(create_atsewerpipe6_693(8592, 608), 3);
    add_background_object(create_atsewerpipe6_693(8592, 640), 3);
    add_background_object(create_atsewerpipe6_693(8592, 656), 3);
    add_background_object(create_aquabrick1_700(8960, 1504), 3);
    add_background_object(create_aquabrick2_728(8960, 1488), 3);
    add_background_object(create_aquabrick1_700(9024, 1504), 3);
    add_background_object(create_aquabrick2_728(9024, 1488), 3);
    add_background_object(create_aquabrick3_714(8960, 1536), 3);
    add_background_object(create_aquabrick3_714(8960, 1600), 3);
    add_background_object(create_aqualargepipe17_815(9560, 1088), 3);
    add_background_object(create_aqualargepipe13_816(9368, 1016), 3);
    add_background_object(create_aqualargepipe16_817(9400, 984), 3);
    add_background_object(create_aqualargepipe15_795(9552, 816), 3);
    add_background_object(create_aqualargepipe4_794(9696, 816), 3);
    add_background_object(create_aqualargepipe14_796(9280, 1056), 3);
    add_background_object(create_aquabrick2_728(9792, 1136), 3);
    add_background_object(create_aquabrick1_700(9792, 1152), 3);
    add_background_object(create_aquabrick1_700(9856, 1152), 3);
    add_background_object(create_aquabrick21_698(9792, 1184), 3);
    add_background_object(create_aquabrick13_733(9776, 1136), 3);
    add_background_object(create_aquabrick14_715(9776, 1152), 3);
    add_background_object(create_aquabrick14_715(9776, 1216), 3);
    add_background_object(create_aquabrick21_698(9920, 1056), 3);
    add_background_object(create_aquabrick21_698(9920, 928), 3);
    add_background_object(create_aquabrick21_698(9920, 800), 3);
    add_background_object(create_aquabrick21_698(9920, 736), 3);
    add_background_object(create_aquabrick3_714(9920, 1184), 3);
    add_background_object(create_aquabrick3_714(9920, 1248), 3);
    add_background_object(create_aquabrick15_708(9776, 1280), 3);
    add_background_object(create_aquabrick14_715(9904, 1088), 3);
    add_background_object(create_aquabrick2_728(9856, 1136), 3);
    add_background_object(create_aquabrick14_715(9904, 1024), 3);
    add_background_object(create_aquabrick14_715(9904, 960), 3);
    add_background_object(create_aquabrick14_715(9904, 896), 3);
    add_background_object(create_aquabrick14_715(9904, 832), 3);
    add_background_object(create_aquabrick14_715(9904, 768), 3);
    add_background_object(create_aquabrick1_700(9920, 704), 3);
    add_background_object(create_aquabrick1_700(9984, 704), 3);
    add_background_object(create_aquabrick14_715(9904, 704), 3);
    add_background_object(create_aquabrick2_728(9984, 688), 3);
    add_background_object(create_aquabrick2_728(9920, 688), 3);
    add_background_object(create_aquabrick13_733(9904, 688), 3);
    add_background_object(create_aquabrick3_714(8832, 352), 3);
    add_background_object(create_aquabrick3_714(8704, 352), 3);
    add_background_object(create_aquabrick3_714(8576, 352), 3);
    add_background_object(create_aquabrick3_714(8448, 352), 3);
    add_background_object(create_aquabrick3_714(8320, 352), 3);
    add_background_object(create_aquabrick3_714(8192, 352), 3);
    add_background_object(create_aquabrick3_714(8960, 352), 3);
    add_background_object(create_aquabrick3_714(9088, 352), 3);
    add_background_object(create_aquabrick3_714(9216, 352), 3);
    add_background_object(create_aquabrick3_714(9344, 352), 3);
    add_background_object(create_aquabrick3_714(9472, 352), 3);
    add_background_object(create_aquabrick3_714(9600, 352), 3);
    add_background_object(create_aquabrick3_714(8064, 352), 3);
    add_background_object(create_aquabrick3_714(7936, 352), 3);
    add_background_object(create_aquabrick3_714(8832, 288), 3);
    add_background_object(create_aquabrick3_714(8704, 288), 3);
    add_background_object(create_aquabrick3_714(8576, 288), 3);
    add_background_object(create_aquabrick3_714(8448, 288), 3);
    add_background_object(create_aquabrick3_714(8320, 288), 3);
    add_background_object(create_aquabrick3_714(8192, 288), 3);
    add_background_object(create_aquabrick3_714(8960, 288), 3);
    add_background_object(create_aquabrick3_714(9088, 288), 3);
    add_background_object(create_aquabrick3_714(9216, 288), 3);
    add_background_object(create_aquabrick3_714(9344, 288), 3);
    add_background_object(create_aquabrick3_714(9472, 288), 3);
    add_background_object(create_aquabrick3_714(9600, 288), 3);
    add_background_object(create_aquabrick3_714(8064, 288), 3);
    add_background_object(create_aquabrick3_714(7936, 288), 3);
    add_background_object(create_aquabrick1_700(9728, 544), 3);
    add_background_object(create_aquabrick1_700(9792, 544), 3);
    add_background_object(create_aquabrick3_714(9728, 480), 3);
    add_background_object(create_aquabrick3_714(9728, 416), 3);
    add_background_object(create_aquabrick1_700(9856, 544), 3);
    add_background_object(create_aquabrick1_700(9920, 544), 3);
    add_background_object(create_aquabrick3_714(9856, 480), 3);
    add_background_object(create_aquabrick3_714(9856, 416), 3);
    add_background_object(create_aquabrick3_714(9728, 352), 3);
    add_background_object(create_aquabrick3_714(9856, 352), 3);
    add_background_object(create_aquabrick3_714(9728, 288), 3);
    add_background_object(create_aquabrick3_714(9856, 288), 3);
    add_background_object(create_aquabrick1_700(9088, 1504), 3);
    add_background_object(create_aquabrick1_700(9152, 1504), 3);
    add_background_object(create_aquabrick1_700(9216, 1440), 3);
    add_background_object(create_aquabrick2_728(9088, 1488), 3);
    add_background_object(create_aquabrick2_728(9216, 1424), 3);
    add_background_object(create_aquabrick3_714(9088, 1536), 3);
    add_background_object(create_aquabrick1_700(9280, 1440), 3);
    add_background_object(create_aquabrick2_728(9280, 1424), 3);
    add_background_object(create_aquabrick3_714(9088, 1600), 3);
    add_background_object(create_aquabrick3_714(9216, 1536), 3);
    add_background_object(create_aquabrick1_700(9344, 1472), 3);
    add_background_object(create_aquabrick1_700(9408, 1472), 3);
    add_background_object(create_aquabrick2_728(9408, 1456), 3);
    add_background_object(create_aquabrick3_714(9344, 1504), 3);
    add_background_object(create_aquabrick3_714(9344, 1568), 3);
    add_background_object(create_aquabrick1_700(9792, 1312), 3);
    add_background_object(create_aquabrick15_708(9776, 1312), 3);
    add_background_object(create_aquabrick3_714(8064, 1440), 3);
    add_background_object(create_aquabrick3_714(8064, 1504), 3);
    add_background_object(create_aquabrick3_714(8064, 1568), 3);
    add_background_object(create_aquabrick3_714(8192, 1632), 3);
    add_background_object(create_aquabrick3_714(8320, 1632), 3);
    add_background_object(create_aquabrick3_714(8448, 1632), 3);
    add_background_object(create_aquabrick3_714(8576, 1632), 3);
    add_background_object(create_aquabrick3_714(8192, 1696), 3);
    add_background_object(create_aquabrick3_714(8320, 1696), 3);
    add_background_object(create_aquabrick3_714(8448, 1696), 3);
    add_background_object(create_aquabrick3_714(8576, 1696), 3);
    add_background_object(create_aquabrick3_714(8704, 1664), 3);
    add_background_object(create_aquabrick3_714(8704, 1728), 3);
    add_background_object(create_aquabrick3_714(8960, 1664), 3);
    add_background_object(create_aquabrick3_714(8960, 1728), 3);
    add_background_object(create_aquabrick3_714(9088, 1664), 3);
    add_background_object(create_aquabrick3_714(9216, 1600), 3);
    add_background_object(create_aquabrick3_714(9088, 1728), 3);
    add_background_object(create_aquabrick3_714(9216, 1664), 3);
    add_background_object(create_aquabrick3_714(9344, 1632), 3);
    add_background_object(create_aquabrick3_714(9344, 1696), 3);
    add_background_object(create_aquabrick3_714(8064, 1632), 3);
    add_background_object(create_aquabrick3_714(8064, 1696), 3);
    add_background_object(create_aquabrick1_700(9472, 1472), 3);
    add_background_object(create_aquabrick2_728(9472, 1456), 3);
    add_background_object(create_aquabrick1_700(9536, 1472), 3);
    add_background_object(create_aquabrick2_728(9536, 1456), 3);
    add_background_object(create_aquabrick3_714(9472, 1504), 3);
    add_background_object(create_aquabrick3_714(9472, 1568), 3);
    add_background_object(create_aquabrick1_700(9600, 1472), 3);
    add_background_object(create_aquabrick2_728(9600, 1456), 3);
    add_background_object(create_aquabrick1_700(9664, 1472), 3);
    add_background_object(create_aquabrick2_728(9664, 1456), 3);
    add_background_object(create_aquabrick3_714(9600, 1504), 3);
    add_background_object(create_aquabrick3_714(9600, 1568), 3);
    add_background_object(create_aquabrick3_714(9472, 1632), 3);
    add_background_object(create_aquabrick3_714(9472, 1696), 3);
    add_background_object(create_aquabrick3_714(9600, 1632), 3);
    add_background_object(create_aquabrick3_714(9600, 1696), 3);
    add_background_object(create_aquabrick1_700(9728, 1472), 3);
    add_background_object(create_aquabrick2_728(9728, 1456), 3);
    add_background_object(create_aquabrick1_700(9792, 1472), 3);
    add_background_object(create_aquabrick3_714(9728, 1504), 3);
    add_background_object(create_aquabrick3_714(9728, 1568), 3);
    add_background_object(create_aquabrick3_714(9856, 1504), 3);
    add_background_object(create_aquabrick3_714(9856, 1568), 3);
    add_background_object(create_aquabrick3_714(9728, 1632), 3);
    add_background_object(create_aquabrick3_714(9728, 1696), 3);
    add_background_object(create_aquabrick3_714(9856, 1632), 3);
    add_background_object(create_aquabrick3_714(9856, 1696), 3);
    add_background_object(create_switchbase_811(9888, 1088), 3);
    add_background_object(create_aqualargepipe4_794(9760, 816), 3);
    add_background_object(create_aqualargepipe4_794(9824, 816), 3);
    add_background_object(create_aqualargepipe4_794(9840, 816), 3);
    add_background_object(create_aquabrick3_714(8192, 1760), 3);
    add_background_object(create_aquabrick3_714(8320, 1760), 3);
    add_background_object(create_aquabrick3_714(8448, 1760), 3);
    add_background_object(create_aquabrick3_714(8576, 1760), 3);
    add_background_object(create_aquabrick3_714(8192, 1824), 3);
    add_background_object(create_aquabrick3_714(8320, 1824), 3);
    add_background_object(create_aquabrick3_714(8448, 1824), 3);
    add_background_object(create_aquabrick3_714(8576, 1824), 3);
    add_background_object(create_aquabrick3_714(8064, 1760), 3);
    add_background_object(create_aquabrick3_714(8064, 1824), 3);
    add_background_object(create_aquabrick3_714(8704, 1792), 3);
    add_background_object(create_aquabrick3_714(8704, 1856), 3);
    add_background_object(create_aquabrick3_714(8960, 1792), 3);
    add_background_object(create_aquabrick3_714(8960, 1856), 3);
    add_background_object(create_aquabrick3_714(9088, 1792), 3);
    add_background_object(create_aquabrick3_714(9088, 1856), 3);
    add_background_object(create_aquabrick1_700(8576, 1600), 3);
    add_background_object(create_aquabrick2_728(8576, 1584), 3);
    add_background_object(create_aquabrick1_700(8640, 1600), 3);
    add_background_object(create_aquabrick2_728(8640, 1584), 3);
    add_background_object(create_aquabrick1_700(8704, 1600), 3);
    add_background_object(create_aquabrick2_728(8704, 1584), 3);
    add_background_object(create_aquabrick1_700(8768, 1600), 3);
    add_background_object(create_aquabrick1_700(8448, 1600), 3);
    add_background_object(create_aquabrick1_700(8512, 1600), 3);
    add_background_object(create_aquabrick2_728(8512, 1584), 3);
    add_background_object(create_aquabrick5_706(8320, 1504), 3);
    add_background_object(create_aquabrick4_699(8440, 1504), 3);
    add_background_object(create_aquabrick16_707(8440, 1568), 3);
    add_background_object(create_aquabrick2_728(8448, 1584), 3);
    add_background_object(create_aquabrick6_730(8704, 1456), 3);
    add_background_object(create_aquabrick16_707(8696, 1472), 3);
    add_background_object(create_atsewerpipe6_693(8704, 1504), 3);
    add_background_object(create_atsewerpipe6_693(8704, 1552), 3);
    add_background_object(create_atsewerpipe6_693(8704, 1528), 3);
    add_background_object(create_aquabrick21_698(8832, 1536), 3);
    add_background_object(create_aquabrick3_714(8832, 1824), 3);
    add_background_object(create_aquabrick3_714(8832, 1760), 3);
    add_background_object(create_aquabrick3_714(8832, 1696), 3);
    add_background_object(create_aquabrick3_714(8832, 1632), 3);
    add_background_object(create_aquabrick13_733(8816, 1488), 3);
    add_background_object(create_aquabrick14_715(8816, 1504), 3);
    add_background_object(create_aquabrick15_708(8816, 1568), 3);
    add_background_object(create_aquabrick2_728(8768, 1584), 3);
    add_background_object(create_aquabrick3_714(9216, 1728), 3);
    add_background_object(create_aquabrick13_733(9200, 1424), 3);
    add_background_object(create_aquabrick1_700(9280, 1472), 3);
    add_background_object(create_aquabrick1_700(9216, 1472), 3);
    add_background_object(create_aquabrick14_715(9200, 1440), 3);
    add_background_object(create_aquabrick2_728(9152, 1488), 3);
    add_background_object(create_aquabrick6_730(9344, 1424), 3);
    add_background_object(create_aquabrick2_728(9344, 1456), 3);
    add_background_object(create_aquabrick3_714(10048, 1248), 3);
    add_background_object(create_aquabrick3_714(10176, 1248), 3);
    add_background_object(create_aquabrick3_714(10304, 1248), 3);
    add_background_object(create_aquabrick3_714(10048, 1184), 3);
    add_background_object(create_aquabrick3_714(10176, 1184), 3);
    add_background_object(create_aquabrick3_714(10304, 1184), 3);
    add_background_object(create_aquabrick5_706(9984, 736), 3);
    add_background_object(create_aquabrick5_706(9984, 864), 3);
    add_background_object(create_aquabrick1_700(10048, 704), 3);
    add_background_object(create_aquabrick2_728(10048, 688), 3);
    add_background_object(create_aquabrick3_714(10048, 1120), 3);
    add_background_object(create_aquabrick3_714(10176, 1120), 3);
    add_background_object(create_aquabrick3_714(10304, 1120), 3);
    add_background_object(create_aquabrick3_714(10048, 1056), 3);
    add_background_object(create_aquabrick3_714(10176, 1056), 3);
    add_background_object(create_aquabrick3_714(10304, 1056), 3);
    add_background_object(create_aquabrick3_714(10048, 992), 3);
    add_background_object(create_aquabrick6_730(10112, 688), 3);
    add_background_object(create_aquabrick4_699(10104, 704), 3);
    add_background_object(create_aquabrick4_699(10104, 768), 3);
    add_background_object(create_aquabrick4_699(10104, 832), 3);
    add_background_object(create_aquabrick4_699(10104, 896), 3);
    add_background_object(create_aquabrick3_714(10176, 992), 3);
    add_background_object(create_aquabrick3_714(10304, 992), 3);
    add_background_object(create_aquabrick3_714(10432, 992), 3);
    add_background_object(create_aquabrick3_714(10560, 992), 3);
    add_background_object(create_aquabrick1_700(10304, 960), 3);
    add_background_object(create_aquabrick2_728(10304, 944), 3);
    add_background_object(create_aquabrick6_730(10368, 944), 3);
    add_background_object(create_aquabrick16_707(10360, 960), 3);
    add_background_object(create_aquabrick2_728(10368, 976), 3);
    add_background_object(create_aquabrick1_700(9984, 544), 3);
    add_background_object(create_aquabrick1_700(10048, 544), 3);
    add_background_object(create_aquabrick3_714(9984, 480), 3);
    add_background_object(create_aquabrick3_714(9984, 416), 3);
    add_background_object(create_aquabrick3_714(9984, 352), 3);
    add_background_object(create_aquabrick3_714(9984, 288), 3);
    add_background_object(create_aquabrick1_700(10112, 544), 3);
    add_background_object(create_aquabrick1_700(10176, 544), 3);
    add_background_object(create_aquabrick3_714(10112, 480), 3);
    add_background_object(create_aquabrick3_714(10112, 416), 3);
    add_background_object(create_aquabrick3_714(10112, 352), 3);
    add_background_object(create_aquabrick3_714(10112, 288), 3);
    add_background_object(create_aquabrick1_700(10240, 544), 3);
    add_background_object(create_aquabrick1_700(10304, 544), 3);
    add_background_object(create_aquabrick3_714(10240, 480), 3);
    add_background_object(create_aquabrick3_714(10240, 416), 3);
    add_background_object(create_aquabrick3_714(10240, 352), 3);
    add_background_object(create_aquabrick3_714(10240, 288), 3);
    add_background_object(create_aquabrick1_700(10240, 608), 3);
    add_background_object(create_aquabrick1_700(10304, 640), 3);
    add_background_object(create_aquabrick11_711(10304, 608), 3);
    add_background_object(create_aquabrick11_711(10240, 640), 3);
    add_background_object(create_aquabrick1_700(10240, 672), 3);
    add_background_object(create_aquabrick11_711(10304, 672), 3);
    add_background_object(create_aquabrick1_700(10304, 704), 3);
    add_background_object(create_aquabrick11_711(10240, 704), 3);
    add_background_object(create_aquabrick1_700(10240, 736), 3);
    add_background_object(create_aquabrick1_700(10304, 768), 3);
    add_background_object(create_aquabrick1_700(10240, 768), 3);
    add_background_object(create_aquabrick11_711(10304, 736), 3);
    add_background_object(create_aquabrick3_714(10432, 1056), 3);
    add_background_object(create_aquabrick3_714(10432, 1120), 3);
    add_background_object(create_aquabrick3_714(10432, 1184), 3);
    add_background_object(create_aquabrick3_714(10432, 1248), 3);
    add_background_object(create_aquabrick1_700(10240, 960), 3);
    add_background_object(create_aquabrick2_728(10240, 944), 3);
    add_background_object(create_aquabrick16_707(10360, 768), 3);
    add_background_object(create_aquabrick15_708(10224, 768), 3);
    add_background_object(create_aquabrick14_715(10224, 704), 3);
    add_background_object(create_aquabrick14_715(10224, 640), 3);
    add_background_object(create_aquabrick1_700(10304, 576), 3);
    add_background_object(create_aquabrick11_711(10240, 576), 3);
    add_background_object(create_aquabrick14_715(10224, 576), 3);
    add_background_object(create_aquabrick1_700(10368, 544), 3);
    add_background_object(create_aquabrick1_700(10432, 544), 3);
    add_background_object(create_aquabrick3_714(10368, 480), 3);
    add_background_object(create_aquabrick3_714(10368, 416), 3);
    add_background_object(create_aquabrick3_714(10368, 352), 3);
    add_background_object(create_aquabrick3_714(10368, 288), 3);
    add_background_object(create_aquabrick1_700(10496, 544), 3);
    add_background_object(create_aquabrick1_700(10560, 544), 3);
    add_background_object(create_aquabrick3_714(10496, 480), 3);
    add_background_object(create_aquabrick3_714(10496, 416), 3);
    add_background_object(create_aquabrick3_714(10496, 352), 3);
    add_background_object(create_aquabrick3_714(10496, 288), 3);
    add_background_object(create_aquabrick4_699(10360, 704), 3);
    add_background_object(create_aquabrick4_699(10360, 640), 3);
    add_background_object(create_aquabrick4_699(10360, 576), 3);
    add_background_object(create_aquabrick14_715(10480, 768), 3);
    add_background_object(create_aquabrick14_715(10480, 832), 3);
    add_background_object(create_aquabrick14_715(10480, 896), 3);
    add_background_object(create_aquabrick1_700(10496, 704), 3);
    add_background_object(create_aquabrick1_700(10560, 704), 3);
    add_background_object(create_aquabrick14_715(10480, 704), 3);
    add_background_object(create_aquabrick2_728(10496, 688), 3);
    add_background_object(create_aquabrick2_728(10560, 688), 3);
    add_background_object(create_aquabrick13_733(10480, 688), 3);
    add_background_object(create_aquabrick3_714(10560, 1056), 3);
    add_background_object(create_aquabrick3_714(10560, 1120), 3);
    add_background_object(create_aquabrick3_714(10560, 1184), 3);
    add_background_object(create_aquabrick3_714(10560, 1248), 3);
    add_background_object(create_aquabrick15_708(10480, 960), 3);
    add_background_object(create_aquabrick2_728(10432, 976), 3);
    add_background_object(create_aquabrick16_707(10104, 960), 3);
    add_background_object(create_aquabrick2_728(10112, 976), 3);
    add_background_object(create_aquabrick13_733(10224, 944), 3);
    add_background_object(create_aquabrick15_708(10224, 960), 3);
    add_background_object(create_aquabrick2_728(10176, 976), 3);
    add_background_object(create_aquabrick1_700(10624, 544), 3);
    add_background_object(create_aquabrick1_700(10688, 544), 3);
    add_background_object(create_aquabrick3_714(10624, 480), 3);
    add_background_object(create_aquabrick3_714(10624, 416), 3);
    add_background_object(create_aquabrick3_714(10624, 352), 3);
    add_background_object(create_aquabrick3_714(10624, 288), 3);
    add_background_object(create_aquabrick3_714(10688, 1056), 3);
    add_background_object(create_aquabrick3_714(10688, 1120), 3);
    add_background_object(create_aquabrick3_714(10688, 1184), 3);
    add_background_object(create_aquabrick3_714(10688, 1248), 3);
    add_background_object(create_aquabrick3_714(10688, 1312), 3);
    add_background_object(create_aquabrick3_714(10688, 992), 3);
    add_background_object(create_sewerpipe12_813(9232, 576), 3);
    add_background_object(create_aquabrick3_714(10816, 992), 3);
    add_background_object(create_aquabrick3_714(10944, 992), 3);
    add_background_object(create_aquabrick1_700(11072, 960), 3);
    add_background_object(create_aquabrick11_711(11008, 960), 3);
    add_background_object(create_aquabrick2_728(11008, 944), 3);
    add_background_object(create_aquabrick2_728(11072, 944), 3);
    add_background_object(create_aquabrick11_711(11136, 960), 3);
    add_background_object(create_aquabrick2_728(11136, 944), 3);
    add_background_object(create_aquabrick3_714(10816, 1056), 3);
    add_background_object(create_aquabrick3_714(10944, 1056), 3);
    add_background_object(create_aquabrick3_714(10816, 1120), 3);
    add_background_object(create_aquabrick3_714(10944, 1120), 3);
    add_background_object(create_aquabrick3_714(10816, 1184), 3);
    add_background_object(create_aquabrick3_714(10944, 1184), 3);
    add_background_object(create_aquabrick3_714(10816, 1248), 3);
    add_background_object(create_aquabrick3_714(10944, 1248), 3);
    add_background_object(create_aquabrick3_714(10816, 1312), 3);
    add_background_object(create_aquabrick3_714(10944, 1312), 3);
    add_background_object(create_aquabrick1_700(11584, 960), 3);
    add_background_object(create_aquabrick2_728(11264, 944), 3);
    add_background_object(create_aquabrick11_711(11264, 960), 3);
    add_background_object(create_aquabrick2_728(11328, 944), 3);
    add_background_object(create_aquabrick1_700(11328, 960), 3);
    add_background_object(create_aquabrick2_728(11392, 944), 3);
    add_background_object(create_aquabrick11_711(11392, 960), 3);
    add_background_object(create_aquabrick2_728(11456, 944), 3);
    add_background_object(create_aquabrick3_714(11072, 1184), 3);
    add_background_object(create_aquabrick3_714(11328, 1248), 3);
    add_background_object(create_aquabrick3_714(11328, 1312), 3);
    add_background_object(create_aquabrick11_711(8192, 1088), 3);
    add_background_object(create_aquabrick2_728(9744, 1056), 3);
    add_background_object(create_aquabrick13_733(9728, 1056), 3);
    add_background_object(create_aquabrick6_730(9808, 1056), 3);
    add_background_object(create_atsewerpipe6_693(9728, 1072), 3);
    add_background_object(create_atsewerpipe6_693(9728, 1104), 3);
    add_background_object(create_atsewerpipe6_693(9808, 1072), 3);
    add_background_object(create_atsewerpipe6_693(9808, 1104), 3);
    add_background_object(create_aquabrick13_733(8304, 848), 3);
    add_background_object(create_aqualargepipe4_794(9352, 720), 3);
    add_background_object(create_aqualargepipe4_794(9288, 720), 3);
    add_background_object(create_aqualargepipe4_794(9232, 720), 3);
    add_background_object(create_aquabrick3_714(10944, 1376), 3);
    add_background_object(create_aquabrick3_714(10944, 1440), 3);
    add_background_object(create_aquabrick3_714(11072, 1376), 3);
    add_background_object(create_aquabrick3_714(11072, 1440), 3);
    add_background_object(create_aquabrick3_714(11072, 1248), 3);
    add_background_object(create_aquabrick3_714(11072, 1312), 3);
    add_background_object(create_aquabrick3_714(11200, 1248), 3);
    add_background_object(create_aquabrick3_714(11200, 1312), 3);
    add_background_object(create_aquabrick3_714(11200, 1376), 3);
    add_background_object(create_aquabrick3_714(11200, 1440), 3);
    add_background_object(create_aquabrick3_714(10816, 1376), 3);
    add_background_object(create_aquabrick3_714(10816, 1440), 3);
    add_background_object(create_aquabrick2_728(11200, 944), 3);
    add_background_object(create_aquabrick1_700(10752, 544), 3);
    add_background_object(create_aquabrick1_700(10816, 544), 3);
    add_background_object(create_aquabrick3_714(10752, 480), 3);
    add_background_object(create_aquabrick3_714(10752, 416), 3);
    add_background_object(create_aquabrick3_714(10752, 352), 3);
    add_background_object(create_aquabrick3_714(10752, 288), 3);
    add_background_object(create_aquabrick1_700(10880, 544), 3);
    add_background_object(create_aquabrick1_700(10944, 544), 3);
    add_background_object(create_aquabrick3_714(10880, 480), 3);
    add_background_object(create_aquabrick3_714(10880, 416), 3);
    add_background_object(create_aquabrick3_714(10880, 352), 3);
    add_background_object(create_aquabrick3_714(10880, 288), 3);
    add_background_object(create_aquabrick1_700(11008, 544), 3);
    add_background_object(create_aquabrick1_700(11072, 544), 3);
    add_background_object(create_aquabrick3_714(11008, 480), 3);
    add_background_object(create_aquabrick3_714(11008, 416), 3);
    add_background_object(create_aquabrick3_714(11008, 352), 3);
    add_background_object(create_aquabrick3_714(11008, 288), 3);
    add_background_object(create_aquabrick3_714(11136, 480), 3);
    add_background_object(create_aquabrick3_714(11136, 416), 3);
    add_background_object(create_aquabrick3_714(11136, 352), 3);
    add_background_object(create_aquabrick3_714(11136, 288), 3);
    add_background_object(create_aquabrick9_742(10624, 696), 3);
    add_background_object(create_aquabrick9_742(10648, 704), 3);
    add_background_object(create_aquabrick1_700(10944, 960), 3);
    add_background_object(create_aquabrick11_711(10880, 960), 3);
    add_background_object(create_aquabrick2_728(10880, 944), 3);
    add_background_object(create_aquabrick2_728(10944, 944), 3);
    add_background_object(create_aquabrick1_700(10816, 960), 3);
    add_background_object(create_aquabrick11_711(10752, 960), 3);
    add_background_object(create_aquabrick2_728(10752, 944), 3);
    add_background_object(create_aquabrick2_728(10816, 944), 3);
    add_background_object(create_aquabrick1_700(10688, 960), 3);
    add_background_object(create_aquabrick2_728(10688, 944), 3);
    add_background_object(create_aquabrick1_700(10560, 960), 3);
    add_background_object(create_aquabrick1_700(10560, 896), 3);
    add_background_object(create_aquabrick1_700(10560, 832), 3);
    add_background_object(create_aquabrick1_700(10560, 800), 3);
    add_background_object(create_aquabrick1_700(10560, 736), 3);
    add_background_object(create_aquabrick11_711(10560, 768), 3);
    add_background_object(create_aquabrick11_711(10560, 864), 3);
    add_background_object(create_aquabrick4_699(10616, 896), 3);
    add_background_object(create_aquabrick4_699(10616, 832), 3);
    add_background_object(create_aquabrick4_699(10616, 768), 3);
    add_background_object(create_aquabrick11_711(10624, 960), 3);
    add_background_object(create_aquabrick2_728(10624, 944), 3);
    add_background_object(create_aquabrick3_714(11328, 1376), 3);
    add_background_object(create_aquabrick3_714(11328, 1440), 3);
    add_background_object(create_aquabrick21_698(11136, 544), 3);
    add_background_object(create_aquabrick14_715(11120, 576), 3);
    add_background_object(create_aquabrick1_700(11200, 768), 3);
    add_background_object(create_aquabrick1_700(11136, 768), 3);
    add_background_object(create_aquabrick15_708(11056, 768), 3);
    add_background_object(create_aquabrick3_714(11264, 480), 3);
    add_background_object(create_aquabrick3_714(11264, 416), 3);
    add_background_object(create_aquabrick3_714(11264, 352), 3);
    add_background_object(create_aquabrick3_714(11264, 288), 3);
    add_background_object(create_aquabrick3_714(11264, 736), 3);
    add_background_object(create_aquabrick3_714(11264, 672), 3);
    add_background_object(create_aquabrick3_714(11264, 608), 3);
    add_background_object(create_aquabrick3_714(11264, 544), 3);
    add_background_object(create_aquabrick1_700(11328, 768), 3);
    add_background_object(create_aquabrick1_700(11264, 768), 3);
    add_background_object(create_aquabrick3_714(11392, 480), 3);
    add_background_object(create_aquabrick3_714(11392, 416), 3);
    add_background_object(create_aquabrick3_714(11392, 352), 3);
    add_background_object(create_aquabrick3_714(11392, 288), 3);
    add_background_object(create_aquabrick3_714(11392, 736), 3);
    add_background_object(create_aquabrick3_714(11392, 672), 3);
    add_background_object(create_aquabrick3_714(11392, 608), 3);
    add_background_object(create_aquabrick3_714(11392, 544), 3);
    add_background_object(create_aquabrick1_700(11456, 768), 3);
    add_background_object(create_aquabrick1_700(11392, 768), 3);
    add_background_object(create_aquabrick3_714(11456, 1248), 3);
    add_background_object(create_aquabrick3_714(11456, 1312), 3);
    add_background_object(create_aquabrick3_714(11456, 1376), 3);
    add_background_object(create_aquabrick3_714(11456, 1440), 3);
    add_background_object(create_aquabrick1_700(11456, 960), 3);
    add_background_object(create_aquabrick2_728(11520, 944), 3);
    add_background_object(create_aquabrick11_711(11520, 960), 3);
    add_background_object(create_aquabrick2_728(11584, 944), 3);
    add_background_object(create_aquabrick3_714(11200, 1184), 3);
    add_background_object(create_aquabrick3_714(11520, 480), 3);
    add_background_object(create_aquabrick3_714(11520, 416), 3);
    add_background_object(create_aquabrick3_714(11520, 352), 3);
    add_background_object(create_aquabrick3_714(11520, 288), 3);
    add_background_object(create_aquabrick3_714(11520, 736), 3);
    add_background_object(create_aquabrick3_714(11520, 672), 3);
    add_background_object(create_aquabrick3_714(11520, 608), 3);
    add_background_object(create_aquabrick3_714(11520, 544), 3);
    add_background_object(create_aquabrick1_700(11584, 768), 3);
    add_background_object(create_aquabrick1_700(11520, 768), 3);
    add_background_object(create_aquabrick21_698(9856, 1312), 3);
    add_background_object(create_aquabrick21_698(9856, 1376), 3);
    add_background_object(create_aquabrick14_715(9840, 1344), 3);
    add_background_object(create_aquabrick14_715(9840, 1408), 3);
    add_background_object(create_aquabrick2_728(9792, 1456), 3);
    add_background_object(create_aquabrick3_714(9984, 1440), 3);
    add_background_object(create_aquabrick3_714(9984, 1376), 3);
    add_background_object(create_aquabrick3_714(9984, 1312), 3);
    add_background_object(create_aquabrick3_714(9984, 1632), 3);
    add_background_object(create_aquabrick3_714(9984, 1568), 3);
    add_background_object(create_aquabrick3_714(9984, 1504), 3);
    add_background_object(create_aquabrick3_714(9984, 1696), 3);
    add_background_object(create_aquabrick3_714(10112, 1440), 3);
    add_background_object(create_aquabrick3_714(10112, 1376), 3);
    add_background_object(create_aquabrick3_714(10112, 1312), 3);
    add_background_object(create_aquabrick3_714(10112, 1632), 3);
    add_background_object(create_aquabrick3_714(10112, 1568), 3);
    add_background_object(create_aquabrick3_714(10112, 1504), 3);
    add_background_object(create_aquabrick3_714(10112, 1696), 3);
    add_background_object(create_aquabrick3_714(10240, 1440), 3);
    add_background_object(create_aquabrick3_714(10240, 1376), 3);
    add_background_object(create_aquabrick3_714(10240, 1312), 3);
    add_background_object(create_aquabrick3_714(10240, 1632), 3);
    add_background_object(create_aquabrick3_714(10240, 1568), 3);
    add_background_object(create_aquabrick3_714(10240, 1504), 3);
    add_background_object(create_aquabrick3_714(10240, 1696), 3);
    add_background_object(create_aquabrick3_714(9344, 1760), 3);
    add_background_object(create_aquabrick3_714(9472, 1760), 3);
    add_background_object(create_aquabrick3_714(9600, 1760), 3);
    add_background_object(create_aquabrick3_714(9728, 1760), 3);
    add_background_object(create_aquabrick3_714(9856, 1760), 3);
    add_background_object(create_aquabrick3_714(9984, 1760), 3);
    add_background_object(create_aquabrick3_714(10112, 1760), 3);
    add_background_object(create_aquabrick3_714(10240, 1760), 3);
    add_background_object(create_aquabrick3_714(9344, 1824), 3);
    add_background_object(create_aquabrick3_714(9472, 1824), 3);
    add_background_object(create_aquabrick3_714(9600, 1824), 3);
    add_background_object(create_aquabrick3_714(9728, 1824), 3);
    add_background_object(create_aquabrick3_714(9856, 1824), 3);
    add_background_object(create_aquabrick3_714(9984, 1824), 3);
    add_background_object(create_aquabrick3_714(10112, 1824), 3);
    add_background_object(create_aquabrick3_714(10240, 1824), 3);
    add_background_object(create_aquabrick3_714(9216, 1792), 3);
    add_background_object(create_aquabrick3_714(9216, 1856), 3);
    add_background_object(create_aquabrick3_714(7552, 1440), 3);
    add_background_object(create_aquabrick3_714(7680, 1440), 3);
    add_background_object(create_aquabrick3_714(7808, 1440), 3);
    add_background_object(create_aquabrick3_714(7936, 1440), 3);
    add_background_object(create_sewerpipe13_814(10992, 576), 3);
    add_background_object(create_sewerpipe13_814(11456, 800), 3);
    add_background_object(create_sewerpipe13_814(9776, 880), 3);
    add_background_object(create_atsewerpipe6_693(9840, 784), 3);
    add_background_object(create_atsewerpipe5_741(9840, 720), 3);
    add_background_object(create_atsewerpipe3_739(9872, 720), 3);
    add_background_object(create_atsewerpipe6_693(9840, 752), 3);
    add_background_object(create_atsewerpipe5_741(9776, 784), 3);
    add_background_object(create_atsewerpipe3_739(9808, 784), 3);
    add_background_object(create_atsewerpipe3_739(9856, 784), 3);
    add_background_object(create_atsewerpipe3_739(9872, 784), 3);
    add_background_object(create_aquabrick3_714(11072, 1120), 3);
    add_background_object(create_aquabrick3_714(11200, 1120), 3);
    add_background_object(create_aquabrick3_714(11072, 1056), 3);
    add_background_object(create_aquabrick3_714(11200, 1056), 3);
    add_background_object(create_aquabrick3_714(11072, 992), 3);
    add_background_object(create_aquabrick3_714(11200, 992), 3);
    add_background_object(create_aquabrick1_700(11200, 960), 3);
    add_background_object(create_aquabrick3_714(11328, 1120), 3);
    add_background_object(create_aquabrick3_714(11328, 1184), 3);
    add_background_object(create_aquabrick3_714(11456, 1120), 3);
    add_background_object(create_aquabrick3_714(11456, 1184), 3);
    add_background_object(create_aquabrick3_714(11328, 992), 3);
    add_background_object(create_aquabrick3_714(11328, 1056), 3);
    add_background_object(create_aquabrick3_714(11456, 992), 3);
    add_background_object(create_aquabrick3_714(11456, 1056), 3);
    add_background_object(create_watervent_746(8864, 800), 3);
    add_background_object(create_aquabrick14_715(8912, 736), 3);
    add_background_object(create_aquabrick4_699(8856, 736), 3);
    add_background_object(create_watervent_746(8864, 672), 3);
    add_background_object(create_aquabrick14_715(8912, 608), 3);
    add_background_object(create_aquabrick4_699(8856, 608), 3);
    add_background_object(create_watervent_746(8192, 944), 3);
    add_background_object(create_aquabrick14_715(8240, 880), 3);
    add_background_object(create_aquabrick4_699(8184, 880), 3);
    add_background_object(create_watervent_746(8192, 1168), 3);
    add_background_object(create_aquabrick14_715(8240, 1104), 3);
    add_background_object(create_aquabrick4_699(8184, 1104), 3);
    add_background_object(create_watervent_746(10272, 768), 3);
    add_background_object(create_aquabrick14_715(10320, 704), 3);
    add_background_object(create_aquabrick4_699(10264, 704), 3);
    add_background_object(create_aquabrick14_715(10320, 640), 3);
    add_background_object(create_aquabrick4_699(10264, 640), 3);
    add_background_object(create_aquabrick14_715(10320, 576), 3);
    add_background_object(create_aquabrick4_699(10264, 576), 3);
    add_background_object(create_lightray1_680(6456, 992), 3);
    add_background_object(create_lightray1_680(6440, 1024), 3);
    add_background_object(create_lightray1_680(6584, 992), 3);
    add_background_object(create_lightray2_687(6424, 1056), 3);
    add_background_object(create_lightray2_687(6568, 1024), 3);
    add_background_object(create_lightray1_680(6712, 992), 3);
    add_background_object(create_lightray1_680(6696, 1024), 3);
    add_background_object(create_lightray2_687(6680, 1056), 3);
    add_background_object(create_lightray2_687(6328, 992), 3);
    add_background_object(create_lightray2_687(5176, 1056), 3);
    add_background_object(create_lightray1_680(7928, 960), 3);
    add_background_object(create_lightray1_680(7912, 992), 3);
    add_background_object(create_lightray2_687(7896, 1024), 3);
    add_background_object(create_lightray1_680(8632, 576), 3);
    add_background_object(create_lightray2_687(8616, 608), 3);
    add_background_object(create_lightray1_680(9080, 864), 3);
    add_background_object(create_lightray1_680(9064, 896), 3);
    add_background_object(create_lightray2_687(9048, 928), 3);
    add_background_object(create_lightray1_680(9912, 576), 3);
    add_background_object(create_lightray2_687(9896, 608), 3);
    add_background_object(create_lightray1_680(10808, 576), 3);
    add_background_object(create_lightray2_687(10792, 608), 3);
    add_background_object(create_lightray1_680(11192, 800), 3);
    add_background_object(create_lightray2_687(11176, 832), 3);
    add_background_object(create_lightray1_680(11320, 800), 3);
    add_background_object(create_lightray2_687(11304, 832), 3);
    add_background_object(create_lightray1_680(11448, 800), 3);
    add_background_object(create_lightray2_687(11432, 832), 3);
    add_background_object(create_aquaplant1_691(8832, 1072), 3);
    add_background_object(create_aquaplant2_716(9064, 1040), 3);
    add_background_object(create_aquabrick3_714(6976, 128), 3);
    add_background_object(create_aquabrick3_714(6976, 192), 3);
    add_background_object(create_aquabrick3_714(6976, 0), 3);
    add_background_object(create_aquabrick3_714(6976, 64), 3);
    add_background_object(create_aquabrick34_808(9840, 752), 3);
    add_background_object(create_aquabrick1_700(11072, 768), 3);
    add_background_object(create_watervent_746(11056, 760), 3);
    add_background_object(create_atwaterfaucet_743(11072, 640), 3);
    add_background_object(create_aquabrick1_700(4544, 192), 3);
    add_background_object(create_aquabrick1_700(4608, 192), 3);
    add_background_object(create_aquabrick2_728(4608, 176), 3);
    add_background_object(create_aquabrick16_707(4664, 192), 3);
    add_background_object(create_aquabrick6_730(4672, 176), 3);
    add_background_object(create_aquaplant1_691(4640, 144), 3);
    add_background_object(create_aquabrick3_714(3776, 32), 3);
    add_background_object(create_aquabrick3_714(3776, -32), 3);
    add_background_object(create_aquabrick3_714(3648, 160), 3);
    add_background_object(create_aquabrick3_714(3648, 96), 3);
    add_background_object(create_aquabrick3_714(3648, 32), 3);
    add_background_object(create_aquabrick3_714(3648, -32), 3);
    add_background_object(create_aquabrick21_698(4160, 160), 3);
    add_background_object(create_aquabrick21_698(4160, 288), 3);
    add_background_object(create_aquabrick3_714(4288, 32), 3);
    add_background_object(create_aquabrick3_714(4288, -32), 3);
    add_background_object(create_aquabrick3_714(4288, 224), 3);
    add_background_object(create_aquabrick3_714(4288, 160), 3);
    add_background_object(create_aquabrick3_714(4288, 352), 3);
    add_background_object(create_aquabrick3_714(4288, 288), 3);
    add_background_object(create_aquabrick3_714(3520, 160), 3);
    add_background_object(create_aquabrick3_714(3520, 96), 3);
    add_background_object(create_aquabrick3_714(3520, 32), 3);
    add_background_object(create_aquabrick3_714(3520, -32), 3);
    add_background_object(create_aquabrick5_706(3648, 288), 3);
    add_background_object(create_aquabrick5_706(3648, 224), 3);
    add_background_object(create_aquabrick5_706(3904, 96), 3);
    add_background_object(create_aquabrick1_700(3776, 224), 3);
    add_background_object(create_aquabrick1_700(3840, 224), 3);
    add_background_object(create_aquadirt5_717(3792, 384), 3);
    add_background_object(create_aquadirt4_721(4016, 384), 3);
    add_background_object(create_aquabrick4_699(3768, 256), 3);
    add_background_object(create_aquabrick4_699(3768, 320), 3);
    add_background_object(create_aquabrick16_707(3768, 384), 3);
    add_background_object(create_aquabrick14_715(4144, 224), 3);
    add_background_object(create_aquabrick14_715(4144, 288), 3);
    add_background_object(create_aquabrick14_715(4144, 352), 3);
    add_background_object(create_aquabrick3_714(3904, 32), 3);
    add_background_object(create_aquabrick3_714(3904, -32), 3);
    add_background_object(create_aquabrick3_714(3776, 160), 3);
    add_background_object(create_aquabrick3_714(3776, 96), 3);
    add_background_object(create_aquabrick1_700(3904, 224), 3);
    add_background_object(create_aquabrick1_700(3968, 224), 3);
    add_background_object(create_aquadirt_712(3952, 400), 3);
    add_background_object(create_aquadirt_712(3920, 400), 3);
    add_background_object(create_aquabrick16_707(4024, 224), 3);
    add_background_object(create_aquabrick5_706(3904, 64), 3);
    add_background_object(create_aquabrick4_699(4024, 96), 3);
    add_background_object(create_aquabrick4_699(4024, 160), 3);
    add_background_object(create_aquabrick1_700(4032, 64), 3);
    add_background_object(create_aquabrick1_700(4096, 64), 3);
    add_background_object(create_aquabrick1_700(4160, 64), 3);
    add_background_object(create_aquabrick1_700(4224, 64), 3);
    add_background_object(create_aquabrick1_700(4288, 64), 3);
    add_background_object(create_aquabrick1_700(4352, 64), 3);
    add_background_object(create_aquabrick1_700(4416, 64), 3);
    add_background_object(create_aquabrick1_700(4480, 64), 3);
    add_background_object(create_aquabrick4_699(4536, 32), 3);
    add_background_object(create_aquabrick1_700(4160, 160), 3);
    add_background_object(create_aquabrick1_700(4224, 160), 3);
    add_background_object(create_aquabrick1_700(4288, 160), 3);
    add_background_object(create_aquabrick1_700(4352, 160), 3);
    add_background_object(create_aquabrick1_700(4416, 160), 3);
    add_background_object(create_aquabrick14_715(4144, 160), 3);
    add_background_object(create_aquabrick1_700(4480, 160), 3);
    add_background_object(create_aquabrick16_707(4536, 160), 3);
    add_background_object(create_aquabrick2_728(4544, 176), 3);
    add_background_object(create_aquabrick6_730(4544, 144), 3);
    add_background_object(create_aquabrick13_733(4144, 144), 3);
    add_background_object(create_aquabrick2_728(4224, 144), 3);
    add_background_object(create_aquabrick2_728(4160, 144), 3);
    add_background_object(create_aquabrick2_728(4480, 144), 3);
    add_background_object(create_aquabrick2_728(4416, 144), 3);
    add_background_object(create_aquabrick2_728(4352, 144), 3);
    add_background_object(create_aquabrick2_728(4288, 144), 3);
    add_background_object(create_atladder_729(4104, 144), 3);
    add_background_object(create_atladder_729(4104, 176), 3);
    add_background_object(create_atladder_729(4104, 208), 3);
    add_background_object(create_atladder_729(4104, 240), 3);
    add_background_object(create_atladder_729(4104, 272), 3);
    add_background_object(create_aquabrick2_728(3760, 768), 3);
    add_background_object(create_aquabrick13_733(3744, 768), 3);
    add_background_object(create_aquabrick2_728(3824, 768), 3);
    add_background_object(create_aquabrick2_728(3888, 768), 3);
    add_background_object(create_aquabrick6_730(3952, 768), 3);
    add_background_object(create_aquabrick1_700(3760, 784), 3);
    add_background_object(create_aquabrick1_700(3824, 784), 3);
    add_background_object(create_aquabrick1_700(3888, 784), 3);
    add_background_object(create_aquabrick15_708(3744, 784), 3);
    add_background_object(create_aquabrick16_707(3944, 784), 3);
    add_background_object(create_atwaterfaucet3_705(3752, 704), 3);
    add_background_object(create_atwaterfaucet3_705(3752, 640), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 704), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 640), 3);
    add_background_object(create_aquasign2_793(9736, 1392), 3);
    add_background_object(create_aquabrickslope1_719(9344, 1424), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 816), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 880), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 944), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 992), 3);
    add_background_object(create_atwaterfaucet3_705(3928, 1032), 3);
    add_background_object(create_aquabrick15_708(11120, 640), 3);
    add_background_object(create_watervent_746(11120, 760), 3);
    add_background_object(create_watervent_746(11184, 760), 3);
    add_background_object(create_watervent_746(11248, 760), 3);
    add_background_object(create_edgeoverlay_818(8656, 856), 3);
    add_background_object(create_edgeoverlay_818(9600, 888), 3);
    add_background_object(create_edgeoverlay_818(9608, 632), 3);
    add_object(create_gimmickrotatingpipe_819(9479, 752), 3);
    add_object(create_gimmickrotatingpipe_819(8527, 976), 3);
    add_object(create_gimmickrotatingpipe_819(9471, 1008), 3);
    add_object(create_minibosschomper_820(6520, 1175), 3);
    add_object(create_switchmillablock_821(6560, 248), 3);
    add_object(create_objectcrystal_296(3373, 1650), 3);
    add_object(create_objectcrystal_296(3469, 1650), 3);
    add_object(create_objectcrystal_296(3405, 1650), 3);
    add_object(create_objectcrystal_296(3437, 1650), 3);
    add_object(create_objectcrystal_296(3373, 1682), 3);
    add_object(create_objectcrystal_296(3469, 1682), 3);
    add_object(create_objectcrystal_296(3405, 1682), 3);
    add_object(create_objectcrystal_296(3437, 1682), 3);
    add_object(create_objectcrystal_296(3373, 1714), 3);
    add_object(create_objectcrystal_296(3469, 1714), 3);
    add_object(create_objectcrystal_296(3405, 1714), 3);
    add_object(create_objectcrystal_296(3437, 1714), 3);
    add_object(create_objectcrystal_296(2989, 1602), 3);
    add_object(create_objectcrystal_296(3085, 1602), 3);
    add_object(create_objectcrystal_296(3021, 1602), 3);
    add_object(create_objectcrystal_296(3053, 1602), 3);
    add_object(create_objectcrystal_296(2989, 1634), 3);
    add_object(create_objectcrystal_296(3085, 1634), 3);
    add_object(create_objectcrystal_296(3021, 1634), 3);
    add_object(create_objectcrystal_296(3053, 1634), 3);
    add_object(create_objectcrystal_296(2989, 1666), 3);
    add_object(create_objectcrystal_296(3085, 1666), 3);
    add_object(create_objectcrystal_296(3021, 1666), 3);
    add_object(create_objectcrystal_296(3053, 1666), 3);
    add_object(create_objectcrystal_296(3181, 1394), 3);
    add_object(create_objectcrystal_296(3277, 1394), 3);
    add_object(create_gimmickrotatingpipebase_822(9472, 1008), 3);
    add_object(create_objectcrystal_296(3213, 1394), 3);
    add_object(create_objectcrystal_296(3245, 1394), 3);
    add_object(create_gimmickrotatingpipebase_822(9480, 752), 3);
    add_object(create_objectcrystal_296(3181, 1426), 3);
    add_object(create_objectcrystal_296(3277, 1426), 3);
    add_object(create_objectcrystal_296(3213, 1426), 3);
    add_object(create_objectcrystal_296(3245, 1426), 3);
    add_object(create_gimmickrotatingpipebase_822(8528, 976), 3);
    add_object(create_objectcrystal_296(3181, 1458), 3);
    add_object(create_objectcrystal_296(3277, 1458), 3);
    add_object(create_objectcrystal_296(3213, 1458), 3);
    add_object(create_objectcrystal_296(3245, 1458), 3);
    add_object(create_objectpetal_319(2753, 1417), 3);
    add_object(create_objectpetal_319(2697, 1473), 3);
    add_object(create_objectpetal_319(2809, 1473), 3);
    add_object(create_objectpetal_319(2753, 1521), 3);
    add_object(create_playerstartingpoint_375(1533, 1149), 3);
    add_object(create_enemyfirefly_760(4279, 802), 3);
    add_object(create_objectwhispmaker_769(136, 2024), 3);
    add_object(create_cameratriggerboss_441(6376, 1000), 3);
    add_object(create_breakableaquabrick_761(1216, 448), 3);
    add_object(create_breakableaquabrick_761(1056, 448), 3);
    add_object(create_laddertop_374(1564, 967), 3);
    add_object(create_redspringupright_455(1744, 1296), 3);
    add_object(create_redspringright_458(1744, 688), 3);
    add_object(create_yellowspringup_451(4328, 920), 3);
    add_object(create_yellowspringup_451(4360, 920), 3);
    add_object(create_objectpetal_319(1577, 873), 3);
    add_object(create_objectpetal_319(1593, 841), 3);
    add_object(create_objectpetal_319(1609, 809), 3);
    add_object(create_laddertop_374(4212, 895), 3);
    add_object(create_objectcrystal_296(3965, 1074), 3);
    add_object(create_objectcrystal_296(3997, 1074), 3);
    add_object(create_objectcrystal_296(4029, 1074), 3);
    add_object(create_objectcrystal_296(4061, 1074), 3);
    add_object(create_objectcrystal_296(4549, 850), 3);
    add_object(create_objectcrystal_296(4589, 858), 3);
    add_object(create_objectcrystal_296(4629, 874), 3);
    add_object(create_objectcrystal_296(4661, 898), 3);
    add_object(create_objectcrystal_296(4685, 930), 3);
    add_object(create_objectcrystal_296(4701, 970), 3);
    add_object(create_redspringupright_455(2000, 880), 3);
    add_object(create_redspringdown_460(2176, 640), 3);
    add_object(create_redspringdown_460(2208, 640), 3);
    add_object(create_redspringdown_460(2272, 640), 3);
    add_object(create_redspringdown_460(2240, 640), 3);
    add_object(create_aquabrickplatform_823(5248, 784), 3);
    add_object(create_aquabrickplatform_823(5312, 784), 3);
    add_object(create_waterjetback_767(4704, 784), 3);
    add_object(create_enemyslime_759(2207, 1125), 3);
    add_object(create_enemylimiter_367(2053, 1122), 3);
    add_object(create_enemylimiter_367(2085, 1122), 3);
    add_object(create_enemylimiter_367(2293, 1122), 3);
    add_object(create_enemylimiter_367(2325, 1122), 3);
    add_object(create_enemyslime_759(4927, 741), 3);
    add_object(create_enemylimiter_367(4821, 738), 3);
    add_object(create_enemylimiter_367(4853, 738), 3);
    add_object(create_enemylimiter_367(5237, 738), 3);
    add_object(create_enemylimiter_367(5269, 738), 3);
    add_object(create_enemyslime_759(5183, 741), 3);
    add_object(create_hazardspikesup_773(2064, 1552), 3);
    add_object(create_hazardspikesup_773(2096, 1552), 3);
    add_object(create_hazardspikesup_773(2128, 1552), 3);
    add_object(create_hazardspikesup_773(2160, 1552), 3);
    add_object(create_hazardspikesup_773(2192, 1552), 3);
    add_object(create_hazardspikesup_773(2224, 1552), 3);
    add_object(create_hazardspikesup_773(2256, 1552), 3);
    add_object(create_bubblepatch_824(1648, 1647), 3);
    add_object(create_bubblepatch_824(2528, 1583), 3);
    add_object(create_bubblepatch_824(2016, 1551), 3);
    add_object(create_objectspinningbeam_825(2752, 1472), 3);
    add_object(create_levelcrusher1_790(2960, 1568), 3);
    add_object(create_levelcrusher1_790(3152, 1264), 3);
    add_object(create_levelcrusher1_790(3344, 1616), 3);
    add_object(create_levelcrusher1_790(3696, 1424), 3);
    add_object(create_bubblepatch_824(3632, 1647), 3);
    add_object(create_yellowspringup_451(3504, 1632), 3);
    add_object(create_yellowspringup_451(3536, 1632), 3);
    add_object(create_objectcodec_371(3410, 1413), 3);
    add_object(create_objectspinningbeam_825(4288, 1504), 3);
    add_object(create_redspringup_457(5296, 1216), 3);
    add_object(create_redspringleft_459(5344, 1424), 3);
    add_object(create_levellayer1loop03_826(4992, 1272), 3);
    add_object(create_jellyspring_757(5392, 783), 3);
    add_object(create_layerchangeto1_423(5168, 1288), 3);
    add_object(create_layerchangeto0_422(4952, 1288), 3);
    add_object(create_layerchangeto0_422(4952, 1344), 3);
    add_object(create_layerchangeto0_422(4952, 1400), 3);
    add_object(create_layerchangeto1_423(5168, 1344), 3);
    add_object(create_layerchangeto1_423(5168, 1400), 3);
    add_object(create_jellyspring_757(5200, 487), 3);
    add_object(create_aquabrickplatform_823(5176, 488), 3);
    add_object(create_monitorwoodshield_342(1864, 688), 3);
    add_object(create_jellyspring_757(4800, 487), 3);
    add_object(create_aquabrickplatform_823(4776, 488), 3);
    add_object(create_objectcrystal_296(4869, 170), 3);
    add_object(create_objectcrystal_296(4909, 170), 3);
    add_object(create_objectcrystal_296(4909, 218), 3);
    add_object(create_objectcrystal_296(4869, 218), 3);
    add_object(create_objectcrystal_296(4949, 170), 3);
    add_object(create_objectcrystal_296(4989, 170), 3);
    add_object(create_objectcrystal_296(4989, 218), 3);
    add_object(create_objectcrystal_296(4949, 218), 3);
    add_object(create_objectcrystal_296(5029, 170), 3);
    add_object(create_objectcrystal_296(5069, 170), 3);
    add_object(create_objectcrystal_296(5069, 218), 3);
    add_object(create_objectcrystal_296(5029, 218), 3);
    add_object(create_objectcrystal_296(5109, 170), 3);
    add_object(create_objectcrystal_296(5149, 170), 3);
    add_object(create_objectcrystal_296(5149, 218), 3);
    add_object(create_objectcrystal_296(5109, 218), 3);
    add_object(create_objectcrystal_296(4869, 122), 3);
    add_object(create_objectcrystal_296(4909, 122), 3);
    add_object(create_objectcrystal_296(4949, 122), 3);
    add_object(create_objectcrystal_296(4989, 122), 3);
    add_object(create_objectcrystal_296(5029, 122), 3);
    add_object(create_objectcrystal_296(5069, 122), 3);
    add_object(create_objectcrystal_296(5109, 122), 3);
    add_object(create_objectcrystal_296(5149, 122), 3);
    add_object(create_objectcrystal_296(4709, 642), 3);
    add_object(create_objectcrystal_296(4741, 658), 3);
    add_object(create_objectcrystal_296(4781, 634), 3);
    add_object(create_objectcrystal_296(4829, 650), 3);
    add_object(create_objectpetal_319(5609, 185), 3);
    add_object(create_objectpetal_319(5665, 169), 3);
    add_object(create_objectpetal_319(5713, 185), 3);
    add_object(create_bubblepatch_824(5520, 1423), 3);
    add_object(create_waterjetback_767(4992, 1056), 3);
    add_object(create_waterjet_766(5472, 928), 3);
    add_object(create_waterjet_766(5472, 992), 3);
    add_object(create_waterjet_766(5472, 368), 3);
    add_object(create_waterjet_766(5472, 432), 3);
    add_object(create_waterjet_766(5472, 560), 3);
    add_object(create_waterjet_766(5472, 624), 3);
    add_object(create_waterjet_766(5472, 688), 3);
    add_object(create_waterjet_766(5472, 752), 3);
    add_object(create_waterjet_766(5472, 496), 3);
    add_object(create_objectcrystal_296(5389, 586), 3);
    add_object(create_objectcrystal_296(5397, 634), 3);
    add_object(create_objectcrystal_296(5397, 682), 3);
    add_object(create_objectcrystal_296(5381, 538), 3);
    add_object(create_objectcrystal_296(5365, 490), 3);
    add_object(create_objectcrystal_296(5341, 450), 3);
    add_object(create_objectpetal_319(5385, 593), 3);
    add_object(create_objectpetal_319(5425, 569), 3);
    add_object(create_objectpetal_319(5345, 617), 3);
    add_object(create_objectwhispmaker_769(5000, 656), 3);
    add_object(create_switchdoor_756(6160, 304), 3);
    add_object(create_switchdoor_756(6192, 304), 3);
    add_object(create_fishstatuefront_827(6520, 208), 3);
    add_object(create_monitorcrystals_341(6560, 688), 3);
    add_object(create_minibosschompertail_828(6408, 1568), 3);
    add_object(create_minibosschompertail_828(6424, 1568), 3);
    add_object(create_minibosschompertail_828(6440, 1568), 3);
    add_object(create_minibosschompertail_828(6456, 1568), 3);
    add_object(create_minibosschompertail_828(6472, 1568), 3);
    add_object(create_minibosschompertail_828(6488, 1568), 3);
    add_object(create_minibosschompertail_828(6504, 1568), 3);
    add_object(create_minibosschompertail_828(6520, 1568), 3);
    add_object(create_minibosschompertail_828(6536, 1568), 3);
    add_object(create_minibosschompertail_828(6552, 1568), 3);
    add_object(create_minibosschompertail_828(6568, 1568), 3);
    add_object(create_minibosschompertail_828(6584, 1568), 3);
    add_object(create_minibosschompertail_828(6600, 1568), 3);
    add_object(create_minibosschomperball_829(6448, 1536), 3);
    add_object(create_minibosschompermouth_830(6552, 1552), 3);
    add_object(create_monitorrings_424(6528, 688), 3);
    add_object(create_monitorcrystals_341(6496, 688), 3);
    add_object(create_breakableaquabrick2_831(6832, 1136), 3);
    add_object(create_breakableaquabrick2_831(6864, 1136), 3);
    add_object(create_breakableaquabrick2_831(6896, 1136), 3);
    add_object(create_breakableaquabrick2_831(6928, 1136), 3);
    add_object(create_enemyfirefly_760(5879, 218), 3);
    add_object(create_enemyfirefly_760(5951, 602), 3);
    add_object(create_waterjetback_767(6784, 640), 3);
    add_object(create_waterjetback_767(6400, 768), 3);
    add_object(create_waterjetback_767(6400, 896), 3);
    add_object(create_waterjetback_767(6080, 768), 3);
    add_object(create_waterjetback_767(6080, 896), 3);
    add_object(create_switchwallplate_832(8800, 736), 3);
    add_object(create_objectcodec_371(8362, 1165), 3);
    add_object(create_objectspinningbeam_825(8960, 1344), 3);
    add_object(create_switchwallplate_832(9888, 1088), 3);
    add_object(create_gimmickrotatingpipebase2_833(8528, 976), 3);
    add_object(create_gimmickrotatingpipebase2_833(9472, 1008), 3);
    add_object(create_jellyspring_757(10424, 975), 3);
    add_object(create_jellyspring_757(10168, 975), 3);
    add_object(create_enemygansekijr_834(8151, 1060), 3);
    add_object(create_enemygansekijr_834(9775, 1044), 3);
    add_object(create_enemyfirefly_760(10303, 874), 3);
    add_object(create_enemyslime_759(8463, 677), 3);
    add_object(create_enemylimiter_367(8341, 674), 3);
    add_object(create_enemylimiter_367(8373, 674), 3);
    add_object(create_enemylimiter_367(8613, 674), 3);
    add_object(create_enemylimiter_367(8581, 674), 3);
    add_object(create_objectpetal_319(8465, 601), 3);
    add_object(create_objectpetal_319(8393, 601), 3);
    add_object(create_objectpetal_319(8537, 601), 3);
    add_object(create_objectcrystal_296(8509, 914), 3);
    add_object(create_objectcrystal_296(8541, 882), 3);
    add_object(create_objectcrystal_296(8573, 850), 3);
    add_object(create_objectcrystal_296(8477, 946), 3);
    add_object(create_objectcrystal_296(8445, 978), 3);
    add_object(create_objectcrystal_296(8677, 1042), 3);
    add_object(create_objectcrystal_296(8645, 1010), 3);
    add_object(create_objectcrystal_296(8613, 978), 3);
    add_object(create_objectcrystal_296(9805, 1034), 3);
    add_object(create_objectcrystal_296(9749, 1034), 3);
    add_object(create_objectcrystal_296(9725, 1034), 3);
    add_object(create_objectcrystal_296(9829, 1034), 3);
    add_object(create_objectcrystal_296(10157, 698), 3);
    add_object(create_objectcrystal_296(10197, 698), 3);
    add_object(create_objectcrystal_296(10157, 738), 3);
    add_object(create_objectcrystal_296(10197, 738), 3);
    add_object(create_objectcrystal_296(10157, 778), 3);
    add_object(create_objectcrystal_296(10197, 778), 3);
    add_object(create_objectcrystal_296(10413, 698), 3);
    add_object(create_objectcrystal_296(10453, 698), 3);
    add_object(create_objectcrystal_296(10413, 738), 3);
    add_object(create_objectcrystal_296(10453, 738), 3);
    add_object(create_objectcrystal_296(10413, 778), 3);
    add_object(create_objectcrystal_296(10453, 778), 3);
    add_object(create_monitorwoodshield_342(8144, 800), 3);
    add_object(create_gimmickrotatingpipebase2_833(9480, 752), 3);
    add_object(create_collapsingplatform_763(10624, 767), 3);
    add_object(create_gimmickswingspawner1_835(9024, 920), 3);
    add_object(create_monitorbomb_582(8576, 1552), 3);
    add_object(create_monitorbomb_582(8512, 1424), 3);
    add_object(create_monitorbomb_582(8640, 1424), 3);
    add_object(create_monitorbomb_582(9136, 1456), 3);
    add_object(create_monitorbomb_582(9168, 1456), 3);
    add_object(create_monitorrings_424(8544, 1552), 3);
    add_object(create_waterjetback_767(8896, 736), 3);
    add_object(create_waterjetback_767(8896, 608), 3);
    add_object(create_waterjetback_767(8224, 880), 3);
    add_object(create_waterjetback_767(8224, 1104), 3);
    add_object(create_waterjetback_767(10304, 704), 3);
    add_object(create_waterjetback_767(10304, 640), 3);
    add_object(create_waterjetback_767(10304, 576), 3);
    add_object(create_objectcrystal_296(11237, 890), 3);
    add_object(create_objectcrystal_296(11277, 866), 3);
    add_object(create_objectcrystal_296(11325, 850), 3);
    add_object(create_objectcrystal_296(11381, 850), 3);
    add_object(create_objectcrystal_296(11429, 866), 3);
    add_object(create_objectcrystal_296(11469, 890), 3);
    add_object(create_enemygansekijr_834(10031, 676), 3);
    add_object(create_waterjet_766(11088, 696), 3);
    add_object(create_monitorearthshield_343(3952, 368), 3);
    add_object(create_objectcrystal_296(4869, 74), 3);
    add_object(create_objectcrystal_296(4909, 74), 3);
    add_object(create_objectcrystal_296(4949, 74), 3);
    add_object(create_objectcrystal_296(4989, 74), 3);
    add_object(create_objectcrystal_296(5029, 74), 3);
    add_object(create_objectcrystal_296(5069, 74), 3);
    add_object(create_objectcrystal_296(5109, 74), 3);
    add_object(create_objectcrystal_296(5149, 74), 3);
    add_object(create_monitorkeystone_581(4576, 144), 3);
    add_object(create_laddertop_374(4124, 167), 3);
    add_object(create_objectwhispmaker_769(3968, 328), 3);
    add_object(create_objectcodec_371(3858, 741), 3);
    add_object(create_redspringleft_459(9824, 1344), 3);
    add_object(create_redspringleft_459(9824, 1384), 3);
    add_object(create_redspringleft_459(9824, 1424), 3);
    add_object(create_monitorbomb_582(9104, 1456), 3);
    add_object(create_monitorbomb_582(8544, 1424), 3);
    add_object(create_monitorbomb_582(8608, 1424), 3);
    add_object(create_monitorbomb_582(8576, 1424), 3);
    add_object(create_objectcrystal_296(8861, 882), 3);
    add_object(create_objectcrystal_296(8925, 882), 3);
    add_object(create_objectcrystal_296(8989, 882), 3);
    add_object(create_objectcrystal_296(9053, 882), 3);
    add_object(create_objectcrystal_296(9117, 882), 3);
    add_object(create_objectcrystal_296(9181, 882), 3);
    add_object(create_objectcrystal_296(8893, 882), 3);
    add_object(create_objectcrystal_296(9149, 882), 3);
    add_object(create_objectcrystal_296(8957, 882), 3);
    add_object(create_objectcrystal_296(9021, 882), 3);
    add_object(create_objectcrystal_296(9085, 882), 3);
    add_object(create_minibosschomperhitbox_836(6496, 1520), 3);
    add_object(create_objectcrystal_296(11245, 690), 3);
    add_object(create_objectcrystal_296(11245, 738), 3);
    add_object(create_objectcrystal_296(11229, 714), 3);
    add_object(create_objectcrystal_296(11213, 690), 3);
    add_object(create_objectcrystal_296(11213, 738), 3);
    add_object(create_objectcrystal_296(11197, 714), 3);
    add_object(create_objectcrystal_296(11181, 690), 3);
    add_object(create_objectcrystal_296(11181, 738), 3);
    add_object(create_breakableaquabrick_761(192, 1120), 3);
    add_object(create_monitorkeystone_581(2352, 1520), 3);
    add_object(create_monitorkeystone_581(2576, 1616), 3);
    add_object(create_monitorkeystone_581(5200, 1136), 3);
    add_background_object(create_aquabrick1_700(4480, 96), 4);
    add_background_object(create_aquabrick1_700(4480, 128), 4);
    add_background_object(create_aquabrick1_700(4480, 160), 4);
    add_background_object(create_aquabrick1_700(4480, 64), 4);
    add_background_object(create_aquabrick1_700(6832, 1104), 4);
    add_background_object(create_aquabrick1_700(6880, 1104), 4);
    add_background_object(create_aqualargepipe1_837(256, 1120), 4);
    add_background_object(create_aqualargepipe6_838(832, 1088), 4);
    add_background_object(create_aqualargepipe3_839(384, 1440), 4);
    add_background_object(create_aqualargepipe5_840(704, 1440), 4);
    add_background_object(create_aqualargepipe2_797(384, 1312), 4);
    add_background_object(create_aqualargepipe2_797(384, 1376), 4);
    add_background_object(create_aqualargepipe4_794(608, 1568), 4);
    add_background_object(create_aqualargepipe8_841(224, 1120), 4);
    add_background_object(create_aqualargepipe2_797(832, 1344), 4);
    add_background_object(create_aqualargepipe7_801(832, 1408), 4);
    add_background_object(create_aqualargepipe2_797(832, 1280), 4);
    add_background_object(create_aqualargepipe5_840(1024, 960), 4);
    add_background_object(create_aqualargepipe1_837(1024, 768), 4);
    add_background_object(create_aqualargepipe3_839(832, 640), 4);
    add_background_object(create_aqualargepipe6_838(832, 448), 4);
    add_background_object(create_aqualargepipe1_837(1280, 448), 4);
    add_background_object(create_aqualargepipe7_801(832, 1280), 4);
    add_background_object(create_aqualargepipe8_841(576, 1568), 4);
    add_background_object(create_aqualargepipe8_841(672, 1568), 4);
    add_background_object(create_aqualargepipe8_841(1024, 448), 4);
    add_background_object(create_aqualargepipe8_841(1248, 448), 4);
    add_background_object(create_aqualargepipe7_801(1408, 640), 4);
    add_background_object(create_aqualargepipe2_797(1408, 672), 4);
    add_background_object(create_aqualargepipe2_797(1408, 688), 4);
    add_background_object(create_aqualargepipe7_801(1408, 752), 4);
    add_background_object(create_aquabrick2_728(1408, 1168), 4);
    add_background_object(create_aquabrick1_700(1408, 1184), 4);
    add_background_object(create_aquabrick1_700(1408, 1216), 4);
    add_background_object(create_aquabrick1_700(1408, 1248), 4);
    add_background_object(create_aquabrick1_700(1408, 1280), 4);
    add_background_object(create_aquabrick1_700(1408, 1312), 4);
    add_background_object(create_watervent_746(1408, 1168), 4);
    add_background_object(create_teetertotteraxle_842(2736, 1456), 4);
    add_background_object(create_teetertotteraxle_842(4272, 1488), 4);
    add_background_object(create_aquabrick21_698(6592, 224), 4);
    add_background_object(create_aquabrick21_698(6592, 96), 4);
    add_background_object(create_aquabrick21_698(6592, -32), 4);
    add_background_object(create_aquabrick14_715(6576, 256), 4);
    add_background_object(create_aquabrick14_715(6576, 192), 4);
    add_background_object(create_aquabrick14_715(6576, 128), 4);
    add_background_object(create_aquabrick14_715(6576, 64), 4);
    add_background_object(create_aquabrick14_715(6576, 0), 4);
    add_background_object(create_aquabrick14_715(6576, -64), 4);
    add_background_object(create_aquabrick1_700(6144, 1216), 4);
    add_background_object(create_aquabrick1_700(6208, 1216), 4);
    add_background_object(create_aquabrick1_700(6272, 1216), 4);
    add_background_object(create_aquabrick1_700(6336, 1216), 4);
    add_background_object(create_aquabrick1_700(6400, 1216), 4);
    add_background_object(create_aquabrick1_700(6464, 1216), 4);
    add_background_object(create_aquabrick2_728(6208, 1200), 4);
    add_background_object(create_aquabrick2_728(6272, 1200), 4);
    add_background_object(create_aquabrick2_728(6336, 1200), 4);
    add_background_object(create_aquabrick2_728(6400, 1200), 4);
    add_background_object(create_aquabrick2_728(6464, 1200), 4);
    add_background_object(create_aquabrick1_700(6528, 1216), 4);
    add_background_object(create_aquabrick1_700(6592, 1216), 4);
    add_background_object(create_aquabrick2_728(6528, 1200), 4);
    add_background_object(create_aquabrick2_728(6592, 1200), 4);
    add_background_object(create_aquabrick2_728(6144, 1200), 4);
    add_background_object(create_aquabrick1_700(6016, 1216), 4);
    add_background_object(create_aquabrick1_700(6080, 1216), 4);
    add_background_object(create_aquabrick2_728(6080, 1200), 4);
    add_background_object(create_aquabrick2_728(6016, 1200), 4);
    add_background_object(create_aquabrick1_700(6656, 1216), 4);
    add_background_object(create_aquabrick1_700(6720, 1216), 4);
    add_background_object(create_aquabrick2_728(6656, 1200), 4);
    add_background_object(create_aquabrick2_728(6720, 1200), 4);
    add_background_object(create_aquabrick1_700(6784, 1216), 4);
    add_background_object(create_aquabrick3_714(6016, 1248), 4);
    add_background_object(create_aquabrick3_714(6144, 1312), 4);
    add_background_object(create_aquabrick3_714(6144, 1248), 4);
    add_background_object(create_aquabrick3_714(6272, 1312), 4);
    add_background_object(create_aquabrick3_714(6272, 1248), 4);
    add_background_object(create_aquabrick3_714(6400, 1312), 4);
    add_background_object(create_aquabrick3_714(6400, 1248), 4);
    add_background_object(create_aquabrick3_714(6528, 1312), 4);
    add_background_object(create_aquabrick3_714(6528, 1248), 4);
    add_background_object(create_aquabrick3_714(6656, 1312), 4);
    add_background_object(create_aquabrick3_714(6656, 1248), 4);
    add_background_object(create_aquabrick3_714(6016, 1312), 4);
    add_background_object(create_aquabrick3_714(6784, 1312), 4);
    add_background_object(create_aquabrick3_714(6784, 1248), 4);
    add_background_object(create_aquabrick2_728(6784, 1200), 4);
    add_background_object(create_aquabrick2_728(6848, 1200), 4);
    add_background_object(create_aquabrick1_700(6848, 1216), 4);
    add_background_object(create_aquabrick21_698(6848, 960), 4);
    add_background_object(create_aquabrick14_715(6832, 1056), 4);
    add_background_object(create_aquabrick14_715(6832, 992), 4);
    add_background_object(create_aquabrick1_700(6944, 1104), 4);
    add_background_object(create_aquabrick15_708(6832, 1104), 4);
    add_background_object(create_aqualargepipe5_840(7104, 1008), 4);
    add_background_object(create_aqualargepipe2_797(7232, 880), 4);
    add_background_object(create_aqualargepipe2_797(7232, 800), 4);
    add_background_object(create_aqualargepipe6_838(7232, 608), 4);
    add_background_object(create_aqualargepipe2_797(7232, 944), 4);
    add_background_object(create_aqualargepipe2_797(7232, 816), 4);
    add_background_object(create_aqualargepipe8_841(7072, 1136), 4);
    add_background_object(create_aqualargepipe8_841(7424, 608), 4);
    add_background_object(create_aqualargepipe1_837(7552, 608), 4);
    add_background_object(create_aqualargepipe8_841(7520, 608), 4);
    add_background_object(create_aqualargepipe2_797(7680, 800), 4);
    add_background_object(create_aqualargepipe2_797(7680, 864), 4);
    add_background_object(create_aqualargepipe7_801(7680, 928), 4);
    add_background_object(create_teetertotteraxle_842(8944, 1328), 4);
    add_background_object(create_aquabrick11_711(11008, 960), 4);
    add_background_object(create_aquabrick2_728(11008, 944), 4);
    add_background_object(create_aquabrick1_700(10944, 960), 4);
    add_background_object(create_aquabrick11_711(10880, 960), 4);
    add_background_object(create_aquabrick2_728(10880, 944), 4);
    add_background_object(create_aquabrick2_728(10944, 944), 4);
    add_background_object(create_aquabrick1_700(10816, 960), 4);
    add_background_object(create_aquabrick11_711(10752, 960), 4);
    add_background_object(create_aquabrick2_728(10752, 944), 4);
    add_background_object(create_aquabrick2_728(10816, 944), 4);
    add_background_object(create_aquabrick1_700(10688, 960), 4);
    add_background_object(create_aquabrick2_728(10688, 944), 4);
    add_background_object(create_aquabrick11_711(10624, 960), 4);
    add_background_object(create_aquabrick2_728(10624, 944), 4);
    add_background_object(create_aquabrick3_714(10688, 992), 4);
    add_background_object(create_aquabrick3_714(10816, 992), 4);
    add_background_object(create_aquabrick3_714(10944, 992), 4);
    add_background_object(create_aquabrick4_699(4536, 96), 4);
    add_background_object(create_aquabrick16_707(4536, 160), 4);
    add_background_object(create_aquabrick4_699(4536, 32), 4);
    add_background_object(create_aquabrick1_700(4160, 64), 4);
    add_background_object(create_aquabrick1_700(4224, 64), 4);
    add_background_object(create_aquabrick1_700(4288, 64), 4);
    add_background_object(create_aquabrick1_700(4352, 64), 4);
    add_background_object(create_aquabrick1_700(4416, 64), 4);
    add_background_object(create_aquabrick1_700(4288, 160), 4);
    add_background_object(create_aquabrick1_700(4352, 160), 4);
    add_background_object(create_aquabrick1_700(4416, 160), 4);
    add_background_object(create_aquabrick1_700(4032, 64), 4);
    add_background_object(create_aquabrick1_700(4096, 64), 4);
    add_background_object(create_aquabrick1_700(4416, 96), 4);
    add_background_object(create_aquabrick1_700(4416, 128), 4);
    add_background_object(create_aquabrick1_700(4352, 96), 4);
    add_background_object(create_aquabrick1_700(4352, 128), 4);
    add_background_object(create_aquabrick1_700(4288, 96), 4);
    add_background_object(create_aquabrick1_700(4288, 128), 4);
    add_background_object(create_aquabrick14_715(4272, 96), 4);
    add_background_object(create_aquabrick21_698(11136, 640), 4);
    add_background_object(create_aquabrick14_715(11120, 704), 4);
    add_background_object(create_aquabrick14_715(11120, 640), 4);
    add_background_object(create_aquabrick3_714(11264, 704), 4);
    add_background_object(create_aquabrick3_714(11264, 640), 4);
    add_background_object(create_aquabrick21_698(1472, 1184), 4);
    add_background_object(create_aquabrick5_706(1280, 1184), 4);
    add_background_object(create_aquabrick1_700(1344, 1312), 4);
    add_background_object(create_aquabrick1_700(1472, 1312), 4);
    add_background_object(create_aquabrick1_700(1536, 1312), 4);
    add_background_object(create_aquabrick1_700(1280, 1312), 4);
    add_object(create_mapdata2_32(-432, 240), 4);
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
    add_object(create_hazardspikesup_773(-208, 392), 5);
    add_object(create_hazardspikesdown_774(-168, 392), 5);
    add_object(create_hazardspikesleft_775(-128, 392), 5);
    add_object(create_hazardspikesright_776(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(6280, 1231), 5);
    add_object(create_cameralimitbossleft_438(6032, 1104), 5);
    add_object(create_cameralimitbossright_439(6863, 1096), 5);
    add_object(create_cameralimitbosstop_440(6288, 976), 5);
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
    add_object(create_monitorkeystone_581(-216, 80), 5);
    add_object(create_bubblepatch_824(-544, 77), 5);
    add_object(create_mediumbubble_787(-526, 74), 5);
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
    add_object(create_guiair_777(-16, 96), 6);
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
    loop_spawn_swing_base_running = false;
    loop_spawn_swing_base_index = 0;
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
    loop_spawn_swing_link_running = false;
    loop_spawn_swing_link_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_spawn_swing_platform_running = false;
    loop_spawn_swing_platform_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_order_swing_running = false;
    loop_order_swing_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_spawn_swing_running = false;
    loop_spawn_swing_index = 0;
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
    loop_next_act_running = false;
    loop_next_act_index = 0;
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_17, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_17, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_17, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_17, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_17, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_17, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_17, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_17, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_17, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_17, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_17, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_17, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_17, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_17, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_17, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_17, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_17, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_17, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_17, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_17, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_17, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_17, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_17, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_17, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_17, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_17, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_17, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_17, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_17, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_17, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_17, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_17, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_17, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_17, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_17, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_17, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_17, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_17, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_17, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_17, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_17, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_17, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_17, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_17, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_17, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1827_17 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1559_13 = loop_count;
    not_always_68_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1704_17 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1547_17 = loop_count;
    not_always_1703_17 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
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
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1531_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1602_16 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1 = true;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1530_16 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1710_17 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    group_main_engine_level_specific_methods_starting_tunnel_1 = true;
    not_always_70_13 = loop_count;
    not_always_1661_17 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = true;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_1668_17 = false;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1568_13 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_1543_17 = false;
    group_main_engine_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1 = true;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1621_16 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1709_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1681_17 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1662_17 = loop_count;
}
void Frames::event_func_4537()
{
    // event 1791_18
    {
        if (!(group_main_engine_1)) goto event_1791_18_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0b_ogg_128, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1791_18_end: ;
}
void Frames::loop_play_music_5_18()
{
    event_func_4537();
}
void Frames::loop_wrapper_sound_kick1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
