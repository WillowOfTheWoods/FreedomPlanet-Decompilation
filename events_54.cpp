#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4637()
{
    // event 1707_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1707_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1707_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) == (90))) goto event_1707_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) > (0))) goto event_1707_19_end;
        FrameObject * single_instance_1707_19_0; single_instance_1707_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_856(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1707_19_0 == NULL)
                    single_instance_1707_19_0 = new_obj;
            }
        }
        if (single_instance_1707_19_0 == NULL) {
            single_instance_1707_19_0 = add_object(create_bossbubblebomb_856(0, 0), 0);
            single_instance_1707_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1707_19_0))->alterables->values.set(0, 4+randrange_event(3));
        ((Active*)((Active*)single_instance_1707_19_0))->alterables->values.set(2, ((Active*)single_instance_1707_19_0)->get_x());
        ((Active*)((Active*)single_instance_1707_19_0))->alterables->values.set(3, ((Active*)single_instance_1707_19_0)->get_y());
        ((Active*)((Active*)single_instance_1707_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1707_19_0))->alterables->flags.enable(5);
    }
    event_1707_19_end: ;
}
void Frames::event_func_4638()
{
    // event 1708_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1708_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1708_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) == (160))) goto event_1708_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 0);
    }
    event_1708_19_end: ;
}
void Frames::event_func_4639()
{
    // event 1709_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1709_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (0))) goto event_1709_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(8)) > (260))) goto event_1709_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(8, 0);
    }
    event_1709_19_end: ;
}
void Frames::event_func_4640()
{
    // event 1710_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1710_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (1))) goto event_1710_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)) > (330))) goto event_1710_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 1);
    }
    event_1710_19_end: ;
}
void Frames::event_func_4641()
{
    // event 1711_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1711_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1711_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(12, get_min(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12)+4, 100));
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+4, 100));
        }
    }
    event_1711_19_end: ;
}
void Frames::event_func_4642()
{
    // event 1712_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1712_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1712_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12)) >= (100))) goto event_1712_19_end;
        if (!(((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.is_off(2))) goto event_1712_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(13, 0);
    }
    event_1712_19_end: ;
}
void Frames::event_func_4643()
{
    // event 1713_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1713_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1713_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)) > (150))) goto event_1713_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(13)) == (0))) goto event_1713_19_end;
        media.play_id(SOUND_SLIME_RISE_252, -1, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.enable(3);
    }
    event_1713_19_end: ;
}
void Frames::event_func_4644()
{
    // event 1714_19
    bool or_result_1714_19 = false;
    bool or_temp_result_1714_19_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1714_19_0_end;
        bosschompersnake_859_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_859_instances.has_selection()) goto or_event_1714_19_0_end;
        or_result_1714_19 = true;
        or_temp_result_1714_19_0 = true;
    }
    or_event_1714_19_0_end: ;
    bosschompersnake_859_instances.clear_saved_selection();
    if (or_temp_result_1714_19_0) {
        bosschompersnake_859_instances.save_selection();
    }
    // event 1714_19
    bool or_temp_result_1714_19_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1714_19_1_end;
        bosschompersnake_859_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_859_instances.has_selection()) goto or_event_1714_19_1_end;
        or_result_1714_19 = true;
        or_temp_result_1714_19_1 = true;
        or_event_1714_19_1_end: ;
        if (or_temp_result_1714_19_1) {
            bosschompersnake_859_instances.save_selection();
        }
        if (!or_result_1714_19) goto or_final_or_event_1714_19_1_end;
        bosschompersnake_859_instances.empty_selection();
        if (or_temp_result_1714_19_0 || or_temp_result_1714_19_1) {
            bosschompersnake_859_instances.restore_selection();
        }
        FrameObject * single_instance_1714_19_0; single_instance_1714_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschompersnake_859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_679(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1714_19_0 == NULL)
                    single_instance_1714_19_0 = new_obj;
            }
        }
        if (single_instance_1714_19_0 == NULL) {
            single_instance_1714_19_0 = add_object(create_minibossacid_679(0, 0), 0);
            single_instance_1714_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1714_19_0))->set_y(((Active*)get_single(bosschompersnake_859_instances, default_active_instance))->alterables->values.get(4)+32);
        ((Active*)((Active*)single_instance_1714_19_0))->set_x(((Active*)single_instance_1714_19_0)->get_x()-randrange_event(50));
        ((Active*)((Active*)single_instance_1714_19_0))->alterables->values.set(0, (10+randrange_event(20))*-0.1);
        ((Active*)((Active*)single_instance_1714_19_0))->alterables->values.set(1, (-50-randrange_event(20))*0.1);
    }
    or_final_or_event_1714_19_1_end: ;
}
void Frames::event_func_4645()
{
    // event 1715_19
    bool or_result_1715_19 = false;
    bool or_temp_result_1715_19_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1715_19_0_end;
        bosschompersnake_859_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_859_instances.has_selection()) goto or_event_1715_19_0_end;
        or_result_1715_19 = true;
        or_temp_result_1715_19_0 = true;
    }
    or_event_1715_19_0_end: ;
    bosschompersnake_859_instances.clear_saved_selection();
    if (or_temp_result_1715_19_0) {
        bosschompersnake_859_instances.save_selection();
    }
    // event 1715_19
    bool or_temp_result_1715_19_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1715_19_1_end;
        bosschompersnake_859_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_859_instances.has_selection()) goto or_event_1715_19_1_end;
        or_result_1715_19 = true;
        or_temp_result_1715_19_1 = true;
        or_event_1715_19_1_end: ;
        if (or_temp_result_1715_19_1) {
            bosschompersnake_859_instances.save_selection();
        }
        if (!or_result_1715_19) goto or_final_or_event_1715_19_1_end;
        bosschompersnake_859_instances.empty_selection();
        if (or_temp_result_1715_19_0 || or_temp_result_1715_19_1) {
            bosschompersnake_859_instances.restore_selection();
        }
        FrameObject * single_instance_1715_19_0; single_instance_1715_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschompersnake_859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_679(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1715_19_0 == NULL)
                    single_instance_1715_19_0 = new_obj;
            }
        }
        if (single_instance_1715_19_0 == NULL) {
            single_instance_1715_19_0 = add_object(create_minibossacid_679(0, 0), 0);
            single_instance_1715_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1715_19_0))->set_y(((Active*)get_single(bosschompersnake_859_instances, default_active_instance))->alterables->values.get(4)+32);
        ((Active*)((Active*)single_instance_1715_19_0))->set_x(((Active*)single_instance_1715_19_0)->get_x()-randrange_event(50));
        ((Active*)((Active*)single_instance_1715_19_0))->alterables->values.set(0, (10+randrange_event(20))*0.1);
        ((Active*)((Active*)single_instance_1715_19_0))->alterables->values.set(1, (-50-randrange_event(20))*0.1);
        for (ObjectIterator it(bosschompersnake_859_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    or_final_or_event_1715_19_1_end: ;
}
void Frames::event_func_4646()
{
    // event 1716_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1716_19_end;
        minibossacid_679_instances.clear_selection();
        if (!check_not_overlap(minibossacid_679_instances, slimefloor_857_instances)) goto event_1716_19_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1716_19_end: ;
}
void Frames::event_func_4647()
{
    // event 1717_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1717_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1717_19_end;
        if (!(((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.is_on(2))) goto event_1717_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)) > (150))) goto event_1717_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()+5);
    }
    event_1717_19_end: ;
}
void Frames::event_func_4648()
{
    // event 1718_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1718_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (2))) goto event_1718_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)) <= (4))) goto event_1718_19_end;
        if (!(((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.is_on(2))) goto event_1718_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(12, 20);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->flags.disable(2);
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_SLIME_FALL_251, -1, 1);
    }
    event_1718_19_end: ;
}
void Frames::event_func_4649()
{
    // event 1719_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1719_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (3))) goto event_1719_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()+1);
    }
    event_1719_19_end: ;
}
void Frames::event_func_4650()
{
    // event 1720_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1720_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(3)) == (3))) goto event_1720_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)) > (150))) goto event_1720_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(3, 0);
    }
    event_1720_19_end: ;
}
void Frames::event_func_4651()
{
    // event 1721_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1721_19_end;
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (5))) { it.deselect(); continue; }
        }
        if (!bosschompersnakesegment_858_instances.has_selection()) goto event_1721_19_end;
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 20);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1721_19_end: ;
}
void Frames::event_func_4652()
{
    // event 1724_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1724_19_end;
        bossbubblebomb_856_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_856_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -8));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 1));
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1724_19_end: ;
}
void Frames::event_func_4653()
{
    // event 1725_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1725_19_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1725_19_end;
        FrameObject * single_instance_1725_19_0; single_instance_1725_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_19_0 == NULL)
                    single_instance_1725_19_0 = new_obj;
            }
        }
        if (single_instance_1725_19_0 == NULL) {
            single_instance_1725_19_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1725_19_0->destroy();
        }
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1725_19_0))->force_frame(((Active*)get_single(monitorbomb_582_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1725_19_0))->set_direction(((Active*)get_single(monitorbomb_582_instances, default_active_instance))->get_direction());
    }
    event_1725_19_end: ;
}
void Frames::event_func_4654()
{
    // event 1726_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1726_19_end;
        bossbubblebomb_856_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_856_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (70))) { it.deselect(); continue; }
        }
        if (!bossbubblebomb_856_instances.has_selection()) goto event_1726_19_end;
        FrameObject * single_instance_1726_19_0; single_instance_1726_19_0 = pick_random(bossbubblebomb_856_instances);
        if (single_instance_1726_19_0 == NULL) goto event_1726_19_end;
        ((Active*)((Active*)single_instance_1726_19_0))->destroy();
        FrameObject * single_instance_1726_19_1; single_instance_1726_19_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)single_instance_1726_19_0)->x + -16, ((Active*)single_instance_1726_19_0)->y + -16), ((Active*)single_instance_1726_19_0)->layer);
            if (single_instance_1726_19_1 == NULL)
                single_instance_1726_19_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1726_19_1))->force_frame(9);
    }
    event_1726_19_end: ;
}
void Frames::event_func_4655()
{
    // event 1727_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1727_19_end;
        bossbubblebomb_856_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_856_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!bossbubblebomb_856_instances.has_selection()) goto event_1727_19_end;
        FrameObject * single_instance_1727_19_0; single_instance_1727_19_0 = pick_random(bossbubblebomb_856_instances);
        if (single_instance_1727_19_0 == NULL) goto event_1727_19_end;
        ((Active*)((Active*)single_instance_1727_19_0))->destroy();
        FrameObject * single_instance_1727_19_1; single_instance_1727_19_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbomb_582(((Active*)single_instance_1727_19_0)->x + -16, ((Active*)single_instance_1727_19_0)->y + -16), ((Active*)single_instance_1727_19_0)->layer);
            if (single_instance_1727_19_1 == NULL)
                single_instance_1727_19_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1727_19_1))->alterables->values.set(0, 1);
    }
    event_1727_19_end: ;
}
void Frames::event_func_4656()
{
    // event 1728_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1728_19_end;
        playerreflect_464_instances.clear_selection();
        bossbubblebomb_856_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossbubblebomb_856_instances)) goto event_1728_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1728_19_end;
        for (ObjectIterator it(bossbubblebomb_856_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1728_19_0; single_instance_1728_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbubblebomb_856_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1728_19_0 == NULL)
                    single_instance_1728_19_0 = new_obj;
            }
        }
        if (single_instance_1728_19_0 == NULL) {
            single_instance_1728_19_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1728_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1728_19_0))->force_frame(9);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1728_19_end: ;
}
void Frames::event_func_4657()
{
    // event 1730_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1730_19_end;
        minibossacid_679_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, monitorbomb_582_instances)) goto event_1730_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1730_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1730_19_end: ;
}
void Frames::event_func_4658()
{
    // event 1731_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1731_19_end;
        monitorbomb_582_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        if (!check_overlap(monitorbomb_582_instances, slimefloor_857_instances)) goto event_1731_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1731_19_end: ;
}
void Frames::event_func_4659()
{
    // event 1732_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1732_19_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1732_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1732_19_end: ;
}
void Frames::event_func_4660()
{
    // event 1733_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1733_19_end;
        monitorbomb_582_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        if (!check_overlap(monitorbomb_582_instances, slimeraft_861_instances)) goto event_1733_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1733_19_end: ;
}
void Frames::event_func_4661()
{
    // event 1734_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1734_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) <= (0))) goto event_1734_19_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(2)-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(3)-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1734_19_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(7, 150);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.sub(0, 10);
        ((Active*)get_instance(bosschompersnake_859_instances))->force_animation(7);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1734_19_end: ;
}
void Frames::event_func_4662()
{
    // event 1735_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1735_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) <= (0))) goto event_1735_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(6)) == (1))) goto event_1735_19_end;
        if (!((((Active*)get_instance(bosschompersnakemouth_860_instances))->get_frame()) > (2))) goto event_1735_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) > (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(2)-40))) goto event_1735_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) < (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(2)))) goto event_1735_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_y()) < (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(3)))) goto event_1735_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_y()) > (((Active*)get_instance(bosschompersnake_859_instances))->get_box_index(1)+32))) goto event_1735_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1735_19_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(7, 150);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.sub(0, 5);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_frame(9);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->restore_frame();
        ((Active*)get_instance(bosschompersnake_859_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1735_19_end: ;
}
void Frames::event_func_4663()
{
    // event 1736_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1736_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) <= (0))) goto event_1736_19_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1736_19_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(7, 100);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.sub(0, 8);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_frame(9);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->restore_frame();
        ((Active*)get_instance(bosschompersnake_859_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
    }
    event_1736_19_end: ;
}
void Frames::event_func_4664()
{
    // event 1737_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1737_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) > (1))) goto event_1737_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.sub(7, 1);
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1737_19_end: ;
}
void Frames::event_func_4665()
{
    // event 1738_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1738_19_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1738_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) > (1))) goto event_1738_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->set_direction((((Active*)get_instance(bosschompersnake_859_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_direction(((Active*)get_instance(bosschompersnake_859_instances))->get_direction());
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschompersnake_859_instances))->get_direction());
        }
    }
    event_1738_19_end: ;
}
void Frames::event_func_4666()
{
    // event 1739_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1739_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(7)) == (1))) goto event_1739_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_direction(0);
        ((Active*)get_instance(bosschompersnake_859_instances))->set_direction(0);
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1739_19_end: ;
}
void Frames::event_func_4667()
{
    // event 1740_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1740_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) <= (0))) goto event_1740_19_end;
        if (not_always_1740_19 > loop_count) {
            not_always_1740_19 = loop_count + 2;
            goto event_1740_19_end;
        }
        not_always_1740_19 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
            group_pause_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = true;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1740_19_end: ;
}
void Frames::event_func_4668()
{
    // event 1741_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1741_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(14, 1);
    }
    event_1741_19_end: ;
}
void Frames::event_func_4669()
{
    // event 1742_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1742_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) <= (0))) goto event_1742_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) <= (40))) goto event_1742_19_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_859_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->force_speed(100);
        }
        {
            if (loops == NULL) goto dynamic_1742_19_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1742_19_1_end;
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
        dynamic_1742_19_1_end: ;
        // {}
        // {(329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1742_19_end: ;
}
void Frames::event_func_4670()
{
    // event 1743_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1743_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) <= (0))) goto event_1743_19_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1743_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (40))) goto event_1743_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) < (120))) goto event_1743_19_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_859_instances))->get_y()-40+randrange_event(81));
        }
        {
            if (loops == NULL) goto dynamic_1743_19_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1743_19_1_end;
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
        dynamic_1743_19_1_end: ;
        // {}
        // {(329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1743_19_end: ;
}
void Frames::event_func_4671()
{
    // event 1744_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1744_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(0)) <= (0))) goto event_1744_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (40))) goto event_1744_19_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
    }
    event_1744_19_end: ;
}
void Frames::event_func_4672()
{
    // event 1745_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1745_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (40))) goto event_1745_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) < (160))) goto event_1745_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12)-1, 5));
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 5));
        }
    }
    event_1745_19_end: ;
}
void Frames::event_func_4673()
{
    // event 1746_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1746_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (160))) goto event_1746_19_end;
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
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->set_visible(false);
    }
    event_1746_19_end: ;
}
void Frames::event_func_4674()
{
    // event 1747_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1747_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (160))) goto event_1747_19_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1747_19_end: ;
}
void Frames::event_func_4675()
{
    // event 1748_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1748_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (160))) goto event_1748_19_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1748_19_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1748_19_end: ;
}
void Frames::event_func_4676()
{
    // event 1749_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1749_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (210))) goto event_1749_19_end;
        media.play_id(SOUND_SLIME_RISE_252, -1, 1);
    }
    event_1749_19_end: ;
}
void Frames::event_func_4677()
{
    // event 1750_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1750_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (210))) goto event_1750_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) < (230))) goto event_1750_19_end;
        FrameObject * single_instance_1750_19_0; single_instance_1750_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1750_19_0 == NULL)
                    single_instance_1750_19_0 = new_obj;
            }
        }
        if (single_instance_1750_19_0 == NULL) {
            single_instance_1750_19_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1750_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1750_19_0))->alterables->values.set(5, 99);
        ((Active*)((Active*)single_instance_1750_19_0))->alterables->values.set(1, -3-randrange_event(4));
        ((Active*)((Active*)single_instance_1750_19_0))->alterables->values.set(0, -4+randrange_event(9));
    }
    event_1750_19_end: ;
}
void Frames::event_func_4678()
{
    // event 1751_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1751_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) > (340))) goto event_1751_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1751_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1751_19_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, slimefloor_857_instances)) goto event_1751_19_end;
        if (not_always_1751_19 > loop_count) {
            not_always_1751_19 = loop_count + 2;
            goto event_1751_19_end;
        }
        not_always_1751_19 = loop_count + 2;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_1751_19_end: ;
}
void Frames::event_func_4679()
{
    // event 1752_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1752_19_end;
        scrollingbrick_863_instances.clear_selection();
        for (ObjectIterator it(scrollingbrick_863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+4)%MathHelper()%128);
        }
        slimefloor_857_instances.clear_selection();
        for (ObjectIterator it(slimefloor_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+4)%MathHelper()%128);
            ((Active*)*it)->move_front();
        }
    }
    event_1752_19_end: ;
}
void Frames::event_func_4680()
{
    // event 1753_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1753_19_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1753_19_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1753_19_end: ;
}
void Frames::event_func_4681()
{
    // event 1754_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1754_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->set_y(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5))*((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12));
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->set_angle(sin_deg(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)-45)*((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12)*0.25, 0);
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            if (parent == NULL) goto pos_end_1754_19_0;
            ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1754_19_0: ;
        }
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_angle(sin_deg(((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(5)-45)*((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(12)*0.25, 0);
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_859_instances))->get_x()-((Active*)*it)->alterables->values.get(0)*56);
        }
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2000);
        }
    }
    event_1754_19_end: ;
}
void Frames::event_func_4682()
{
    // event 1755_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1755_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1755_19_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_859_instances));
            if (parent == NULL) goto pos_end_1755_19_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 6);
            pos_end_1755_19_0: ;
        }
    }
    event_1755_19_end: ;
}
void Frames::event_func_4683()
{
    // event 1756_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1756_19_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1756_19_end;
        if (not_always_1756_19 > loop_count) {
            not_always_1756_19 = loop_count + 2;
            goto event_1756_19_end;
        }
        not_always_1756_19 = loop_count + 2;
        {
            ((Active*)get_instance(bosschompersnake_859_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_shader(Render::INVERT);
        }
    }
    event_1756_19_end: ;
}
void Frames::event_func_4684()
{
    // event 1757_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1757_19_end;
        minibosschomperhitbox_836_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_836_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_836_instances.has_selection()) goto event_1757_19_end;
        if (not_always_1757_19 > loop_count) {
            not_always_1757_19 = loop_count + 2;
            goto event_1757_19_end;
        }
        not_always_1757_19 = loop_count + 2;
        {
            ((Active*)get_instance(bosschompersnake_859_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosschompersnakemouth_860_instances))->set_shader(Render::NONE);
        }
    }
    event_1757_19_end: ;
}
void Frames::event_func_4685()
{
    // event 1758_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1758_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(6)) == (0))) goto event_1758_19_end;
        if (not_always_1758_19 > loop_count) {
            not_always_1758_19 = loop_count + 2;
            goto event_1758_19_end;
        }
        not_always_1758_19 = loop_count + 2;
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_animation(0);
    }
    event_1758_19_end: ;
}
void Frames::event_func_4686()
{
    // event 1759_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1759_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(6)) == (1))) goto event_1759_19_end;
        if (not_always_1759_19 > loop_count) {
            not_always_1759_19 = loop_count + 2;
            goto event_1759_19_end;
        }
        not_always_1759_19 = loop_count + 2;
        ((Active*)get_instance(bosschompersnakemouth_860_instances))->force_animation(10);
    }
    event_1759_19_end: ;
}
void Frames::event_func_4687()
{
    // event 1768_19
    {
        if (!(group_main_engine_1)) goto event_1768_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1768_19_end;
        if (once_condition_1768_19) goto event_1768_19_end;
        once_condition_1768_19 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 45)) == (0))) goto event_1768_19_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_1768_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 45);
    }
    event_1768_19_end: ;
}
void Frames::event_func_4688()
{
    // event 1769_19
    {
        if (!(group_main_engine_1)) goto event_1769_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1769_19_end;
        if (once_condition_1769_19) goto event_1769_19_end;
        once_condition_1769_19 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 25)) == (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 21)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 22)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 23)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 24)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 25)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 26)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 27)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 28)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 29)) > (0))) goto event_1769_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 30)) > (0))) goto event_1769_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 25);
    }
    event_1769_19_end: ;
}
void Frames::event_func_4689()
{
    // event 1770_19
    {
        if (!(group_main_engine_1)) goto event_1770_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1770_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1770_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1770_19_end: ;
}
void Frames::event_func_4690()
{
    // event 1771_19
    {
        if (!(group_main_engine_1)) goto event_1771_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1771_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1771_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1771_19_end: ;
}
void Frames::event_func_4691()
{
    // event 1772_19
    {
        if (!(group_main_engine_1)) goto event_1772_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1772_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1772_19_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1772_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1772_19_end: ;
}
void Frames::event_func_4692()
{
    // event 1773_19
    {
        if (!(group_main_engine_1)) goto event_1773_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1773_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1773_19_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1773_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1773_19_end: ;
}
void Frames::event_func_4693()
{
    // event 1774_19
    {
        if (!(group_main_engine_1)) goto event_1774_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1774_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1774_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_1774_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1774_19_end: ;
}
void Frames::event_func_4694()
{
    // event 1775_19
    {
        if (!(group_main_engine_1)) goto event_1775_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1775_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1775_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1775_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1775_19_end: ;
}
void Frames::event_func_4695()
{
    // event 1776_19
    {
        if (!(group_main_engine_1)) goto event_1776_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1776_19_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1776_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1776_19_end: ;
}
void Frames::event_func_4696()
{
    // event 1777_19
    {
        if (!(group_main_engine_1)) goto event_1777_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1777_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1777_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1777_19_end: ;
}
void Frames::event_func_4697()
{
    // event 1778_19
    {
        if (!(group_main_engine_1)) goto event_1778_19_end;
        if (!((((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.get(14)) == (1))) goto event_1778_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1778_19_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1778_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1778_19_end: ;
}
void Frames::event_func_4698()
{
    // event 1939_19
    {
        if (!(group_main_engine_1)) goto event_1939_19_end;
        ((Active*)get_instance(bubblepatch_824_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(bubblepatch_824_instances))->alterables->values.add(1, 1);
    }
    event_1939_19_end: ;
}
void Frames::event_func_4699()
{
    // event 1940_19
    {
        if (!(group_main_engine_1)) goto event_1940_19_end;
        if (!((((Active*)get_instance(bubblepatch_824_instances))->alterables->values.get(0)) > (15))) goto event_1940_19_end;
        ((Active*)get_instance(bubblepatch_824_instances))->alterables->values.set(0, 0);
        FrameObject * single_instance_1940_19_0; single_instance_1940_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_824_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1940_19_0 == NULL)
                    single_instance_1940_19_0 = new_obj;
            }
        }
        if (single_instance_1940_19_0 == NULL) {
            single_instance_1940_19_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1940_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1940_19_0))->set_x(((Active*)single_instance_1940_19_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1940_19_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
    }
    event_1940_19_end: ;
}
void Frames::event_func_4700()
{
    // event 1941_19
    {
        if (!(group_main_engine_1)) goto event_1941_19_end;
        if (!((((Active*)get_instance(bubblepatch_824_instances))->alterables->values.get(1)) > (50))) goto event_1941_19_end;
        ((Active*)get_instance(bubblepatch_824_instances))->alterables->values.set(1, 0);
        FrameObject * single_instance_1941_19_0; single_instance_1941_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_824_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_787(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1941_19_0 == NULL)
                    single_instance_1941_19_0 = new_obj;
            }
        }
        if (single_instance_1941_19_0 == NULL) {
            single_instance_1941_19_0 = add_object(create_mediumbubble_787(0, 0), 0);
            single_instance_1941_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1941_19_0))->set_x(((Active*)single_instance_1941_19_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1941_19_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1941_19_0))->alterables->values.set(4, 1+randrange_event(3));
    }
    event_1941_19_end: ;
}
void Frames::event_func_4701()
{
    // event 1943_19
    {
        if (!(group_main_engine_1)) goto event_1943_19_end;
        if (!(((Active*)get_instance(bubblepatch_824_instances))->test_animation(7))) goto event_1943_19_end;
        bubblepatch_824_instances.clear_selection();
        if (!check_not_overlap(bubblepatch_824_instances, playercharactersensor_400_instances)) goto event_1943_19_end;
        ((Active*)get_instance(bubblepatch_824_instances))->force_animation(8);
    }
    event_1943_19_end: ;
}
void Frames::event_func_4702()
{
    // event 2007_19
    {
        if (!(group_pause_1)) goto event_2007_19_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2007_19_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2007_19_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2007_19_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2007_19_end;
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
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->stop_animation();
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(waterjetright_694_instances))->stop_animation();
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2007_19_end: ;
}
void Frames::event_func_4703()
{
    // event 2008_19
    bool or_result_2008_19 = false;
    bool or_temp_result_2008_19_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2008_19_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2008_19_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2008_19_0_end;
        or_result_2008_19 = true;
        or_temp_result_2008_19_0 = true;
    }
    or_event_2008_19_0_end: ;
    // event 2008_19
    bool or_temp_result_2008_19_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2008_19_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2008_19_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2008_19_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2008_19_1_end;
        or_result_2008_19 = true;
        or_temp_result_2008_19_1 = true;
        or_event_2008_19_1_end: ;
        if (!or_result_2008_19) goto or_final_or_event_2008_19_1_end;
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
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(waterjetright_694_instances))->start_animation();
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2008_19_1_end: ;
}
void Frames::event_func_4704()
{
    // event 2022_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2022_19_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2022_19_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.add(2, 1);
    }
    event_2022_19_end: ;
}
void Frames::event_func_4705()
{
    // event 2023_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2023_19_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2023_19_end;
        if (not_always_2023_19 > loop_count) {
            not_always_2023_19 = loop_count + 2;
            goto event_2023_19_end;
        }
        not_always_2023_19 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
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
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
    }
    event_2023_19_end: ;
}
void Frames::event_func_4706()
{
    // event 2024_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2024_19_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2024_19_end;
        if (not_always_2024_19 > loop_count) {
            not_always_2024_19 = loop_count + 2;
            goto event_2024_19_end;
        }
        not_always_2024_19 = loop_count + 2;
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
    }
    event_2024_19_end: ;
}
void Frames::handle_frame_20_events()
{
    test_collisions_19();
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
    event_func_4593();
    event_func_4595();
    event_func_4506();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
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
    event_func_3170();
    event_func_3171();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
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
    event_func_4578();
    event_func_4146();
    event_func_4147();
    event_func_4579();
    event_func_4149();
    event_func_4151();
    event_func_4152();
    event_func_4153();
    event_func_4580();
    event_func_4581();
    event_func_4582();
    event_func_4583();
    event_func_4584();
    event_func_4585();
    event_func_4586();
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
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_4589();
    event_func_4590();
    event_func_4591();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4602();
    event_func_4603();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_4614();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_4615();
    event_func_4616();
    event_func_4617();
    event_func_4618();
    event_func_4619();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4197();
    event_func_4620();
    event_func_4621();
    event_func_4622();
    event_func_4201();
    event_func_4202();
    event_func_4203();
    event_func_4204();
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
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4623();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_4624();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_4625();
    event_func_4626();
    event_func_4627();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1_end;
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_4631();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1_end;
    event_func_4632();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_4663();
    event_func_4664();
    event_func_4665();
    event_func_4666();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1_end: ;
    event_func_4667();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1_end;
    event_func_4668();
    event_func_4669();
    event_func_4670();
    event_func_4671();
    event_func_4672();
    event_func_4673();
    event_func_4674();
    event_func_4675();
    event_func_4676();
    event_func_4677();
    event_func_4678();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1_end: ;
    event_func_4679();
    event_func_4680();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1_end: ;
    event_func_4681();
    event_func_4682();
    event_func_4683();
    event_func_4684();
    event_func_4685();
    event_func_4686();
    event_func_4502();
    event_func_4503();
    event_func_4504();
    event_func_4505();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_4687();
    event_func_4688();
    event_func_4689();
    event_func_4690();
    event_func_4691();
    event_func_4692();
    event_func_4693();
    event_func_4694();
    event_func_4695();
    event_func_4696();
    event_func_4697();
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
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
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
    event_func_4563();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4702();
    event_func_4703();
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
    event_func_4704();
    event_func_4705();
    event_func_4706();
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
void Frames::handle_frame_20_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4707()
{
    // event 2_19
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 0);
    }
    event_2_19_end: ;
}
void Frames::event_func_4708()
{
    // event 6_19
    {
        if (!(group_main_engine_1)) goto event_6_19_end;
        ((Active*)get_instance(levelcardactclear1_865_instances))->set_x(((Active*)get_instance(levelcardactclear1_865_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_x(((Active*)get_instance(levelcardactclear2_866_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_x(((Active*)get_instance(levelcardactclear3_867_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_x(((Active*)get_instance(levelcardactclear4_864_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_x(((Counter*)get_instance(levelcardbonus1_868_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_x(((Counter*)get_instance(levelcardbonus2_869_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_x(((Counter*)get_instance(levelcardbonus3_870_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalbonus_871_instances))->set_x(((Counter*)get_instance(totalbonus_871_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_x(((Counter*)get_instance(totalcrystals_872_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_6_19_end: ;
}
void Frames::event_func_4709()
{
    // event 7_19
    {
        if (!(group_main_engine_1)) goto event_7_19_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1480);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 28);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 11);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_7_19_end: ;
}
void Frames::event_func_4710()
{
    // event 24_19
    {
        if (!(group_main_engine_1)) goto event_24_19_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.3);
    }
    event_24_19_end: ;
}
void Frames::event_func_4711()
{
    // event 1552_19
    {
        if (!(group_main_engine_1)) goto event_1552_19_end;
        slimefloor_857_instances.clear_selection();
        for (ObjectIterator it(slimefloor_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
    }
    event_1552_19_end: ;
}
void Frames::event_func_4712()
{
    // event 1653_19
    {
        if (!(group_main_engine_1)) goto event_1653_19_end;
        ((Active*)get_instance(waterjetright_694_instances))->alterables->values.set(0, ((Active*)get_instance(waterjetright_694_instances))->get_x());
    }
    event_1653_19_end: ;
}
void Frames::event_func_4713()
{
    // event 1686_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1686_19_end;
        if (!((global_values->get(4)) >= (0))) goto event_1686_19_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1686_19_end: ;
}
void Frames::event_func_4714()
{
    // event 1693_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1693_19_end;
        bosschompersnakesegment_858_instances.clear_selection();
        spread_value(bosschompersnakesegment_858_instances, 0, 1);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(4, ((Active*)get_instance(bosschompersnake_859_instances))->get_y());
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(0)*40);
        }
        scrollingbrick_863_instances.clear_selection();
        for (ObjectIterator it(scrollingbrick_863_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(10, ((Active*)get_instance(bosschompersnake_859_instances))->get_x());
    }
    event_1693_19_end: ;
}
void Frames::event_func_4715()
{
    // event 1694_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1694_19_end;
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.add(5, 120);
        bosschompersnakesegment_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 120);
        }
        ((Active*)get_instance(bosschompersnake_859_instances))->alterables->values.set(12, 100);
        for (ObjectIterator it(bosschompersnakesegment_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 100);
        }
    }
    event_1694_19_end: ;
}
void Frames::on_frame_20_start_events()
{
    event_func_4367();
    event_func_4707();
    event_func_4522();
    event_func_4708();
    event_func_4709();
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
    event_func_4710();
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
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_4711();
    event_func_4712();
    event_func_2998();
    event_func_4713();
    event_func_4714();
    event_func_4715();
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
void Frames::on_frame_20_init()
{
    index = 19;
    width = 7168;
    height = 2400;
    virtual_width = 7168;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_20_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &aquabrickplatform_762_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &levelaxelplatform3_862_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &aquabrickplatform_762_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &levelaxelplatform3_862_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyfirefly_760_instances, &enemygansekijr_834_instances, &minibosschomperhitbox_836_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece8_780_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece10_783_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &breakableaquabrick_761_instances, &collapsingplatform_763_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &slimefloor_857_instances, &slimeraft_861_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemygansekijr_834_instances, NULL};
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &levelaxelplatform3_862_instances, NULL};
    qualifier_12.set(5, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &levelaxelplatform3_862_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_852(0, 0), 0);
    add_background_object(create_levelparallaxpiece9_853(0, 104), 0);
    add_background_object(create_levelparallaxpiece8_844(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_845(0, 0), 0);
    add_background_object(create_levelparallaxpiece10_854(0, -240), 0);
    add_background_object(create_aquabrickback2_788(0, 1216), 1);
    add_background_object(create_aquabrickback2_788(128, 1216), 1);
    add_background_object(create_aquabrickback2_788(256, 1216), 1);
    add_background_object(create_aquabrickback2_788(384, 1216), 1);
    add_background_object(create_aquabrickback2_788(0, 1344), 1);
    add_background_object(create_aquabrickback2_788(128, 1344), 1);
    add_background_object(create_aquabrickback2_788(256, 1344), 1);
    add_background_object(create_aquabrickback2_788(384, 1344), 1);
    add_background_object(create_aquabrickback2_788(0, 1472), 1);
    add_background_object(create_aquabrickback2_788(128, 1472), 1);
    add_background_object(create_aquabrickback2_788(256, 1472), 1);
    add_background_object(create_aquabrickback2_788(384, 1472), 1);
    add_background_object(create_aquabrickback2_788(512, 1216), 1);
    add_background_object(create_aquabrickback2_788(640, 1216), 1);
    add_background_object(create_aquabrickback2_788(768, 1216), 1);
    add_background_object(create_aquabrickback2_788(896, 1216), 1);
    add_background_object(create_aquabrickback2_788(512, 1344), 1);
    add_background_object(create_aquabrickback2_788(640, 1344), 1);
    add_background_object(create_aquabrickback2_788(768, 1344), 1);
    add_background_object(create_aquabrickback2_788(896, 1344), 1);
    add_background_object(create_aquabrickback2_788(512, 1472), 1);
    add_background_object(create_aquabrickback2_788(640, 1472), 1);
    add_background_object(create_aquabrickback2_788(768, 1472), 1);
    add_background_object(create_aquabrickback2_788(896, 1472), 1);
    add_background_object(create_aquabrickback2_788(1024, 1216), 1);
    add_background_object(create_aquabrickback2_788(1152, 1216), 1);
    add_background_object(create_aquabrickback2_788(1024, 1344), 1);
    add_background_object(create_aquabrickback2_788(1152, 1344), 1);
    add_background_object(create_aquabrickback2_788(1024, 1472), 1);
    add_background_object(create_aquabrickback2_788(1152, 1472), 1);
    add_background_object(create_aquabrickback2_788(1280, 1216), 1);
    add_background_object(create_aquabrickback2_788(1408, 1216), 1);
    add_background_object(create_aquabrickback2_788(1280, 1344), 1);
    add_background_object(create_aquabrickback2_788(1408, 1344), 1);
    add_background_object(create_aquabrickback2_788(1280, 1472), 1);
    add_background_object(create_aquabrickback2_788(1408, 1472), 1);
    add_background_object(create_aquabrickback2_788(1536, 1216), 1);
    add_background_object(create_aquabrickback2_788(1536, 1344), 1);
    add_background_object(create_aquabrickback2_788(1536, 1472), 1);
    add_background_object(create_aquabrickback2_788(384, 1600), 1);
    add_background_object(create_aquabrickback2_788(512, 1600), 1);
    add_background_object(create_aquabrickback2_788(640, 1600), 1);
    add_background_object(create_aquabrickback2_788(768, 1600), 1);
    add_background_object(create_aquabrickback2_788(896, 1600), 1);
    add_background_object(create_aquabrickback2_788(1024, 1600), 1);
    add_background_object(create_aquabrickback2_788(1152, 1600), 1);
    add_background_object(create_aquabrickback2_788(384, 1728), 1);
    add_background_object(create_aquabrickback2_788(512, 1728), 1);
    add_background_object(create_aquabrickback2_788(640, 1728), 1);
    add_background_object(create_aquabrickback2_788(768, 1728), 1);
    add_background_object(create_aquabrickback2_788(896, 1728), 1);
    add_background_object(create_aquabrickback2_788(1024, 1728), 1);
    add_background_object(create_aquabrickback2_788(1152, 1728), 1);
    add_background_object(create_aquabrickback2_788(1280, 1600), 1);
    add_background_object(create_aquabrickback2_788(1408, 1600), 1);
    add_background_object(create_aquabrickback2_788(1280, 1728), 1);
    add_background_object(create_aquabrickback2_788(1408, 1728), 1);
    add_background_object(create_aquabrickback2_788(1536, 1600), 1);
    add_background_object(create_aquabrickback2_788(1536, 1728), 1);
    add_background_object(create_aquabrickback2_788(0, 1600), 1);
    add_background_object(create_aquabrickback2_788(128, 1600), 1);
    add_background_object(create_aquabrickback2_788(256, 1600), 1);
    add_background_object(create_aquabrickback2_788(0, 1728), 1);
    add_background_object(create_aquabrickback2_788(128, 1728), 1);
    add_background_object(create_aquabrickback2_788(256, 1728), 1);
    add_background_object(create_aquabrickback2_788(384, 1856), 1);
    add_background_object(create_aquabrickback2_788(512, 1856), 1);
    add_background_object(create_aquabrickback2_788(640, 1856), 1);
    add_background_object(create_aquabrickback2_788(768, 1856), 1);
    add_background_object(create_aquabrickback2_788(896, 1856), 1);
    add_background_object(create_aquabrickback2_788(1024, 1856), 1);
    add_background_object(create_aquabrickback2_788(1152, 1856), 1);
    add_background_object(create_aquabrickback2_788(1280, 1856), 1);
    add_background_object(create_aquabrickback2_788(1408, 1856), 1);
    add_background_object(create_aquabrickback2_788(1536, 1856), 1);
    add_background_object(create_aquabrickback2_788(0, 1856), 1);
    add_background_object(create_aquabrickback2_788(128, 1856), 1);
    add_background_object(create_aquabrickback2_788(256, 1856), 1);
    add_background_object(create_atwaterfaucet3_705(2224, 944), 2);
    add_background_object(create_atwaterfaucet3_705(2224, 880), 2);
    add_background_object(create_aquabrick3_714(4352, 304), 2);
    add_background_object(create_aquabrick3_714(4480, 304), 2);
    add_background_object(create_aquabrick3_714(4608, 304), 2);
    add_background_object(create_aquabrick3_714(4736, 304), 2);
    add_background_object(create_aquabrick3_714(6272, 304), 2);
    add_background_object(create_aquabrick3_714(6400, 304), 2);
    add_background_object(create_aquabrick3_714(6528, 304), 2);
    add_background_object(create_aquabrick3_714(6656, 304), 2);
    add_background_object(create_aquabrick3_714(6784, 304), 2);
    add_background_object(create_aquabrick3_714(6912, 304), 2);
    add_background_object(create_atsewerpipe1_692(1528, 576), 2);
    add_background_object(create_atsewerpipe1_692(1400, 576), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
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
    add_object(create_waterjetright_694(-512, 1592), 2);
    add_object(create_slimefloor_857(2176, 944), 2);
    add_object(create_slimefloor_857(2432, 944), 2);
    add_object(create_slimefloor_857(2560, 944), 2);
    add_object(create_slimefloor_857(2688, 944), 2);
    add_object(create_slimefloor_857(2304, 944), 2);
    add_object(create_slimefloor_857(4224, 272), 2);
    add_object(create_slimefloor_857(4480, 272), 2);
    add_object(create_slimefloor_857(4352, 272), 2);
    add_object(create_slimefloor_857(4608, 272), 2);
    add_object(create_slimefloor_857(2176, 1440), 2);
    add_object(create_slimefloor_857(2432, 1440), 2);
    add_object(create_slimefloor_857(2560, 1440), 2);
    add_object(create_slimefloor_857(2688, 1440), 2);
    add_object(create_slimefloor_857(2304, 1440), 2);
    add_object(create_slimefloor_857(6208, 272), 2);
    add_object(create_slimefloor_857(6336, 272), 2);
    add_object(create_slimefloor_857(6464, 272), 2);
    add_object(create_slimefloor_857(6592, 272), 2);
    add_object(create_slimefloor_857(6720, 272), 2);
    add_object(create_slimefloor_857(6848, 272), 2);
    add_object(create_slimefloor_857(6976, 272), 2);
    add_object(create_slimefloor_857(7104, 272), 2);
    add_object(create_bosschompersnakesegment_858(6255, 248), 2);
    add_object(create_objectpetal_319(4273, 129), 2);
    add_object(create_bosschompersnakesegment_858(6311, 264), 2);
    add_object(create_objectpetal_319(4345, 113), 2);
    add_object(create_bosschompersnakesegment_858(6367, 272), 2);
    add_object(create_objectpetal_319(4425, 105), 2);
    add_object(create_bosschompersnakesegment_858(6423, 272), 2);
    add_object(create_objectpetal_319(4497, 121), 2);
    add_object(create_bosschompersnakesegment_858(6479, 264), 2);
    add_object(create_objectpetal_319(4561, 161), 2);
    add_object(create_bosschompersnake_859(6532, 260), 2);
    add_object(create_bosschompersnakemouth_860(6527, 296), 2);
    add_object(create_slimefloor_857(6080, 272), 2);
    add_object(create_slimefloor_857(5952, 272), 2);
    add_object(create_slimefloor_857(5824, 272), 2);
    add_object(create_slimefloor_857(5696, 272), 2);
    add_object(create_slimefloor_857(5568, 272), 2);
    add_object(create_slimefloor_857(5440, 272), 2);
    add_object(create_slimefloor_857(5312, 272), 2);
    add_object(create_slimefloor_857(5184, 272), 2);
    add_object(create_slimefloor_857(5056, 272), 2);
    add_object(create_slimefloor_857(4928, 272), 2);
    add_object(create_slimefloor_857(4800, 272), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_aquabrick3_714(1536, 560), 3);
    add_background_object(create_aquabrick1_700(1280, 720), 3);
    add_background_object(create_aquabrick2_728(1600, 704), 3);
    add_background_object(create_atsewerpipe9_689(1280, 1936), 3);
    add_background_object(create_atsewerpipe9_689(1408, 1936), 3);
    add_background_object(create_aquabrick5_706(1152, 1888), 3);
    add_background_object(create_atsewerpipe6_693(1264, 2128), 3);
    add_background_object(create_atsewerpipe1_692(1408, 2096), 3);
    add_background_object(create_atsewerpipe1_692(1280, 2096), 3);
    add_background_object(create_atsewerpipe1_692(768, 1968), 3);
    add_background_object(create_atsewerpipe1_692(896, 1968), 3);
    add_background_object(create_atsewerpipe8_704(1040, 1616), 3);
    add_background_object(create_atsewerpipe8_704(1040, 1744), 3);
    add_background_object(create_sewerpipe12_813(656, 1792), 3);
    add_background_object(create_aquabrick3_714(3200, 1312), 3);
    add_background_object(create_aquabrick3_714(3328, 1072), 3);
    add_background_object(create_aquabrick3_714(3200, 1072), 3);
    add_background_object(create_aquabrick1_700(2816, 912), 3);
    add_background_object(create_aquabrickarch3_727(2624, 1232), 3);
    add_background_object(create_aquabrickarch1_690(2752, 1360), 3);
    add_background_object(create_aquabrickarch1_690(2032, 912), 3);
    add_background_object(create_aquabrickarch2_713(2032, 720), 3);
    add_background_object(create_aquabrick5_706(4672, 304), 3);
    add_background_object(create_aquabrick5_706(4096, 272), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 512), 3);
    add_background_object(create_aquabrick1_700(3648, 400), 3);
    add_background_object(create_aquabrick1_700(3648, 368), 3);
    add_background_object(create_aquabrick2_728(2272, 448), 3);
    add_background_object(create_aquabrick21_698(2688, 944), 3);
    add_background_object(create_aquabrick1_700(2688, 944), 3);
    add_background_object(create_aquabrick1_700(2752, 944), 3);
    add_background_object(create_aquabrick5_706(2048, 944), 3);
    add_background_object(create_aquabrick21_698(1984, 944), 3);
    add_background_object(create_aquabrick4_699(1656, 560), 3);
    add_background_object(create_atsewerpipe1_692(1472, 1056), 3);
    add_background_object(create_atcolumn_726(1776, 1376), 3);
    add_background_object(create_atsewerpipe9_689(912, 1456), 3);
    add_background_object(create_atsewerpipe11_703(1040, 1456), 3);
    add_background_object(create_atsewerpipe1_692(1344, 1056), 3);
    add_background_object(create_atsewerpipe1_692(1216, 1056), 3);
    add_background_object(create_aquabrickarch1_690(752, 1392), 3);
    add_background_object(create_aquabrickarch3_727(624, 1072), 3);
    add_background_object(create_atsewerpipe9_689(416, 1184), 3);
    add_background_object(create_atsewerpipe11_703(544, 1184), 3);
    add_background_object(create_atsewerpipe9_689(288, 1184), 3);
    add_background_object(create_atsewerpipe8_704(544, 1344), 3);
    add_background_object(create_sewerpipe12_813(400, 896), 3);
    add_background_object(create_sewerpipe13_814(1136, 528), 3);
    add_background_object(create_aquabrickarch2_713(880, 1296), 3);
    add_background_object(create_aquabrickarch1_690(880, 1424), 3);
    add_background_object(create_aquabrickarch1_690(880, 1488), 3);
    add_background_object(create_aquabrickarch1_690(880, 1552), 3);
    add_background_object(create_aquabrick10_701(1184, 1632), 3);
    add_background_object(create_aquabrick3_714(1280, 1600), 3);
    add_background_object(create_atsewerpipe6_693(1024, 928), 3);
    add_background_object(create_atsewerpipe1_692(896, 896), 3);
    add_background_object(create_atsewerpipe1_692(768, 896), 3);
    add_background_object(create_atsewerpipe1_692(640, 896), 3);
    add_background_object(create_aquabrick21_698(384, 368), 3);
    add_background_object(create_aquabrick5_706(128, 368), 3);
    add_background_object(create_aquabrick5_706(512, 368), 3);
    add_background_object(create_aquabrick21_698(1152, 368), 3);
    add_background_object(create_atladder_729(-152, 968), 3);
    add_background_object(create_aquabrick1_700(-544, 856), 3);
    add_background_object(create_aquabrick10_701(-512, 824), 3);
    add_background_object(create_aquabrick11_711(-480, 856), 3);
    add_background_object(create_aquabrick13_733(-544, 968), 3);
    add_background_object(create_aquabrick14_715(-544, 984), 3);
    add_background_object(create_aquabrick15_708(-544, 1048), 3);
    add_background_object(create_aquabrick16_707(-472, 1048), 3);
    add_background_object(create_aquabrick17_734(-592, 1080), 3);
    add_background_object(create_aquabrick18_736(-592, 1080), 3);
    add_background_object(create_aquabrick19_735(1088, 840), 3);
    add_background_object(create_aquabrick20_737(1088, 840), 3);
    add_background_object(create_aquabrick2_728(-528, 1088), 3);
    add_background_object(create_aquabrick21_698(-592, 1280), 3);
    add_background_object(create_aquabrick22_747(-592, 1408), 3);
    add_background_object(create_aquabrick23_748(-464, 1408), 3);
    add_background_object(create_aquabrick3_714(-464, 1280), 3);
    add_background_object(create_aquabrick4_699(-472, 984), 3);
    add_background_object(create_aquabrick5_706(-336, 1280), 3);
    add_background_object(create_aquabrick6_730(-464, 968), 3);
    add_background_object(create_aquabrick7_749(-608, 1392), 3);
    add_background_object(create_aquabrick8_750(-464, 1392), 3);
    add_background_object(create_aquabrick9_742(-464, 1088), 3);
    add_background_object(create_aquabrickarch1_690(-224, 1536), 3);
    add_background_object(create_aquabrickarch2_713(-224, 1408), 3);
    add_background_object(create_aquabrickarch3_727(-400, 1408), 3);
    add_background_object(create_aquadirt_712(-544, 896), 3);
    add_background_object(create_aquadirt2_697(-544, 888), 3);
    add_background_object(create_aquadirt3_725(-480, 888), 3);
    add_background_object(create_aquadirt4_721(-352, 880), 3);
    add_background_object(create_aquadirt5_717(-224, 880), 3);
    add_background_object(create_aquadirt6_702(-544, 912), 3);
    add_background_object(create_aquaplant1_691(-544, 824), 3);
    add_background_object(create_aquaplant2_716(-416, 824), 3);
    add_background_object(create_lightray1_680(-376, 944), 3);
    add_background_object(create_lightray2_687(-392, 976), 3);
    add_background_object(create_aquabrick34_808(-376, 1624), 3);
    add_background_object(create_aquabrickback2_788(-304, 944), 3);
    add_background_object(create_atsewerpipe1_692(128, 496), 3);
    add_background_object(create_aquabrick2_728(128, 624), 3);
    add_background_object(create_aquabrick2_728(192, 624), 3);
    add_background_object(create_aquabrick1_700(128, 640), 3);
    add_background_object(create_aquabrick1_700(192, 640), 3);
    add_background_object(create_aquabrick3_714(128, 672), 3);
    add_background_object(create_atsewerpipe1_692(256, 496), 3);
    add_background_object(create_aquabrick2_728(256, 624), 3);
    add_background_object(create_aquabrick2_728(320, 624), 3);
    add_background_object(create_aquabrick1_700(256, 640), 3);
    add_background_object(create_aquabrick1_700(320, 640), 3);
    add_background_object(create_aquabrick3_714(256, 672), 3);
    add_background_object(create_atsewerpipe1_692(384, 496), 3);
    add_background_object(create_aquabrick2_728(384, 624), 3);
    add_background_object(create_aquabrick2_728(448, 624), 3);
    add_background_object(create_aquabrick1_700(384, 640), 3);
    add_background_object(create_aquabrick1_700(448, 640), 3);
    add_background_object(create_aquabrick3_714(384, 672), 3);
    add_background_object(create_aquabrick1_700(128, 496), 3);
    add_background_object(create_aquabrick1_700(192, 496), 3);
    add_background_object(create_aquabrick3_714(128, 400), 3);
    add_background_object(create_aquabrick3_714(256, 432), 3);
    add_background_object(create_aquabrick1_700(384, 496), 3);
    add_background_object(create_aquabrick1_700(448, 496), 3);
    add_background_object(create_aquabrick3_714(384, 400), 3);
    add_background_object(create_aquabrick3_714(128, 368), 3);
    add_background_object(create_aquabrick3_714(256, 368), 3);
    add_background_object(create_aquabrick3_714(384, 368), 3);
    add_background_object(create_aquabrick3_714(128, 736), 3);
    add_background_object(create_aquabrick3_714(256, 736), 3);
    add_background_object(create_aquabrick3_714(384, 736), 3);
    add_background_object(create_aquabrick3_714(128, 800), 3);
    add_background_object(create_aquabrick3_714(256, 800), 3);
    add_background_object(create_aquabrick3_714(384, 800), 3);
    add_background_object(create_aquabrick3_714(128, 304), 3);
    add_background_object(create_aquabrick3_714(256, 304), 3);
    add_background_object(create_aquabrick3_714(384, 304), 3);
    add_background_object(create_atsewerpipe1_692(512, 496), 3);
    add_background_object(create_aquabrick2_728(512, 624), 3);
    add_background_object(create_aquabrick2_728(576, 624), 3);
    add_background_object(create_aquabrick1_700(512, 640), 3);
    add_background_object(create_aquabrick1_700(576, 640), 3);
    add_background_object(create_aquabrick3_714(512, 672), 3);
    add_background_object(create_aquabrick1_700(512, 496), 3);
    add_background_object(create_aquabrick1_700(576, 496), 3);
    add_background_object(create_aquabrick3_714(512, 400), 3);
    add_background_object(create_aquabrick3_714(512, 368), 3);
    add_background_object(create_aquabrick3_714(512, 736), 3);
    add_background_object(create_aquabrick3_714(512, 800), 3);
    add_background_object(create_aquabrick3_714(512, 304), 3);
    add_background_object(create_atsewerpipe1_692(640, 496), 3);
    add_background_object(create_aquabrick2_728(640, 624), 3);
    add_background_object(create_aquabrick2_728(704, 624), 3);
    add_background_object(create_aquabrick1_700(640, 640), 3);
    add_background_object(create_aquabrick1_700(704, 640), 3);
    add_background_object(create_aquabrick3_714(640, 672), 3);
    add_background_object(create_atsewerpipe1_692(768, 496), 3);
    add_background_object(create_aquabrick2_728(768, 624), 3);
    add_background_object(create_aquabrick2_728(832, 624), 3);
    add_background_object(create_aquabrick1_700(768, 640), 3);
    add_background_object(create_aquabrick1_700(832, 640), 3);
    add_background_object(create_aquabrick3_714(768, 672), 3);
    add_background_object(create_aquabrick3_714(640, 432), 3);
    add_background_object(create_aquabrick3_714(768, 432), 3);
    add_background_object(create_aquabrick3_714(640, 368), 3);
    add_background_object(create_aquabrick3_714(768, 368), 3);
    add_background_object(create_aquabrick3_714(640, 736), 3);
    add_background_object(create_aquabrick3_714(768, 736), 3);
    add_background_object(create_aquabrick3_714(640, 800), 3);
    add_background_object(create_aquabrick3_714(768, 800), 3);
    add_background_object(create_aquabrick3_714(640, 304), 3);
    add_background_object(create_aquabrick3_714(768, 304), 3);
    add_background_object(create_atsewerpipe1_692(896, 496), 3);
    add_background_object(create_aquabrick2_728(896, 624), 3);
    add_background_object(create_aquabrick2_728(960, 624), 3);
    add_background_object(create_aquabrick1_700(896, 640), 3);
    add_background_object(create_aquabrick1_700(960, 640), 3);
    add_background_object(create_aquabrick3_714(896, 672), 3);
    add_background_object(create_aquabrick3_714(896, 432), 3);
    add_background_object(create_aquabrick3_714(896, 368), 3);
    add_background_object(create_aquabrick3_714(896, 736), 3);
    add_background_object(create_aquabrick3_714(896, 800), 3);
    add_background_object(create_aquabrick3_714(896, 304), 3);
    add_background_object(create_atsewerpipe1_692(1024, 496), 3);
    add_background_object(create_aquabrick2_728(1024, 624), 3);
    add_background_object(create_aquabrick2_728(1088, 624), 3);
    add_background_object(create_aquabrick1_700(1024, 640), 3);
    add_background_object(create_aquabrick1_700(1088, 640), 3);
    add_background_object(create_aquabrick3_714(1024, 432), 3);
    add_background_object(create_aquabrick3_714(1024, 368), 3);
    add_background_object(create_aquabrick3_714(1024, 304), 3);
    add_background_object(create_aquabrick1_700(1152, 496), 3);
    add_background_object(create_aquabrick1_700(1216, 496), 3);
    add_background_object(create_aquabrick3_714(1152, 400), 3);
    add_background_object(create_aquabrick3_714(1152, 368), 3);
    add_background_object(create_aquabrick3_714(1152, 304), 3);
    add_background_object(create_aquabrick1_700(1088, 464), 3);
    add_background_object(create_aquabrick1_700(1024, 464), 3);
    add_background_object(create_aquabrick1_700(960, 464), 3);
    add_background_object(create_aquabrick1_700(896, 464), 3);
    add_background_object(create_aquabrick1_700(832, 464), 3);
    add_background_object(create_aquabrick1_700(768, 464), 3);
    add_background_object(create_aquabrick1_700(704, 464), 3);
    add_background_object(create_aquabrick1_700(640, 464), 3);
    add_background_object(create_aquabrick16_707(632, 496), 3);
    add_background_object(create_aquabrick15_708(1136, 496), 3);
    add_background_object(create_aquabrick1_700(320, 464), 3);
    add_background_object(create_aquabrick1_700(256, 464), 3);
    add_background_object(create_aquabrick16_707(248, 496), 3);
    add_background_object(create_aquabrick15_708(368, 496), 3);
    add_background_object(create_atsewerpipe1_692(0, 496), 3);
    add_background_object(create_aquabrick2_728(0, 624), 3);
    add_background_object(create_aquabrick2_728(64, 624), 3);
    add_background_object(create_aquabrick1_700(0, 640), 3);
    add_background_object(create_aquabrick1_700(64, 640), 3);
    add_background_object(create_aquabrick3_714(0, 672), 3);
    add_background_object(create_aquabrick1_700(0, 496), 3);
    add_background_object(create_aquabrick1_700(64, 496), 3);
    add_background_object(create_aquabrick3_714(0, 432), 3);
    add_background_object(create_aquabrick3_714(0, 368), 3);
    add_background_object(create_aquabrick3_714(0, 736), 3);
    add_background_object(create_aquabrick3_714(0, 800), 3);
    add_background_object(create_aquabrick3_714(0, 304), 3);
    add_background_object(create_aquabrick21_698(1280, 496), 3);
    add_background_object(create_aquabrick3_714(1280, 368), 3);
    add_background_object(create_aquabrick3_714(1280, 304), 3);
    add_background_object(create_aquabrick3_714(1280, 432), 3);
    add_background_object(create_aquabrick6_730(1152, 624), 3);
    add_background_object(create_aquabrick5_706(1024, 672), 3);
    add_background_object(create_aquabrick4_699(1144, 640), 3);
    add_background_object(create_aquabrick4_699(1144, 704), 3);
    add_background_object(create_aquabrick14_715(1264, 528), 3);
    add_background_object(create_aquabrick21_698(1280, 752), 3);
    add_background_object(create_aquabrick14_715(1264, 720), 3);
    add_background_object(create_aquabrick31_807(1024, 800), 3);
    add_background_object(create_aquabrick4_699(1144, 752), 3);
    add_background_object(create_aquabrick14_715(1264, 784), 3);
    add_background_object(create_aquabrick21_698(1280, 880), 3);
    add_background_object(create_aquabrick21_698(1280, 944), 3);
    add_background_object(create_aquabrick1_700(1088, 1040), 3);
    add_background_object(create_aquabrick1_700(1152, 1040), 3);
    add_background_object(create_aquabrick1_700(1216, 1040), 3);
    add_background_object(create_aquabrick1_700(896, 1040), 3);
    add_background_object(create_aquabrick1_700(960, 1040), 3);
    add_background_object(create_aquabrick1_700(1024, 1040), 3);
    add_background_object(create_aquabrick2_728(896, 1024), 3);
    add_background_object(create_aquabrick2_728(960, 1024), 3);
    add_background_object(create_aquabrick2_728(1024, 1024), 3);
    add_background_object(create_aquabrick1_700(896, 864), 3);
    add_background_object(create_aquabrick1_700(960, 864), 3);
    add_background_object(create_aquabrick1_700(1024, 864), 3);
    add_background_object(create_aquabrick15_708(1008, 912), 3);
    add_background_object(create_aquabrick33_810(1024, 800), 3);
    add_background_object(create_aquabrick15_708(1008, 896), 3);
    add_background_object(create_aquabrick1_700(768, 864), 3);
    add_background_object(create_aquabrick1_700(832, 864), 3);
    add_background_object(create_aquabrick1_700(768, 1040), 3);
    add_background_object(create_aquabrick1_700(832, 1040), 3);
    add_background_object(create_aquabrick2_728(768, 1024), 3);
    add_background_object(create_aquabrick2_728(832, 1024), 3);
    add_background_object(create_aquabrick1_700(640, 864), 3);
    add_background_object(create_aquabrick1_700(704, 864), 3);
    add_background_object(create_aquabrick1_700(640, 1040), 3);
    add_background_object(create_aquabrick1_700(704, 1040), 3);
    add_background_object(create_aquabrick2_728(640, 1024), 3);
    add_background_object(create_aquabrick2_728(704, 1024), 3);
    add_background_object(create_aquabrick3_714(1408, 304), 3);
    add_background_object(create_aquabrick3_714(1408, 368), 3);
    add_background_object(create_aquabrick3_714(1408, 432), 3);
    add_background_object(create_aquabrick3_714(1408, 496), 3);
    add_background_object(create_aquabrick3_714(1408, 560), 3);
    add_background_object(create_aquabrick3_714(1408, 752), 3);
    add_background_object(create_aquabrick3_714(1408, 816), 3);
    add_background_object(create_aquabrick3_714(1408, 880), 3);
    add_background_object(create_aquabrick3_714(1408, 944), 3);
    add_background_object(create_aquabrick3_714(1408, 1008), 3);
    add_background_object(create_aquabrick1_700(512, 864), 3);
    add_background_object(create_aquabrick1_700(576, 864), 3);
    add_background_object(create_aquabrick1_700(384, 864), 3);
    add_background_object(create_aquabrick1_700(448, 864), 3);
    add_background_object(create_atsewerpipe6_693(1152, 528), 3);
    add_background_object(create_atsewerpipe6_693(1152, 560), 3);
    add_background_object(create_atsewerpipe6_693(1152, 592), 3);
    add_background_object(create_atsewerpipe6_693(1024, 992), 3);
    add_background_object(create_atsewerpipe6_693(1024, 960), 3);
    add_background_object(create_aquabrick3_714(128, 864), 3);
    add_background_object(create_aquabrick3_714(128, 928), 3);
    add_background_object(create_aquabrick3_714(128, 992), 3);
    add_background_object(create_aquabrick3_714(0, 864), 3);
    add_background_object(create_aquabrick3_714(0, 928), 3);
    add_background_object(create_aquabrick3_714(0, 992), 3);
    add_background_object(create_aquabrick3_714(128, 1056), 3);
    add_background_object(create_aquabrick3_714(128, 1120), 3);
    add_background_object(create_aquabrick3_714(128, 1184), 3);
    add_background_object(create_aquabrick3_714(0, 1056), 3);
    add_background_object(create_aquabrick3_714(0, 1120), 3);
    add_background_object(create_aquabrick3_714(0, 1184), 3);
    add_background_object(create_aquabrick5_706(256, 864), 3);
    add_background_object(create_aquabrick5_706(256, 992), 3);
    add_background_object(create_aquabrick5_706(256, 1120), 3);
    add_background_object(create_aquabrick4_699(376, 896), 3);
    add_background_object(create_aquabrick4_699(376, 960), 3);
    add_background_object(create_aquabrick4_699(376, 1024), 3);
    add_background_object(create_aquabrick4_699(376, 1088), 3);
    add_background_object(create_aquabrick4_699(376, 1152), 3);
    add_background_object(create_aquabrick9_742(384, 1216), 3);
    add_background_object(create_aquabrick5_706(224, 1232), 3);
    add_background_object(create_aquabrick3_714(128, 1312), 3);
    add_background_object(create_aquabrick3_714(128, 1376), 3);
    add_background_object(create_aquabrick3_714(0, 1312), 3);
    add_background_object(create_aquabrick3_714(0, 1376), 3);
    add_background_object(create_aquabrick5_706(224, 1360), 3);
    add_background_object(create_aquabrick5_706(256, 1440), 3);
    add_background_object(create_aquabrick3_714(128, 1440), 3);
    add_background_object(create_aquabrick3_714(128, 1504), 3);
    add_background_object(create_aquabrick3_714(0, 1440), 3);
    add_background_object(create_aquabrick3_714(0, 1504), 3);
    add_background_object(create_aquabrick13_733(624, 1024), 3);
    add_background_object(create_aquabrick4_699(344, 1360), 3);
    add_background_object(create_aquabrick2_728(352, 1424), 3);
    add_background_object(create_aquabrick1_700(384, 1440), 3);
    add_background_object(create_aquabrick2_728(384, 1424), 3);
    add_background_object(create_aquabrick3_714(128, 1248), 3);
    add_background_object(create_aquabrick3_714(0, 1248), 3);
    add_background_object(create_aquabrick4_699(344, 1296), 3);
    add_background_object(create_aquabrick3_714(256, 1504), 3);
    add_background_object(create_aquabrick3_714(384, 1472), 3);
    add_background_object(create_aquabrick3_714(320, 1472), 3);
    add_background_object(create_aquabrick3_714(384, 1536), 3);
    add_background_object(create_aquabrick3_714(256, 1568), 3);
    add_background_object(create_aquabrick3_714(128, 1568), 3);
    add_background_object(create_aquabrick3_714(0, 1568), 3);
    add_background_object(create_aquabrick1_700(448, 1440), 3);
    add_background_object(create_aquabrick2_728(448, 1424), 3);
    add_background_object(create_aquabrick1_700(512, 1440), 3);
    add_background_object(create_aquabrick2_728(512, 1424), 3);
    add_background_object(create_aquabrick3_714(512, 1472), 3);
    add_background_object(create_aquabrick3_714(512, 1536), 3);
    add_background_object(create_aquabrick1_700(576, 1440), 3);
    add_background_object(create_aquabrick2_728(576, 1424), 3);
    add_background_object(create_aquabrick3_714(384, 1600), 3);
    add_background_object(create_aquabrick3_714(512, 1600), 3);
    add_background_object(create_aquabrick3_714(256, 1632), 3);
    add_background_object(create_aquabrick3_714(128, 1632), 3);
    add_background_object(create_aquabrick3_714(0, 1632), 3);
    add_background_object(create_aquabrick3_714(384, 1664), 3);
    add_background_object(create_aquabrick3_714(512, 1664), 3);
    add_background_object(create_aquabrick1_700(640, 1440), 3);
    add_background_object(create_aquabrick2_728(640, 1424), 3);
    add_background_object(create_aquabrick3_714(640, 1472), 3);
    add_background_object(create_aquabrick3_714(640, 1536), 3);
    add_background_object(create_aquabrick1_700(704, 1440), 3);
    add_background_object(create_aquabrick2_728(704, 1424), 3);
    add_background_object(create_aquabrick1_700(768, 1440), 3);
    add_background_object(create_aquabrick2_728(768, 1424), 3);
    add_background_object(create_aquabrick1_700(832, 1440), 3);
    add_background_object(create_aquabrick2_728(832, 1424), 3);
    add_background_object(create_aquabrick3_714(640, 1600), 3);
    add_background_object(create_aquabrick3_714(768, 1664), 3);
    add_background_object(create_aquabrick3_714(640, 1664), 3);
    add_background_object(create_aquabrick3_714(768, 1728), 3);
    add_background_object(create_atsewerpipe6_693(624, 896), 3);
    add_background_object(create_atsewerpipe6_693(624, 928), 3);
    add_background_object(create_atsewerpipe6_693(624, 960), 3);
    add_background_object(create_atsewerpipe6_693(624, 992), 3);
    add_background_object(create_aquabrick1_700(640, 1072), 3);
    add_background_object(create_aquabrick1_700(640, 1104), 3);
    add_background_object(create_aquabrick1_700(640, 1136), 3);
    add_background_object(create_aquabrick1_700(704, 1136), 3);
    add_background_object(create_aquabrick14_715(624, 1040), 3);
    add_background_object(create_aquabrick4_699(696, 1072), 3);
    add_background_object(create_aquabrick2_728(704, 1120), 3);
    add_background_object(create_aquabrick14_715(624, 1104), 3);
    add_background_object(create_aquabrick15_708(624, 1136), 3);
    add_background_object(create_aquabrick6_730(768, 1120), 3);
    add_background_object(create_aquabrick16_707(760, 1136), 3);
    add_background_object(create_aquabrick5_706(768, 1472), 3);
    add_background_object(create_aquabrick1_700(896, 1632), 3);
    add_background_object(create_aquabrick1_700(960, 1632), 3);
    add_background_object(create_aquabrick1_700(1024, 1888), 3);
    add_background_object(create_aquabrick1_700(1088, 1888), 3);
    add_background_object(create_aquabrick6_730(896, 1424), 3);
    add_background_object(create_aquabrick4_699(888, 1440), 3);
    add_background_object(create_aquabrick4_699(888, 1504), 3);
    add_background_object(create_aquabrick2_728(960, 1616), 3);
    add_background_object(create_aquabrick2_728(1024, 1872), 3);
    add_background_object(create_aquabrick3_714(384, 1728), 3);
    add_background_object(create_aquabrick3_714(512, 1728), 3);
    add_background_object(create_aquabrick3_714(640, 1728), 3);
    add_background_object(create_aquabrick3_714(256, 1696), 3);
    add_background_object(create_aquabrick5_706(768, 1536), 3);
    add_background_object(create_aquabrick4_699(888, 1568), 3);
    add_background_object(create_aquabrickslope3_731(1152, 1584), 3);
    add_background_object(create_aquabrickslope4_732(1280, 1552), 3);
    add_background_object(create_aquabrick3_714(1280, 1664), 3);
    add_background_object(create_aquabrick3_714(1280, 1728), 3);
    add_background_object(create_aquabrick1_700(1408, 1568), 3);
    add_background_object(create_aquabrick1_700(1472, 1568), 3);
    add_background_object(create_aquabrick3_714(1408, 1600), 3);
    add_background_object(create_aquabrick3_714(1408, 1664), 3);
    add_background_object(create_aquabrick2_728(1408, 1552), 3);
    add_background_object(create_aquabrick3_714(1408, 1728), 3);
    add_background_object(create_aquabrick1_700(1472, 1200), 3);
    add_background_object(create_aquabrick1_700(1408, 1200), 3);
    add_background_object(create_aquabrick1_700(1088, 1200), 3);
    add_background_object(create_aquabrick1_700(1472, 1232), 3);
    add_background_object(create_aquabrick1_700(1088, 1232), 3);
    add_background_object(create_aquabrick2_728(1472, 1184), 3);
    add_background_object(create_aquabrick2_728(1408, 1184), 3);
    add_background_object(create_aquabrick2_728(1088, 1184), 3);
    add_background_object(create_aquabrick13_733(1072, 1184), 3);
    add_background_object(create_aquabrick14_715(1072, 1200), 3);
    add_background_object(create_aquabrick1_700(1088, 1264), 3);
    add_background_object(create_aquabrick1_700(1152, 1264), 3);
    add_background_object(create_aquabrick1_700(960, 1264), 3);
    add_background_object(create_aquabrick1_700(896, 1264), 3);
    add_background_object(create_aquabrick2_728(960, 1248), 3);
    add_background_object(create_aquabrick2_728(896, 1248), 3);
    add_background_object(create_aquabrick13_733(880, 1248), 3);
    add_background_object(create_aquabrick15_708(880, 1264), 3);
    add_background_object(create_aquabrick1_700(1216, 1264), 3);
    add_background_object(create_aquabrick1_700(1280, 1264), 3);
    add_background_object(create_aquabrick1_700(1344, 1264), 3);
    add_background_object(create_aquabrick1_700(1024, 1264), 3);
    add_background_object(create_aquabrick2_728(1024, 1248), 3);
    add_background_object(create_aquabrick1_700(1408, 1264), 3);
    add_background_object(create_aquabrick1_700(1472, 1264), 3);
    add_background_object(create_aquabrick11_711(1408, 1232), 3);
    add_background_object(create_aquabrick1_700(1344, 1200), 3);
    add_background_object(create_aquabrick1_700(1280, 1200), 3);
    add_background_object(create_aquabrick1_700(1344, 1232), 3);
    add_background_object(create_aquabrick2_728(1344, 1184), 3);
    add_background_object(create_aquabrick2_728(1280, 1184), 3);
    add_background_object(create_aquabrick11_711(1280, 1232), 3);
    add_background_object(create_aquabrick1_700(1216, 1200), 3);
    add_background_object(create_aquabrick1_700(1152, 1200), 3);
    add_background_object(create_aquabrick1_700(1216, 1232), 3);
    add_background_object(create_aquabrick2_728(1216, 1184), 3);
    add_background_object(create_aquabrick2_728(1152, 1184), 3);
    add_background_object(create_aquabrick11_711(1152, 1232), 3);
    add_background_object(create_aquabrick1_700(1472, 1072), 3);
    add_background_object(create_aquabrick1_700(1408, 1072), 3);
    add_background_object(create_aquabrick1_700(1344, 1072), 3);
    add_background_object(create_aquabrick1_700(1280, 1072), 3);
    add_background_object(create_aquabrick1_700(1216, 1072), 3);
    add_background_object(create_aquabrick15_708(1200, 1072), 3);
    add_background_object(create_aquabrickarch1_690(752, 1200), 3);
    add_background_object(create_aquabrickarch1_690(752, 1264), 3);
    add_background_object(create_aquabrickarch1_690(752, 1328), 3);
    add_background_object(create_atsewerpipe6_693(1200, 1104), 3);
    add_background_object(create_atsewerpipe6_693(1200, 1128), 3);
    add_background_object(create_atsewerpipe6_693(1200, 1152), 3);
    add_background_object(create_aquabrick2_728(1080, 1448), 3);
    add_background_object(create_aquabrick13_733(1064, 1448), 3);
    add_background_object(create_aquabrick1_700(1080, 1464), 3);
    add_background_object(create_aquabrick15_708(1064, 1464), 3);
    add_background_object(create_aquabrick2_728(1144, 1448), 3);
    add_background_object(create_aquabrick1_700(1144, 1464), 3);
    add_background_object(create_aquabrick6_730(1208, 1448), 3);
    add_background_object(create_aquabrick16_707(1200, 1464), 3);
    add_background_object(create_aquabrick21_698(1536, 1472), 3);
    add_background_object(create_aquabrick3_714(1536, 1600), 3);
    add_background_object(create_aquabrick3_714(1536, 1664), 3);
    add_background_object(create_aquabrick3_714(1536, 1728), 3);
    add_background_object(create_aquabrick14_715(1520, 1504), 3);
    add_background_object(create_aquabrick2_728(1472, 1552), 3);
    add_background_object(create_aquabrick1_700(1536, 1440), 3);
    add_background_object(create_aquabrick1_700(1600, 1440), 3);
    add_background_object(create_aquabrick14_715(1520, 1440), 3);
    add_background_object(create_aquabrick2_728(1600, 1424), 3);
    add_background_object(create_aquabrick2_728(1536, 1424), 3);
    add_background_object(create_aquabrick13_733(1520, 1424), 3);
    add_background_object(create_aquabrick1_700(1664, 1440), 3);
    add_background_object(create_aquabrick1_700(1728, 1440), 3);
    add_background_object(create_aquabrick2_728(1728, 1424), 3);
    add_background_object(create_aquabrick2_728(1664, 1424), 3);
    add_background_object(create_aquabrick3_714(1664, 1600), 3);
    add_background_object(create_aquabrick3_714(1664, 1664), 3);
    add_background_object(create_aquabrick3_714(1664, 1728), 3);
    add_background_object(create_aquabrick3_714(1664, 1472), 3);
    add_background_object(create_aquabrick3_714(1664, 1536), 3);
    add_background_object(create_aquabrick1_700(1792, 1440), 3);
    add_background_object(create_aquabrick1_700(1856, 1440), 3);
    add_background_object(create_aquabrick2_728(1856, 1424), 3);
    add_background_object(create_aquabrick2_728(1792, 1424), 3);
    add_background_object(create_aquabrick3_714(1792, 1600), 3);
    add_background_object(create_aquabrick3_714(1792, 1664), 3);
    add_background_object(create_aquabrick3_714(1792, 1728), 3);
    add_background_object(create_aquabrick3_714(1792, 1472), 3);
    add_background_object(create_aquabrick3_714(1792, 1536), 3);
    add_background_object(create_aquabrick1_700(1920, 1440), 3);
    add_background_object(create_aquabrick1_700(1984, 1440), 3);
    add_background_object(create_aquabrick2_728(1984, 1424), 3);
    add_background_object(create_aquabrick2_728(1920, 1424), 3);
    add_background_object(create_aquabrick3_714(1920, 1600), 3);
    add_background_object(create_aquabrick3_714(1920, 1664), 3);
    add_background_object(create_aquabrick3_714(1920, 1472), 3);
    add_background_object(create_aquabrick3_714(1920, 1536), 3);
    add_background_object(create_aquabrick3_714(384, 1888), 3);
    add_background_object(create_aquabrick3_714(896, 1920), 3);
    add_background_object(create_aquabrick3_714(1024, 1920), 3);
    add_background_object(create_aquabrick3_714(384, 1792), 3);
    add_background_object(create_aquabrick3_714(256, 1888), 3);
    add_background_object(create_aquabrick3_714(256, 1760), 3);
    add_background_object(create_aquabrick3_714(1536, 1792), 3);
    add_background_object(create_aquabrick3_714(1664, 1792), 3);
    add_background_object(create_aquabrick3_714(1792, 1792), 3);
    add_background_object(create_aquabrick3_714(384, 1952), 3);
    add_background_object(create_aquabrick3_714(896, 1984), 3);
    add_background_object(create_aquabrick3_714(1024, 1984), 3);
    add_background_object(create_aquabrick3_714(384, 1856), 3);
    add_background_object(create_aquabrick3_714(256, 1952), 3);
    add_background_object(create_aquabrick3_714(256, 1824), 3);
    add_background_object(create_aquabrick3_714(1664, 1856), 3);
    add_background_object(create_aquabrick3_714(1792, 1856), 3);
    add_background_object(create_aquabrick3_714(128, 1696), 3);
    add_background_object(create_aquabrick3_714(0, 1696), 3);
    add_background_object(create_aquabrick3_714(128, 1760), 3);
    add_background_object(create_aquabrick3_714(0, 1760), 3);
    add_background_object(create_aquabrick3_714(128, 1824), 3);
    add_background_object(create_aquabrick3_714(0, 1824), 3);
    add_background_object(create_aquabrick1_700(1600, 1200), 3);
    add_background_object(create_aquabrick1_700(1536, 1200), 3);
    add_background_object(create_aquabrick1_700(1600, 1232), 3);
    add_background_object(create_aquabrick2_728(1600, 1184), 3);
    add_background_object(create_aquabrick2_728(1536, 1184), 3);
    add_background_object(create_aquabrick1_700(1536, 1264), 3);
    add_background_object(create_aquabrick1_700(1600, 1264), 3);
    add_background_object(create_aquabrick11_711(1536, 1232), 3);
    add_background_object(create_aquabrick6_730(1664, 1184), 3);
    add_background_object(create_aquabrick4_699(1656, 1200), 3);
    add_background_object(create_aquabrick16_707(1656, 1264), 3);
    add_background_object(create_atcolumn_726(1776, 1184), 3);
    add_background_object(create_atcolumn_726(1776, 1280), 3);
    add_background_object(create_atcolumn_726(1776, 992), 3);
    add_background_object(create_atcolumn_726(1776, 1088), 3);
    add_background_object(create_atcolumn_726(1776, 800), 3);
    add_background_object(create_atcolumn_726(1776, 896), 3);
    add_background_object(create_aquabrick5_706(1536, 944), 3);
    add_background_object(create_aquabrick1_700(1600, 1072), 3);
    add_background_object(create_aquabrick1_700(1536, 1072), 3);
    add_background_object(create_aquabrick16_707(1656, 1072), 3);
    add_background_object(create_aquabrick4_699(1656, 1008), 3);
    add_background_object(create_aquabrick4_699(1656, 944), 3);
    add_background_object(create_aquabrick5_706(1536, 816), 3);
    add_background_object(create_aquabrick4_699(1656, 880), 3);
    add_background_object(create_aquabrick4_699(1656, 816), 3);
    add_background_object(create_aquabrick5_706(1536, 752), 3);
    add_background_object(create_aquabrick4_699(1656, 752), 3);
    add_background_object(create_aquabrick4_699(1656, 688), 3);
    add_background_object(create_atcolumn_726(1776, 704), 3);
    add_background_object(create_atsewerpipe6_693(1600, 1104), 3);
    add_background_object(create_atsewerpipe6_693(1600, 1152), 3);
    add_background_object(create_atsewerpipe6_693(1600, 1128), 3);
    add_background_object(create_aquabrick4_699(1656, 624), 3);
    add_background_object(create_atcolumn_726(1776, 608), 3);
    add_background_object(create_aquabrick1_700(1984, 592), 3);
    add_background_object(create_aquabrick1_700(1984, 560), 3);
    add_background_object(create_aquabrick3_714(1536, 304), 3);
    add_background_object(create_aquabrick3_714(1536, 368), 3);
    add_background_object(create_aquabrick3_714(1536, 432), 3);
    add_background_object(create_aquabrick3_714(1536, 496), 3);
    add_background_object(create_aquabrick3_714(1664, 304), 3);
    add_background_object(create_aquabrick3_714(1664, 368), 3);
    add_background_object(create_aquabrick3_714(1664, 432), 3);
    add_background_object(create_aquabrick3_714(1664, 496), 3);
    add_background_object(create_aquabrick3_714(1792, 304), 3);
    add_background_object(create_aquabrick3_714(1792, 368), 3);
    add_background_object(create_aquabrick3_714(1792, 432), 3);
    add_background_object(create_aquabrick3_714(1792, 496), 3);
    add_background_object(create_aquabrick3_714(1920, 304), 3);
    add_background_object(create_aquabrick3_714(1920, 368), 3);
    add_background_object(create_aquabrick3_714(1920, 432), 3);
    add_background_object(create_aquabrick3_714(1920, 496), 3);
    add_background_object(create_aquabrick3_714(2048, 304), 3);
    add_background_object(create_aquabrick3_714(2048, 368), 3);
    add_background_object(create_aquabrick3_714(2048, 432), 3);
    add_background_object(create_aquabrick3_714(2048, 496), 3);
    add_background_object(create_aquabrick3_714(1792, 176), 3);
    add_background_object(create_aquabrick3_714(1792, 240), 3);
    add_background_object(create_aquabrick3_714(1920, 176), 3);
    add_background_object(create_aquabrick3_714(1920, 240), 3);
    add_background_object(create_aquabrick3_714(2048, 176), 3);
    add_background_object(create_aquabrick3_714(2048, 240), 3);
    add_background_object(create_aquabrick3_714(1792, 48), 3);
    add_background_object(create_aquabrick3_714(1792, 112), 3);
    add_background_object(create_aquabrick3_714(1920, 48), 3);
    add_background_object(create_aquabrick3_714(1920, 112), 3);
    add_background_object(create_aquabrick3_714(2048, 48), 3);
    add_background_object(create_aquabrick3_714(2048, 112), 3);
    add_background_object(create_aquabrick3_714(1792, -16), 3);
    add_background_object(create_aquabrick3_714(1920, -16), 3);
    add_background_object(create_aquabrick3_714(2048, -16), 3);
    add_background_object(create_aquabrick5_706(2176, -16), 3);
    add_background_object(create_aquabrick5_706(2176, 112), 3);
    add_background_object(create_aquabrick5_706(2176, 240), 3);
    add_background_object(create_aquabrick5_706(2176, 496), 3);
    add_background_object(create_aquabrick5_706(2176, 560), 3);
    add_background_object(create_aquabrick1_700(2176, 720), 3);
    add_background_object(create_aquabrick1_700(2176, 688), 3);
    add_background_object(create_aquabrick1_700(2240, 720), 3);
    add_background_object(create_aquabrick1_700(2240, 688), 3);
    add_background_object(create_aquabrick4_699(2296, -48), 3);
    add_background_object(create_aquabrick4_699(2296, 16), 3);
    add_background_object(create_aquabrick4_699(2296, 80), 3);
    add_background_object(create_aquabrick4_699(2296, 144), 3);
    add_background_object(create_aquabrick4_699(2296, 208), 3);
    add_background_object(create_aquabrick4_699(2296, 272), 3);
    add_background_object(create_aquabrick4_699(2296, 464), 3);
    add_background_object(create_aquabrick4_699(2296, 528), 3);
    add_background_object(create_aquabrick4_699(2296, 592), 3);
    add_background_object(create_aquabrick4_699(2296, 656), 3);
    add_background_object(create_aquabrick16_707(2296, 720), 3);
    add_background_object(create_aquabrick2_728(1984, 928), 3);
    add_background_object(create_aquabrick1_700(1984, 944), 3);
    add_background_object(create_aquabrick2_728(2112, 928), 3);
    add_background_object(create_aquabrick1_700(2048, 944), 3);
    add_background_object(create_aquabrick13_733(1968, 928), 3);
    add_background_object(create_aquabrick14_715(1968, 944), 3);
    add_background_object(create_aquabrick14_715(1968, 1008), 3);
    add_background_object(create_aquabrick21_698(1984, 1072), 3);
    add_background_object(create_aquabrick1_700(1984, 1200), 3);
    add_background_object(create_aquabrick1_700(2048, 1200), 3);
    add_background_object(create_aquabrick14_715(1968, 1072), 3);
    add_background_object(create_aquabrick14_715(1968, 1136), 3);
    add_background_object(create_aquabrick15_708(1968, 1200), 3);
    add_background_object(create_aquabrick5_706(2176, 368), 3);
    add_background_object(create_aquabrick4_699(2296, 336), 3);
    add_background_object(create_aquabrick4_699(2296, 400), 3);
    add_background_object(create_aquabrick21_698(2048, 560), 3);
    add_background_object(create_aquabrick1_700(2048, 688), 3);
    add_background_object(create_aquabrick1_700(2112, 688), 3);
    add_background_object(create_aquabrick15_708(2032, 688), 3);
    add_background_object(create_aquabrick14_715(2032, 624), 3);
    add_background_object(create_aquabrick15_708(2160, 720), 3);
    add_background_object(create_aquabrick1_700(2112, 1200), 3);
    add_background_object(create_aquabrick1_700(2112, 944), 3);
    add_background_object(create_aquabrick2_728(2048, 928), 3);
    add_background_object(create_aquabrick6_730(2176, 928), 3);
    add_background_object(create_aquabrick16_707(2168, 944), 3);
    add_background_object(create_aquabrick1_700(2176, 976), 3);
    add_background_object(create_aquabrick3_714(2112, 1136), 3);
    add_background_object(create_aquabrick1_700(2176, 1200), 3);
    add_background_object(create_aquabrick3_714(2112, 1072), 3);
    add_background_object(create_aquabrick3_714(2112, 1008), 3);
    add_background_object(create_aquabrick3_714(2240, 1136), 3);
    add_background_object(create_aquabrick3_714(2240, 1072), 3);
    add_background_object(create_aquabrick3_714(2240, 1008), 3);
    add_background_object(create_aquabrick1_700(2240, 1200), 3);
    add_background_object(create_aquabrick1_700(2304, 1200), 3);
    add_background_object(create_aquabrick1_700(2240, 976), 3);
    add_background_object(create_aquabrick1_700(2304, 976), 3);
    add_background_object(create_aquabrick3_714(2496, 1136), 3);
    add_background_object(create_aquabrick3_714(2496, 1072), 3);
    add_background_object(create_aquabrick3_714(2496, 1008), 3);
    add_background_object(create_aquabrick1_700(2496, 1200), 3);
    add_background_object(create_aquabrick1_700(2560, 1200), 3);
    add_background_object(create_aquabrick1_700(2496, 976), 3);
    add_background_object(create_aquabrick1_700(2560, 976), 3);
    add_background_object(create_aquabrick3_714(2624, 1136), 3);
    add_background_object(create_aquabrick3_714(2624, 1072), 3);
    add_background_object(create_aquabrick3_714(2624, 1008), 3);
    add_background_object(create_aquabrick1_700(2624, 1200), 3);
    add_background_object(create_aquabrick1_700(2688, 1200), 3);
    add_background_object(create_aquabrick1_700(2624, 976), 3);
    add_background_object(create_aquabrick15_708(2672, 944), 3);
    add_background_object(create_aquabrick2_728(2688, 928), 3);
    add_background_object(create_aquabrick13_733(2672, 928), 3);
    add_background_object(create_aquabrick3_714(2368, 1136), 3);
    add_background_object(create_aquabrick3_714(2368, 1072), 3);
    add_background_object(create_aquabrick3_714(2368, 1008), 3);
    add_background_object(create_aquabrick1_700(2368, 1200), 3);
    add_background_object(create_aquabrick1_700(2432, 1200), 3);
    add_background_object(create_aquabrick1_700(2368, 976), 3);
    add_background_object(create_aquabrick1_700(2432, 976), 3);
    add_background_object(create_aquabrick2_728(2816, 832), 3);
    add_background_object(create_aquabrick3_714(2752, 1072), 3);
    add_background_object(create_atwaterfaucet_743(2672, 872), 3);
    add_background_object(create_atwaterfaucet2_745(2720, 872), 3);
    add_background_object(create_atwaterfaucet2_745(2784, 872), 3);
    add_background_object(create_aquabrick13_733(2800, 832), 3);
    add_background_object(create_aquabrick15_708(2800, 912), 3);
    add_background_object(create_aquabrick2_728(2752, 928), 3);
    add_background_object(create_aquabrick1_700(2816, 848), 3);
    add_background_object(create_aquabrick1_700(3008, 848), 3);
    add_background_object(create_aquabrick21_698(3072, 752), 3);
    add_background_object(create_aquabrick14_715(3056, 752), 3);
    add_background_object(create_aquabrick15_708(3056, 816), 3);
    add_background_object(create_aquabrick2_728(3008, 832), 3);
    add_background_object(create_aquabrick21_698(3072, 624), 3);
    add_background_object(create_aquabrick14_715(3056, 624), 3);
    add_background_object(create_aquabrick14_715(3056, 688), 3);
    add_background_object(create_aquabrick21_698(3072, 496), 3);
    add_background_object(create_aquabrick14_715(3056, 496), 3);
    add_background_object(create_aquabrick14_715(3056, 560), 3);
    add_background_object(create_aquabrick21_698(3072, 368), 3);
    add_background_object(create_aquabrick14_715(3056, 368), 3);
    add_background_object(create_aquabrick14_715(3056, 432), 3);
    add_background_object(create_aquabrick6_730(2336, 448), 3);
    add_background_object(create_aquabrick21_698(3072, 240), 3);
    add_background_object(create_aquabrick14_715(3056, 304), 3);
    add_background_object(create_aquabrick1_700(3072, 240), 3);
    add_background_object(create_aquabrick1_700(3136, 240), 3);
    add_background_object(create_aquabrick14_715(3056, 240), 3);
    add_background_object(create_aquabrick2_728(3072, 224), 3);
    add_background_object(create_aquabrick2_728(3136, 224), 3);
    add_background_object(create_aquabrick13_733(3056, 224), 3);
    add_background_object(create_aquabrick5_706(3328, 368), 3);
    add_background_object(create_aquabrick5_706(3328, 496), 3);
    add_background_object(create_aquabrick1_700(3584, 592), 3);
    add_background_object(create_aquabrick1_700(3648, 592), 3);
    add_background_object(create_aquabrick1_700(3712, 592), 3);
    add_background_object(create_aquabrick1_700(3776, 592), 3);
    add_background_object(create_aquabrick1_700(3840, 592), 3);
    add_background_object(create_aquabrick1_700(3904, 592), 3);
    add_background_object(create_aquabrick21_698(3968, 496), 3);
    add_background_object(create_aquabrick21_698(3968, 368), 3);
    add_background_object(create_aquabrick20_737(3776, 392), 3);
    add_background_object(create_aquabrick22_747(3968, 240), 3);
    add_background_object(create_aquabrick3_714(3456, 688), 3);
    add_background_object(create_aquabrick3_714(3456, 624), 3);
    add_background_object(create_aquabrick3_714(3584, 688), 3);
    add_background_object(create_aquabrick3_714(3584, 624), 3);
    add_background_object(create_aquabrick3_714(3712, 688), 3);
    add_background_object(create_aquabrick3_714(3712, 624), 3);
    add_background_object(create_aquabrick3_714(3840, 688), 3);
    add_background_object(create_aquabrick3_714(3840, 624), 3);
    add_background_object(create_aquabrick3_714(3968, 688), 3);
    add_background_object(create_aquabrick3_714(3968, 624), 3);
    add_background_object(create_aquabrick7_749(3952, 224), 3);
    add_background_object(create_aquabrick15_708(3952, 368), 3);
    add_background_object(create_aquabrick19_735(3776, 392), 3);
    add_background_object(create_aquabrick3_714(3328, 688), 3);
    add_background_object(create_aquabrick3_714(3328, 624), 3);
    add_background_object(create_aquabrick3_714(3328, 944), 3);
    add_background_object(create_aquabrick3_714(3328, 880), 3);
    add_background_object(create_aquabrick3_714(3328, 816), 3);
    add_background_object(create_aquabrick3_714(3328, 752), 3);
    add_background_object(create_aquabrick3_714(3328, 1008), 3);
    add_background_object(create_aquabrick3_714(3200, 240), 3);
    add_background_object(create_aquabrick1_700(3200, 240), 3);
    add_background_object(create_aquabrick1_700(3264, 240), 3);
    add_background_object(create_aquabrick2_728(3200, 224), 3);
    add_background_object(create_aquabrick2_728(3264, 224), 3);
    add_background_object(create_aquabrick3_714(3200, 688), 3);
    add_background_object(create_aquabrick3_714(3200, 624), 3);
    add_background_object(create_aquabrick3_714(3200, 560), 3);
    add_background_object(create_aquabrick3_714(3200, 496), 3);
    add_background_object(create_aquabrick3_714(3200, 432), 3);
    add_background_object(create_aquabrick3_714(3200, 368), 3);
    add_background_object(create_aquabrick3_714(3200, 304), 3);
    add_background_object(create_aquabrick3_714(3200, 944), 3);
    add_background_object(create_aquabrick3_714(3200, 880), 3);
    add_background_object(create_aquabrick3_714(3200, 816), 3);
    add_background_object(create_aquabrick3_714(3200, 752), 3);
    add_background_object(create_aquabrick3_714(3200, 1008), 3);
    add_background_object(create_aquabrick2_728(3712, 576), 3);
    add_background_object(create_aquabrick2_728(3648, 576), 3);
    add_background_object(create_aquabrick2_728(3584, 576), 3);
    add_background_object(create_aquabrick5_706(3328, 240), 3);
    add_background_object(create_aquabrick1_700(3328, 240), 3);
    add_background_object(create_aquabrick1_700(3392, 240), 3);
    add_background_object(create_aquabrick2_728(3328, 224), 3);
    add_background_object(create_aquabrick2_728(3392, 224), 3);
    add_background_object(create_aquabrick1_700(3456, 592), 3);
    add_background_object(create_aquabrick1_700(3520, 592), 3);
    add_background_object(create_aquabrick2_728(3520, 576), 3);
    add_background_object(create_aquabrick6_730(3456, 224), 3);
    add_background_object(create_aquabrick4_699(3448, 240), 3);
    add_background_object(create_aquabrick4_699(3448, 304), 3);
    add_background_object(create_aquabrick4_699(3448, 368), 3);
    add_background_object(create_aquabrick4_699(3448, 432), 3);
    add_background_object(create_aquabrick4_699(3448, 496), 3);
    add_background_object(create_aquabrick16_707(3448, 560), 3);
    add_background_object(create_aquabrick2_728(3456, 576), 3);
    add_background_object(create_aquabrick21_698(3648, 240), 3);
    add_background_object(create_aquabrick5_706(3712, 240), 3);
    add_background_object(create_aquabrick1_700(3712, 400), 3);
    add_background_object(create_aquabrick1_700(3776, 400), 3);
    add_background_object(create_aquabrick15_708(3632, 400), 3);
    add_background_object(create_aquabrick16_707(3832, 400), 3);
    add_background_object(create_aquabrick4_699(3832, 272), 3);
    add_background_object(create_aquabrick14_715(3632, 336), 3);
    add_background_object(create_aquabrick14_715(3632, 272), 3);
    add_background_object(create_atsewerpipe8_704(3472, 448), 3);
    add_background_object(create_atsewerpipe8_704(3472, 320), 3);
    add_background_object(create_atsewerpipe8_704(3472, 192), 3);
    add_background_object(create_atsewerpipe10_723(3472, 32), 3);
    add_background_object(create_aquabrick1_700(4096, 240), 3);
    add_background_object(create_aquabrick1_700(4160, 240), 3);
    add_background_object(create_aquabrick3_714(4096, 336), 3);
    add_background_object(create_aquabrick2_728(4160, 224), 3);
    add_background_object(create_aquabrick2_728(4096, 224), 3);
    add_background_object(create_aquabrick3_714(4096, 464), 3);
    add_background_object(create_aquabrick3_714(4096, 400), 3);
    add_background_object(create_aquabrick3_714(4096, 592), 3);
    add_background_object(create_aquabrick3_714(4096, 528), 3);
    add_background_object(create_aquabrick3_714(4096, 656), 3);
    add_background_object(create_aquabrick1_700(3648, 208), 3);
    add_background_object(create_aquabrick1_700(3712, 208), 3);
    add_background_object(create_aquabrick1_700(3776, 208), 3);
    add_background_object(create_aquabrick4_699(3832, 208), 3);
    add_background_object(create_aquabrick14_715(3632, 208), 3);
    add_background_object(create_aquabrick1_700(3712, 368), 3);
    add_background_object(create_aquabrick1_700(3776, 368), 3);
    add_background_object(create_aquabrick4_699(3832, 336), 3);
    add_background_object(create_aquabrick6_730(3840, 192), 3);
    add_background_object(create_aquabrick13_733(3632, 192), 3);
    add_background_object(create_aquabrick2_728(3648, 192), 3);
    add_background_object(create_aquabrick2_728(3712, 192), 3);
    add_background_object(create_aquabrick2_728(3776, 192), 3);
    add_background_object(create_atsewerpipe11_703(3632, 32), 3);
    add_background_object(create_watervent_746(3632, 192), 3);
    add_background_object(create_aquabrick14_715(3680, 320), 3);
    add_background_object(create_aquabrick14_715(3680, 256), 3);
    add_background_object(create_aquabrick1_700(3776, 0), 3);
    add_background_object(create_aquabrick15_708(3760, 0), 3);
    add_background_object(create_aquabrick1_700(3840, 0), 3);
    add_background_object(create_aquabrick16_707(3896, 0), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 128), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 64), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 32), 3);
    add_background_object(create_aquabrick4_699(3784, 256), 3);
    add_background_object(create_aquabrick4_699(3784, 320), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 432), 3);
    add_background_object(create_atwaterfaucet3_705(3808, 472), 3);
    add_background_object(create_atwaterfaucet3_705(3648, 432), 3);
    add_background_object(create_atwaterfaucet3_705(3648, 512), 3);
    add_background_object(create_atwaterfaucet3_705(3648, 480), 3);
    add_background_object(create_aquabrick6_730(4224, 224), 3);
    add_background_object(create_aquabrick4_699(4216, 240), 3);
    add_background_object(create_aquabrick1_700(4224, 304), 3);
    add_background_object(create_aquabrick1_700(4288, 304), 3);
    add_background_object(create_aquabrick1_700(4352, 304), 3);
    add_background_object(create_aquabrick1_700(4416, 304), 3);
    add_background_object(create_aquabrick1_700(4480, 304), 3);
    add_background_object(create_aquabrick1_700(4544, 304), 3);
    add_background_object(create_aquabrick3_714(4224, 336), 3);
    add_background_object(create_aquabrick3_714(4224, 464), 3);
    add_background_object(create_aquabrick3_714(4224, 400), 3);
    add_background_object(create_aquabrick3_714(4224, 592), 3);
    add_background_object(create_aquabrick3_714(4224, 528), 3);
    add_background_object(create_aquabrick3_714(4224, 656), 3);
    add_background_object(create_aquabrick3_714(4352, 336), 3);
    add_background_object(create_aquabrick3_714(4352, 464), 3);
    add_background_object(create_aquabrick3_714(4352, 400), 3);
    add_background_object(create_aquabrick3_714(4352, 592), 3);
    add_background_object(create_aquabrick3_714(4352, 528), 3);
    add_background_object(create_aquabrick3_714(4352, 656), 3);
    add_background_object(create_aquabrick3_714(4480, 336), 3);
    add_background_object(create_aquabrick3_714(4480, 464), 3);
    add_background_object(create_aquabrick3_714(4480, 400), 3);
    add_background_object(create_aquabrick3_714(4480, 592), 3);
    add_background_object(create_aquabrick3_714(4480, 528), 3);
    add_background_object(create_aquabrick3_714(4480, 656), 3);
    add_background_object(create_aquabrick21_698(4608, 272), 3);
    add_background_object(create_aquabrick3_714(4608, 336), 3);
    add_background_object(create_aquabrick3_714(4608, 464), 3);
    add_background_object(create_aquabrick3_714(4608, 400), 3);
    add_background_object(create_aquabrick3_714(4608, 592), 3);
    add_background_object(create_aquabrick3_714(4608, 528), 3);
    add_background_object(create_aquabrick3_714(4608, 656), 3);
    add_background_object(create_aquabrick15_708(4592, 272), 3);
    add_background_object(create_aquabrick1_700(4608, 272), 3);
    add_background_object(create_aquabrick1_700(4672, 272), 3);
    add_background_object(create_aquabrick13_733(4592, 256), 3);
    add_background_object(create_aquabrick2_728(4672, 256), 3);
    add_background_object(create_aquabrick2_728(4608, 256), 3);
    add_background_object(create_aquabrick1_700(4736, 272), 3);
    add_background_object(create_aquabrick1_700(6272, 304), 3);
    add_background_object(create_aquabrick2_728(4736, 256), 3);
    add_background_object(create_aquabrick3_714(4736, 336), 3);
    add_background_object(create_aquabrick3_714(4736, 464), 3);
    add_background_object(create_aquabrick3_714(4736, 400), 3);
    add_background_object(create_aquabrick3_714(4736, 592), 3);
    add_background_object(create_aquabrick3_714(4736, 528), 3);
    add_background_object(create_aquabrick3_714(4736, 656), 3);
    add_background_object(create_aquabrick4_699(3096, 272), 3);
    add_background_object(create_aquabrick14_715(3152, 272), 3);
    add_background_object(create_watervent_746(3104, 336), 3);
    add_background_object(create_aquabrick4_699(3352, 272), 3);
    add_background_object(create_aquabrick14_715(3408, 272), 3);
    add_background_object(create_watervent_746(3360, 336), 3);
    add_background_object(create_aquabrick4_699(2200, 672), 3);
    add_background_object(create_aquabrick14_715(2256, 672), 3);
    add_background_object(create_watervent_746(2208, 736), 3);
    add_background_object(create_atwaterfaucet3_705(2224, 752), 3);
    add_background_object(create_atwaterfaucet3_705(2224, 816), 3);
    add_background_object(create_aquabrickarch1_690(2032, 848), 3);
    add_background_object(create_aquabrick21_698(2688, 1440), 3);
    add_background_object(create_aquabrick1_700(2688, 1440), 3);
    add_background_object(create_aquabrick1_700(2752, 1440), 3);
    add_background_object(create_aquabrick5_706(2048, 1440), 3);
    add_background_object(create_aquabrick2_728(2112, 1424), 3);
    add_background_object(create_aquabrick1_700(2048, 1440), 3);
    add_background_object(create_aquabrick1_700(2048, 1696), 3);
    add_background_object(create_aquabrick1_700(2112, 1696), 3);
    add_background_object(create_aquabrick1_700(2112, 1440), 3);
    add_background_object(create_aquabrick2_728(2048, 1424), 3);
    add_background_object(create_aquabrick6_730(2176, 1424), 3);
    add_background_object(create_aquabrick16_707(2168, 1440), 3);
    add_background_object(create_aquabrick1_700(2176, 1472), 3);
    add_background_object(create_aquabrick3_714(2112, 1632), 3);
    add_background_object(create_aquabrick1_700(2176, 1696), 3);
    add_background_object(create_aquabrick3_714(2112, 1568), 3);
    add_background_object(create_aquabrick3_714(2112, 1504), 3);
    add_background_object(create_aquabrick3_714(2240, 1632), 3);
    add_background_object(create_aquabrick3_714(2240, 1568), 3);
    add_background_object(create_aquabrick3_714(2240, 1504), 3);
    add_background_object(create_aquabrick1_700(2240, 1696), 3);
    add_background_object(create_aquabrick1_700(2304, 1696), 3);
    add_background_object(create_aquabrick1_700(2240, 1472), 3);
    add_background_object(create_aquabrick1_700(2304, 1472), 3);
    add_background_object(create_aquabrick3_714(2496, 1632), 3);
    add_background_object(create_aquabrick3_714(2496, 1568), 3);
    add_background_object(create_aquabrick3_714(2496, 1504), 3);
    add_background_object(create_aquabrick1_700(2496, 1696), 3);
    add_background_object(create_aquabrick1_700(2560, 1696), 3);
    add_background_object(create_aquabrick1_700(2496, 1472), 3);
    add_background_object(create_aquabrick1_700(2560, 1472), 3);
    add_background_object(create_aquabrick3_714(2624, 1632), 3);
    add_background_object(create_aquabrick3_714(2624, 1568), 3);
    add_background_object(create_aquabrick3_714(2624, 1504), 3);
    add_background_object(create_aquabrick1_700(2624, 1696), 3);
    add_background_object(create_aquabrick1_700(2688, 1696), 3);
    add_background_object(create_aquabrick1_700(2624, 1472), 3);
    add_background_object(create_aquabrick15_708(2672, 1440), 3);
    add_background_object(create_aquabrick2_728(2688, 1424), 3);
    add_background_object(create_aquabrick13_733(2672, 1424), 3);
    add_background_object(create_aquabrick3_714(2368, 1632), 3);
    add_background_object(create_aquabrick3_714(2368, 1568), 3);
    add_background_object(create_aquabrick3_714(2368, 1504), 3);
    add_background_object(create_aquabrick1_700(2368, 1696), 3);
    add_background_object(create_aquabrick1_700(2432, 1696), 3);
    add_background_object(create_aquabrick1_700(2368, 1472), 3);
    add_background_object(create_aquabrick1_700(2432, 1472), 3);
    add_background_object(create_aquabrick2_728(2816, 1328), 3);
    add_background_object(create_aquabrick3_714(2752, 1568), 3);
    add_background_object(create_aquabrick3_714(2752, 1632), 3);
    add_background_object(create_atwaterfaucet_743(2672, 1368), 3);
    add_background_object(create_atwaterfaucet2_745(2720, 1368), 3);
    add_background_object(create_atwaterfaucet2_745(2784, 1368), 3);
    add_background_object(create_aquabrick21_698(2816, 1376), 3);
    add_background_object(create_aquabrick13_733(2800, 1328), 3);
    add_background_object(create_aquabrick15_708(2800, 1408), 3);
    add_background_object(create_aquabrick2_728(2752, 1424), 3);
    add_background_object(create_aquabrick3_714(2816, 1536), 3);
    add_background_object(create_aquabrick1_700(2816, 1344), 3);
    add_background_object(create_aquabrick3_714(1984, 1568), 3);
    add_background_object(create_aquabrick3_714(1984, 1632), 3);
    add_background_object(create_aquabrick5_706(2752, 1104), 3);
    add_background_object(create_aquabrick1_700(2752, 1200), 3);
    add_background_object(create_aquabrick1_700(2816, 1200), 3);
    add_background_object(create_aquabrick16_707(2872, 1200), 3);
    add_background_object(create_aquabrick4_699(2872, 1104), 3);
    add_background_object(create_aquabrickarch2_713(1968, 1232), 3);
    add_background_object(create_aquabrickarch1_690(1968, 1360), 3);
    add_background_object(create_aquabrick3_714(2880, 1632), 3);
    add_background_object(create_aquabrick1_700(2752, 1696), 3);
    add_background_object(create_aquabrick1_700(2816, 1696), 3);
    add_background_object(create_aquabrick1_700(2880, 1696), 3);
    add_background_object(create_aquabrick1_700(2944, 1696), 3);
    add_background_object(create_aquabrick3_714(2880, 1568), 3);
    add_background_object(create_aquabrick3_714(3008, 1632), 3);
    add_background_object(create_aquabrick1_700(3008, 1696), 3);
    add_background_object(create_aquabrick1_700(3072, 1696), 3);
    add_background_object(create_aquabrick3_714(3008, 1568), 3);
    add_background_object(create_aquabrick3_714(2944, 1504), 3);
    add_background_object(create_aquabrick2_728(3008, 1328), 3);
    add_background_object(create_aquabrick1_700(3008, 1344), 3);
    add_background_object(create_aquabrick1_700(2816, 880), 3);
    add_background_object(create_aquabrick14_715(2800, 848), 3);
    add_background_object(create_aquabrick1_700(2816, 944), 3);
    add_background_object(create_aquabrick5_706(2752, 976), 3);
    add_background_object(create_aquabrick21_698(3072, 880), 3);
    add_background_object(create_aquabrick21_698(3072, 1008), 3);
    add_background_object(create_aquabrick1_700(3008, 880), 3);
    add_background_object(create_aquabrick1_700(3008, 912), 3);
    add_background_object(create_aquabrick1_700(3008, 944), 3);
    add_background_object(create_aquabrick1_700(3008, 976), 3);
    add_background_object(create_aquabrick1_700(3008, 1008), 3);
    add_background_object(create_aquabrick1_700(3008, 1040), 3);
    add_background_object(create_aquabrick1_700(3008, 1072), 3);
    add_background_object(create_aquabrick1_700(3008, 1104), 3);
    add_background_object(create_aquabrick4_699(2872, 1040), 3);
    add_background_object(create_aquabrick13_733(2992, 832), 3);
    add_background_object(create_aquabrick14_715(2992, 848), 3);
    add_background_object(create_aquabrick6_730(2880, 832), 3);
    add_background_object(create_aquabrick4_699(2872, 848), 3);
    add_background_object(create_aquabrick4_699(2872, 912), 3);
    add_background_object(create_aquabrick4_699(2872, 976), 3);
    add_background_object(create_aquabrick14_715(2992, 912), 3);
    add_background_object(create_aquabrick14_715(2992, 976), 3);
    add_background_object(create_aquabrick14_715(2992, 1040), 3);
    add_background_object(create_aquabrick15_708(2992, 1104), 3);
    add_background_object(create_aquabrick4_699(2872, 1136), 3);
    add_background_object(create_aquabrick21_698(3200, 1104), 3);
    add_background_object(create_aquabrick21_698(3200, 1232), 3);
    add_background_object(create_aquabrick1_700(3072, 1104), 3);
    add_background_object(create_aquabrick1_700(3136, 1104), 3);
    add_background_object(create_aquabrick3_714(3072, 1504), 3);
    add_background_object(create_aquabrick3_714(3072, 1440), 3);
    add_background_object(create_aquabrick3_714(3072, 1376), 3);
    add_background_object(create_aquabrick2_728(3072, 1328), 3);
    add_background_object(create_aquabrick1_700(3072, 1344), 3);
    add_background_object(create_aquabrick2_728(3136, 1328), 3);
    add_background_object(create_aquabrick1_700(3136, 1344), 3);
    add_background_object(create_aquabrick3_714(3136, 1632), 3);
    add_background_object(create_aquabrick1_700(3136, 1696), 3);
    add_background_object(create_aquabrick1_700(3200, 1696), 3);
    add_background_object(create_aquabrick3_714(3136, 1568), 3);
    add_background_object(create_aquabrick3_714(3200, 1504), 3);
    add_background_object(create_aquabrick3_714(3200, 1440), 3);
    add_background_object(create_aquabrick3_714(3200, 1376), 3);
    add_background_object(create_aquabrick3_714(3264, 1632), 3);
    add_background_object(create_aquabrick1_700(3264, 1696), 3);
    add_background_object(create_aquabrick1_700(3328, 1696), 3);
    add_background_object(create_aquabrick3_714(3264, 1568), 3);
    add_background_object(create_aquabrick3_714(3328, 1504), 3);
    add_background_object(create_aquabrick3_714(3328, 1440), 3);
    add_background_object(create_aquabrick3_714(3328, 1376), 3);
    add_background_object(create_aquabrick3_714(3328, 1264), 3);
    add_background_object(create_aquabrick3_714(3328, 1136), 3);
    add_background_object(create_aquabrick3_714(3328, 1200), 3);
    add_background_object(create_aquabrick3_714(3328, 1328), 3);
    add_background_object(create_aquabrick14_715(3184, 1136), 3);
    add_background_object(create_aquabrick14_715(3184, 1200), 3);
    add_background_object(create_aquabrick14_715(3184, 1264), 3);
    add_background_object(create_aquabrick1_700(2944, 1376), 3);
    add_background_object(create_aquabrick1_700(2880, 1376), 3);
    add_background_object(create_aquabrick1_700(2816, 1376), 3);
    add_background_object(create_aquabrick14_715(2800, 1344), 3);
    add_background_object(create_aquabrick3_714(2816, 1472), 3);
    add_background_object(create_aquabrick21_698(3008, 1376), 3);
    add_background_object(create_aquabrick3_714(2944, 1408), 3);
    add_background_object(create_aquabrick3_714(2944, 1440), 3);
    add_background_object(create_aquabrick13_733(2992, 1328), 3);
    add_background_object(create_aquabrick6_730(2880, 1328), 3);
    add_background_object(create_aquabrick16_707(2872, 1344), 3);
    add_background_object(create_aquabrick15_708(2992, 1344), 3);
    add_background_object(create_aquabrick2_728(2944, 1360), 3);
    add_background_object(create_aquabrick2_728(2880, 1360), 3);
    add_background_object(create_aquabrickarch2_713(2992, 1136), 3);
    add_background_object(create_aquabrickarch1_690(2992, 1264), 3);
    add_background_object(create_aquabrick1_700(4800, 304), 3);
    add_background_object(create_aquabrick1_700(6336, 304), 3);
    add_background_object(create_aquabrick16_707(4792, 272), 3);
    add_background_object(create_aquabrick6_730(4800, 256), 3);
    add_background_object(create_aquabrick3_714(6272, 336), 3);
    add_background_object(create_aquabrick3_714(6272, 400), 3);
    add_background_object(create_aquabrick3_714(6272, 464), 3);
    add_background_object(create_aquabrick3_714(6272, 592), 3);
    add_background_object(create_aquabrick3_714(6272, 528), 3);
    add_background_object(create_aquabrick3_714(6272, 656), 3);
    add_background_object(create_aquabrick1_700(6400, 304), 3);
    add_background_object(create_aquabrick1_700(6464, 304), 3);
    add_background_object(create_aquabrick3_714(6400, 336), 3);
    add_background_object(create_aquabrick3_714(6400, 400), 3);
    add_background_object(create_aquabrick3_714(6400, 464), 3);
    add_background_object(create_aquabrick3_714(6400, 592), 3);
    add_background_object(create_aquabrick3_714(6400, 528), 3);
    add_background_object(create_aquabrick3_714(6400, 656), 3);
    add_background_object(create_aquabrick3_714(3456, 752), 3);
    add_background_object(create_aquabrick3_714(3584, 752), 3);
    add_background_object(create_aquabrick3_714(3712, 752), 3);
    add_background_object(create_aquabrick3_714(3840, 752), 3);
    add_background_object(create_aquabrick3_714(3968, 752), 3);
    add_background_object(create_aquabrick3_714(4096, 720), 3);
    add_background_object(create_aquabrick3_714(4224, 720), 3);
    add_background_object(create_aquabrick3_714(4352, 720), 3);
    add_background_object(create_aquabrick3_714(3456, 1072), 3);
    add_background_object(create_aquabrick3_714(3456, 944), 3);
    add_background_object(create_aquabrick3_714(3456, 880), 3);
    add_background_object(create_aquabrick3_714(3456, 816), 3);
    add_background_object(create_aquabrick3_714(3456, 1008), 3);
    add_background_object(create_aquabrick3_714(3456, 1504), 3);
    add_background_object(create_aquabrick3_714(3456, 1440), 3);
    add_background_object(create_aquabrick3_714(3456, 1376), 3);
    add_background_object(create_aquabrick3_714(3456, 1264), 3);
    add_background_object(create_aquabrick3_714(3456, 1136), 3);
    add_background_object(create_aquabrick3_714(3456, 1200), 3);
    add_background_object(create_aquabrick3_714(3456, 1328), 3);
    add_background_object(create_aquabrick3_714(3392, 1632), 3);
    add_background_object(create_aquabrick1_700(3392, 1696), 3);
    add_background_object(create_aquabrick1_700(3456, 1696), 3);
    add_background_object(create_aquabrick3_714(3392, 1568), 3);
    add_background_object(create_aquabrick1_700(6528, 304), 3);
    add_background_object(create_aquabrick1_700(6592, 304), 3);
    add_background_object(create_aquabrick3_714(6528, 336), 3);
    add_background_object(create_aquabrick3_714(6528, 400), 3);
    add_background_object(create_aquabrick3_714(6528, 464), 3);
    add_background_object(create_aquabrick3_714(6528, 592), 3);
    add_background_object(create_aquabrick3_714(6528, 528), 3);
    add_background_object(create_aquabrick3_714(6528, 656), 3);
    add_background_object(create_aquabrick1_700(6656, 304), 3);
    add_background_object(create_aquabrick1_700(6720, 304), 3);
    add_background_object(create_aquabrick3_714(6656, 336), 3);
    add_background_object(create_aquabrick3_714(6656, 400), 3);
    add_background_object(create_aquabrick3_714(6656, 464), 3);
    add_background_object(create_aquabrick3_714(6656, 592), 3);
    add_background_object(create_aquabrick3_714(6656, 528), 3);
    add_background_object(create_aquabrick3_714(6656, 656), 3);
    add_background_object(create_aquabrick1_700(6784, 304), 3);
    add_background_object(create_aquabrick1_700(6848, 304), 3);
    add_background_object(create_aquabrick3_714(6784, 336), 3);
    add_background_object(create_aquabrick3_714(6784, 400), 3);
    add_background_object(create_aquabrick3_714(6784, 464), 3);
    add_background_object(create_aquabrick3_714(6784, 592), 3);
    add_background_object(create_aquabrick3_714(6784, 528), 3);
    add_background_object(create_aquabrick3_714(6784, 656), 3);
    add_background_object(create_aquabrick1_700(6912, 304), 3);
    add_background_object(create_aquabrick1_700(6976, 304), 3);
    add_background_object(create_aquabrick3_714(6912, 336), 3);
    add_background_object(create_aquabrick3_714(6912, 400), 3);
    add_background_object(create_aquabrick3_714(6912, 464), 3);
    add_background_object(create_aquabrick3_714(6912, 592), 3);
    add_background_object(create_aquabrick3_714(6912, 528), 3);
    add_background_object(create_aquabrick3_714(6912, 656), 3);
    add_background_object(create_aquabrick1_700(6144, 304), 3);
    add_background_object(create_aquabrick1_700(6208, 304), 3);
    add_background_object(create_aquabrick3_714(6144, 336), 3);
    add_background_object(create_aquabrick3_714(6144, 400), 3);
    add_background_object(create_aquabrick3_714(6144, 464), 3);
    add_background_object(create_aquabrick3_714(6144, 592), 3);
    add_background_object(create_aquabrick3_714(6144, 528), 3);
    add_background_object(create_aquabrick3_714(6144, 656), 3);
    add_background_object(create_aquabrick1_700(6016, 304), 3);
    add_background_object(create_aquabrick1_700(6080, 304), 3);
    add_background_object(create_aquabrick3_714(6016, 336), 3);
    add_background_object(create_aquabrick3_714(6016, 400), 3);
    add_background_object(create_aquabrick3_714(6016, 464), 3);
    add_background_object(create_aquabrick3_714(6016, 592), 3);
    add_background_object(create_aquabrick3_714(6016, 528), 3);
    add_background_object(create_aquabrick3_714(6016, 656), 3);
    add_background_object(create_aquabrick1_700(5888, 304), 3);
    add_background_object(create_aquabrick1_700(5952, 304), 3);
    add_background_object(create_aquabrick3_714(5888, 336), 3);
    add_background_object(create_aquabrick3_714(5888, 400), 3);
    add_background_object(create_aquabrick3_714(5888, 464), 3);
    add_background_object(create_aquabrick3_714(5888, 592), 3);
    add_background_object(create_aquabrick3_714(5888, 528), 3);
    add_background_object(create_aquabrick3_714(5888, 656), 3);
    add_background_object(create_aquabrick1_700(5760, 304), 3);
    add_background_object(create_aquabrick1_700(5824, 304), 3);
    add_background_object(create_aquabrick3_714(5760, 336), 3);
    add_background_object(create_aquabrick3_714(5760, 400), 3);
    add_background_object(create_aquabrick3_714(5760, 464), 3);
    add_background_object(create_aquabrick3_714(5760, 592), 3);
    add_background_object(create_aquabrick3_714(5760, 528), 3);
    add_background_object(create_aquabrick3_714(5760, 656), 3);
    add_background_object(create_aquabrick1_700(5632, 304), 3);
    add_background_object(create_aquabrick1_700(5696, 304), 3);
    add_background_object(create_aquabrick3_714(5632, 336), 3);
    add_background_object(create_aquabrick3_714(5632, 400), 3);
    add_background_object(create_aquabrick3_714(5632, 464), 3);
    add_background_object(create_aquabrick3_714(5632, 592), 3);
    add_background_object(create_aquabrick3_714(5632, 528), 3);
    add_background_object(create_aquabrick3_714(5632, 656), 3);
    add_background_object(create_aquabrick1_700(5504, 304), 3);
    add_background_object(create_aquabrick1_700(5568, 304), 3);
    add_background_object(create_aquabrick3_714(5504, 336), 3);
    add_background_object(create_aquabrick3_714(5504, 400), 3);
    add_background_object(create_aquabrick3_714(5504, 464), 3);
    add_background_object(create_aquabrick3_714(5504, 592), 3);
    add_background_object(create_aquabrick3_714(5504, 528), 3);
    add_background_object(create_aquabrick3_714(5504, 656), 3);
    add_background_object(create_aquabrick1_700(5376, 304), 3);
    add_background_object(create_aquabrick1_700(5440, 304), 3);
    add_background_object(create_aquabrick3_714(5376, 336), 3);
    add_background_object(create_aquabrick3_714(5376, 400), 3);
    add_background_object(create_aquabrick3_714(5376, 464), 3);
    add_background_object(create_aquabrick3_714(5376, 592), 3);
    add_background_object(create_aquabrick3_714(5376, 528), 3);
    add_background_object(create_aquabrick3_714(5376, 656), 3);
    add_background_object(create_aquabrick1_700(5248, 304), 3);
    add_background_object(create_aquabrick1_700(5312, 304), 3);
    add_background_object(create_aquabrick3_714(5248, 336), 3);
    add_background_object(create_aquabrick3_714(5248, 400), 3);
    add_background_object(create_aquabrick3_714(5248, 464), 3);
    add_background_object(create_aquabrick3_714(5248, 592), 3);
    add_background_object(create_aquabrick3_714(5248, 528), 3);
    add_background_object(create_aquabrick3_714(5248, 656), 3);
    add_background_object(create_aquabrick1_700(5120, 304), 3);
    add_background_object(create_aquabrick1_700(5184, 304), 3);
    add_background_object(create_aquabrick3_714(5120, 336), 3);
    add_background_object(create_aquabrick3_714(5120, 400), 3);
    add_background_object(create_aquabrick3_714(5120, 464), 3);
    add_background_object(create_aquabrick3_714(5120, 592), 3);
    add_background_object(create_aquabrick3_714(5120, 528), 3);
    add_background_object(create_aquabrick3_714(5120, 656), 3);
    add_background_object(create_aquabrick1_700(4992, 304), 3);
    add_background_object(create_aquabrick1_700(5056, 304), 3);
    add_background_object(create_aquabrick3_714(4992, 336), 3);
    add_background_object(create_aquabrick3_714(4992, 400), 3);
    add_background_object(create_aquabrick3_714(4992, 464), 3);
    add_background_object(create_aquabrick3_714(4992, 592), 3);
    add_background_object(create_aquabrick3_714(4992, 528), 3);
    add_background_object(create_aquabrick3_714(4992, 656), 3);
    add_background_object(create_aquabrick1_700(4864, 304), 3);
    add_background_object(create_aquabrick1_700(4928, 304), 3);
    add_background_object(create_aquabrick3_714(4864, 336), 3);
    add_background_object(create_aquabrick3_714(4864, 400), 3);
    add_background_object(create_aquabrick3_714(4864, 464), 3);
    add_background_object(create_aquabrick3_714(4864, 592), 3);
    add_background_object(create_aquabrick3_714(4864, 528), 3);
    add_background_object(create_aquabrick3_714(4864, 656), 3);
    add_background_object(create_aquabrick3_714(7040, 368), 3);
    add_background_object(create_aquabrick3_714(7040, 432), 3);
    add_background_object(create_aquabrick3_714(7040, 560), 3);
    add_background_object(create_aquabrick3_714(7040, 496), 3);
    add_background_object(create_aquabrick3_714(7040, 624), 3);
    add_background_object(create_aquabrick21_698(1152, 1664), 3);
    add_background_object(create_aquabrick5_706(896, 1664), 3);
    add_background_object(create_aquabrick21_698(1152, 1792), 3);
    add_background_object(create_aquabrick3_714(1280, 1792), 3);
    add_background_object(create_aquabrick6_730(1024, 1616), 3);
    add_background_object(create_aquabrick13_733(1136, 1616), 3);
    add_background_object(create_aquabrick4_699(1016, 1632), 3);
    add_background_object(create_aquabrick4_699(1016, 1696), 3);
    add_background_object(create_aquabrick1_700(960, 1760), 3);
    add_background_object(create_aquabrick16_707(1016, 1760), 3);
    add_background_object(create_aquabrick14_715(1136, 1632), 3);
    add_background_object(create_aquabrick14_715(1136, 1696), 3);
    add_background_object(create_aquabrick14_715(1136, 1760), 3);
    add_background_object(create_aquabrick2_728(896, 1616), 3);
    add_background_object(create_aquabrick1_700(896, 1888), 3);
    add_background_object(create_aquabrick1_700(960, 1888), 3);
    add_background_object(create_aquabrick2_728(896, 1872), 3);
    add_background_object(create_aquabrick2_728(960, 1872), 3);
    add_background_object(create_aquabrick1_700(896, 1760), 3);
    add_background_object(create_aquabrick1_700(832, 1760), 3);
    add_background_object(create_aquabrick1_700(768, 1760), 3);
    add_background_object(create_aquabrick1_700(704, 1760), 3);
    add_background_object(create_aquabrick5_706(512, 1760), 3);
    add_background_object(create_aquabrick5_706(512, 1888), 3);
    add_background_object(create_aquabrick1_700(640, 1760), 3);
    add_background_object(create_aquabrick21_698(768, 1920), 3);
    add_background_object(create_aquabrick1_700(768, 1888), 3);
    add_background_object(create_aquabrick1_700(832, 1888), 3);
    add_background_object(create_aquabrick2_728(768, 1872), 3);
    add_background_object(create_aquabrick2_728(832, 1872), 3);
    add_background_object(create_aquabrick13_733(752, 1872), 3);
    add_background_object(create_aquabrick14_715(752, 1888), 3);
    add_background_object(create_aquabrick14_715(752, 1952), 3);
    add_background_object(create_aquabrick1_700(768, 2016), 3);
    add_background_object(create_aquabrick1_700(832, 2016), 3);
    add_background_object(create_aquabrick15_708(752, 2016), 3);
    add_background_object(create_aquabrick1_700(896, 2016), 3);
    add_background_object(create_aquabrick1_700(960, 2016), 3);
    add_background_object(create_aquabrick3_714(128, 1888), 3);
    add_background_object(create_aquabrick3_714(0, 1888), 3);
    add_background_object(create_aquabrick3_714(128, 1952), 3);
    add_background_object(create_aquabrick3_714(0, 1952), 3);
    add_background_object(create_aquabrick5_706(512, 2016), 3);
    add_background_object(create_aquabrick4_699(632, 1792), 3);
    add_background_object(create_aquabrick4_699(632, 1856), 3);
    add_background_object(create_aquabrick4_699(632, 1920), 3);
    add_background_object(create_aquabrick4_699(632, 1984), 3);
    add_background_object(create_aquabrick4_699(632, 2048), 3);
    add_background_object(create_aquabrick1_700(640, 2112), 3);
    add_background_object(create_aquabrick3_714(384, 2016), 3);
    add_background_object(create_aquabrick3_714(256, 2016), 3);
    add_background_object(create_aquabrick3_714(384, 2080), 3);
    add_background_object(create_aquabrick3_714(256, 2080), 3);
    add_background_object(create_aquabrick3_714(384, 2144), 3);
    add_background_object(create_aquabrick3_714(256, 2144), 3);
    add_background_object(create_aquabrick3_714(384, 2208), 3);
    add_background_object(create_aquabrick3_714(256, 2208), 3);
    add_background_object(create_aquabrick3_714(640, 2144), 3);
    add_background_object(create_aquabrick3_714(512, 2144), 3);
    add_background_object(create_aquabrick3_714(640, 2208), 3);
    add_background_object(create_aquabrick3_714(512, 2208), 3);
    add_background_object(create_aquabrick3_714(384, 2272), 3);
    add_background_object(create_aquabrick3_714(256, 2272), 3);
    add_background_object(create_aquabrick3_714(640, 2272), 3);
    add_background_object(create_aquabrick3_714(512, 2272), 3);
    add_background_object(create_aquabrick1_700(704, 2112), 3);
    add_background_object(create_aquabrick2_728(640, 2096), 3);
    add_background_object(create_aquabrick2_728(704, 2096), 3);
    add_background_object(create_aquabrick1_700(768, 2112), 3);
    add_background_object(create_aquabrick3_714(768, 2144), 3);
    add_background_object(create_aquabrick3_714(768, 2208), 3);
    add_background_object(create_aquabrick3_714(768, 2272), 3);
    add_background_object(create_aquabrick1_700(832, 2112), 3);
    add_background_object(create_aquabrick2_728(768, 2096), 3);
    add_background_object(create_aquabrick2_728(832, 2096), 3);
    add_background_object(create_aquabrick1_700(896, 2112), 3);
    add_background_object(create_aquabrick3_714(896, 2272), 3);
    add_background_object(create_aquabrick1_700(960, 2112), 3);
    add_background_object(create_aquabrick2_728(896, 2096), 3);
    add_background_object(create_aquabrick2_728(960, 2096), 3);
    add_background_object(create_aquabrick1_700(1024, 2016), 3);
    add_background_object(create_aquabrick1_700(1088, 2016), 3);
    add_background_object(create_aquabrick1_700(1152, 2016), 3);
    add_background_object(create_aquabrick1_700(1216, 2016), 3);
    add_background_object(create_atsewerpipe6_693(752, 2048), 3);
    add_background_object(create_atsewerpipe6_693(752, 2064), 3);
    add_background_object(create_atsewerpipe6_693(1024, 2048), 3);
    add_background_object(create_atsewerpipe6_693(1024, 2072), 3);
    add_background_object(create_aquabrick6_730(1024, 2096), 3);
    add_background_object(create_aquabrick5_706(896, 2144), 3);
    add_background_object(create_aquabrick4_699(1016, 2112), 3);
    add_background_object(create_aquabrick4_699(1016, 2176), 3);
    add_background_object(create_aquabrick3_714(640, 2336), 3);
    add_background_object(create_aquabrick3_714(768, 2336), 3);
    add_background_object(create_aquabrick3_714(896, 2336), 3);
    add_background_object(create_aquabrick3_714(1024, 2336), 3);
    add_background_object(create_aquabrick3_714(1152, 2336), 3);
    add_background_object(create_aquabrick3_714(1280, 2336), 3);
    add_background_object(create_aquabrick3_714(1024, 2272), 3);
    add_background_object(create_aquabrick3_714(1152, 2272), 3);
    add_background_object(create_aquabrick3_714(1280, 2272), 3);
    add_background_object(create_aquabrick1_700(1024, 2240), 3);
    add_background_object(create_aquabrick1_700(1088, 2240), 3);
    add_background_object(create_aquabrick1_700(1152, 2240), 3);
    add_background_object(create_aquabrick1_700(1216, 2240), 3);
    add_background_object(create_aquabrick1_700(1280, 2240), 3);
    add_background_object(create_aquabrick1_700(1344, 2240), 3);
    add_background_object(create_aquabrick2_728(1024, 2224), 3);
    add_background_object(create_aquabrick2_728(1088, 2224), 3);
    add_background_object(create_aquabrick2_728(1152, 2224), 3);
    add_background_object(create_aquabrick2_728(1216, 2224), 3);
    add_background_object(create_aquabrick2_728(1280, 2224), 3);
    add_background_object(create_aquabrick1_700(1280, 2112), 3);
    add_background_object(create_aquabrick1_700(1344, 2112), 3);
    add_background_object(create_aquabrick3_714(1408, 1792), 3);
    add_background_object(create_aquabrick1_700(1408, 1856), 3);
    add_background_object(create_aquabrick1_700(1472, 1856), 3);
    add_background_object(create_aquabrick15_708(1264, 2112), 3);
    add_background_object(create_aquabrick2_728(1344, 2224), 3);
    add_background_object(create_aquabrick21_698(1536, 2112), 3);
    add_background_object(create_aquabrick3_714(1408, 2336), 3);
    add_background_object(create_aquabrick3_714(1408, 2272), 3);
    add_background_object(create_aquabrick1_700(1408, 2240), 3);
    add_background_object(create_aquabrick1_700(1472, 2240), 3);
    add_background_object(create_aquabrick2_728(1408, 2224), 3);
    add_background_object(create_aquabrick21_698(1536, 2144), 3);
    add_background_object(create_aquabrick3_714(1536, 2336), 3);
    add_background_object(create_aquabrick3_714(1536, 2272), 3);
    add_background_object(create_aquabrick3_714(1664, 1920), 3);
    add_background_object(create_aquabrick3_714(1664, 1984), 3);
    add_background_object(create_aquabrick3_714(1664, 2048), 3);
    add_background_object(create_aquabrick3_714(1664, 2112), 3);
    add_background_object(create_aquabrick3_714(1664, 2176), 3);
    add_background_object(create_aquabrick3_714(1664, 2240), 3);
    add_background_object(create_aquabrick3_714(1664, 2304), 3);
    add_background_object(create_aquabrick3_714(1664, 2336), 3);
    add_background_object(create_aquabrick3_714(1792, 1920), 3);
    add_background_object(create_aquabrick3_714(1792, 1984), 3);
    add_background_object(create_aquabrick3_714(1792, 2048), 3);
    add_background_object(create_aquabrick3_714(1792, 2112), 3);
    add_background_object(create_aquabrick3_714(1792, 2176), 3);
    add_background_object(create_aquabrick3_714(1792, 2240), 3);
    add_background_object(create_aquabrick3_714(1792, 2304), 3);
    add_background_object(create_aquabrick3_714(1792, 2336), 3);
    add_background_object(create_aquabrick14_715(1520, 2144), 3);
    add_background_object(create_aquabrick15_708(1520, 2208), 3);
    add_background_object(create_aquabrick2_728(1472, 2224), 3);
    add_background_object(create_atsewerpipe6_693(1264, 2192), 3);
    add_background_object(create_atsewerpipe6_693(1264, 2160), 3);
    add_background_object(create_aquabrick1_700(1984, 1696), 3);
    add_background_object(create_aquabrick1_700(1920, 1696), 3);
    add_background_object(create_aquabrick1_700(1280, 1856), 3);
    add_background_object(create_aquabrick1_700(1344, 1856), 3);
    add_background_object(create_aquabrick1_700(1152, 1856), 3);
    add_background_object(create_aquabrick14_715(1136, 1824), 3);
    add_background_object(create_aquabrick2_728(1088, 1872), 3);
    add_background_object(create_aquabrick1_700(1216, 1856), 3);
    add_background_object(create_aquabrick1_700(1216, 1888), 3);
    add_background_object(create_aquabrick1_700(1152, 1888), 3);
    add_background_object(create_aquabrick1_700(1280, 1984), 3);
    add_background_object(create_aquabrick1_700(1344, 1984), 3);
    add_background_object(create_aquabrick1_700(1280, 2080), 3);
    add_background_object(create_aquabrick11_711(1344, 2080), 3);
    add_background_object(create_aquabrick11_711(1280, 2048), 3);
    add_background_object(create_aquabrick14_715(1264, 2048), 3);
    add_background_object(create_aquabrick1_700(1344, 2048), 3);
    add_background_object(create_aquabrick1_700(1280, 2016), 3);
    add_background_object(create_aquabrick1_700(1344, 2016), 3);
    add_background_object(create_aquabrick2_728(1344, 1968), 3);
    add_background_object(create_aquabrick4_699(1272, 1888), 3);
    add_background_object(create_aquabrick21_698(1536, 1984), 3);
    add_background_object(create_aquabrick21_698(1536, 1856), 3);
    add_background_object(create_aquabrick14_715(1520, 2080), 3);
    add_background_object(create_aquabrick14_715(1520, 2016), 3);
    add_background_object(create_aquabrick14_715(1520, 1952), 3);
    add_background_object(create_aquabrick14_715(1520, 1888), 3);
    add_background_object(create_aquabrick6_730(1408, 1968), 3);
    add_background_object(create_aquabrick4_699(1400, 1984), 3);
    add_background_object(create_aquabrick4_699(1400, 2048), 3);
    add_background_object(create_aquabrick16_707(1400, 2112), 3);
    add_background_object(create_aquabrick16_707(1272, 1952), 3);
    add_background_object(create_aquabrick2_728(1280, 1968), 3);
    add_background_object(create_aquaplant1_691(2808, 800), 3);
    add_background_object(create_aquaplant2_716(2848, 768), 3);
    add_background_object(create_aquaplant1_691(2992, 800), 3);
    add_background_object(create_aquaplant2_716(3168, 160), 3);
    add_background_object(create_aquaplant2_716(3328, 160), 3);
    add_background_object(create_aquaplant1_691(3288, 192), 3);
    add_background_object(create_aquaplant1_691(3088, 192), 3);
    add_background_object(create_aquaplant1_691(3416, 192), 3);
    add_background_object(create_aquaplant2_716(4200, 160), 3);
    add_background_object(create_aquaplant1_691(4152, 192), 3);
    add_background_object(create_aquaplant1_691(4640, 224), 3);
    add_background_object(create_aquaplant1_691(4736, 224), 3);
    add_background_object(create_lightray1_680(1200, 528), 3);
    add_background_object(create_lightray2_687(1168, 592), 3);
    add_background_object(create_lightray1_680(1184, 560), 3);
    add_background_object(create_lightray1_680(568, 896), 3);
    add_background_object(create_lightray1_680(552, 928), 3);
    add_background_object(create_lightray1_680(536, 960), 3);
    add_background_object(create_lightray2_687(520, 992), 3);
    add_background_object(create_lightray1_680(952, 1072), 3);
    add_background_object(create_lightray2_687(920, 1136), 3);
    add_background_object(create_lightray1_680(936, 1104), 3);
    add_background_object(create_lightray1_680(1080, 1072), 3);
    add_background_object(create_lightray2_687(1064, 1104), 3);
    add_background_object(create_lightray1_680(1080, 1296), 3);
    add_background_object(create_lightray2_687(1048, 1360), 3);
    add_background_object(create_lightray1_680(1064, 1328), 3);
    add_background_object(create_lightray1_680(1208, 1296), 3);
    add_background_object(create_lightray2_687(1192, 1328), 3);
    add_background_object(create_lightray1_680(1400, 1296), 3);
    add_background_object(create_lightray2_687(1368, 1360), 3);
    add_background_object(create_lightray1_680(1384, 1328), 3);
    add_background_object(create_lightray1_680(2104, 1232), 3);
    add_background_object(create_lightray1_680(2088, 1264), 3);
    add_background_object(create_lightray2_687(2072, 1296), 3);
    add_background_object(create_lightray1_680(2680, 1232), 3);
    add_background_object(create_lightray2_687(2648, 1296), 3);
    add_background_object(create_lightray1_680(2664, 1264), 3);
    add_background_object(create_lightray1_680(1968, 624), 3);
    add_background_object(create_lightray1_680(1952, 656), 3);
    add_background_object(create_lightray1_680(1936, 688), 3);
    add_background_object(create_lightray2_687(1920, 720), 3);
    add_background_object(create_lightray1_680(2168, 752), 3);
    add_background_object(create_lightray1_680(2152, 784), 3);
    add_background_object(create_lightray2_687(2136, 816), 3);
    add_background_object(create_lightray1_680(696, 1792), 3);
    add_background_object(create_lightray2_687(680, 1824), 3);
    add_background_object(create_lightray1_680(1144, 2048), 3);
    add_background_object(create_lightray2_687(1112, 2112), 3);
    add_background_object(create_lightray1_680(1128, 2080), 3);
    add_background_object(create_lightray2_687(1320, 1920), 3);
    add_background_object(create_lightray1_680(1336, 1888), 3);
    add_background_object(create_athandlebar_754(672, 1168), 3);
    add_background_object(create_athandlebar_754(2176, 1232), 3);
    add_background_object(create_athandlebar_754(2304, 1232), 3);
    add_background_object(create_athandlebar_754(2432, 1232), 3);
    add_background_object(create_athandlebar_754(2560, 1232), 3);
    add_background_object(create_aquabrick14_715(1632, 624), 3);
    add_background_object(create_aquabrick14_715(1632, 688), 3);
    add_background_object(create_aquabrick2_728(1536, 704), 3);
    add_background_object(create_aquabrick2_728(1472, 704), 3);
    add_background_object(create_aquabrick2_728(1408, 704), 3);
    add_background_object(create_aquabrick2_728(1344, 704), 3);
    add_background_object(create_aquabrick2_728(1280, 704), 3);
    add_background_object(create_aquabrick13_733(1264, 704), 3);
    add_background_object(create_aquabrick1_700(1344, 720), 3);
    add_background_object(create_aquabrick1_700(1408, 720), 3);
    add_background_object(create_aquabrick1_700(1472, 720), 3);
    add_background_object(create_aquabrick1_700(1536, 720), 3);
    add_background_object(create_aquabrick1_700(1600, 720), 3);
    add_background_object(create_aquabrick1_700(1600, 592), 3);
    add_background_object(create_aquabrick1_700(1536, 592), 3);
    add_background_object(create_aquabrick1_700(1472, 592), 3);
    add_background_object(create_aquabrick1_700(1408, 592), 3);
    add_background_object(create_aquabrick1_700(1344, 592), 3);
    add_background_object(create_aquabrick1_700(1280, 592), 3);
    add_background_object(create_aquabrick15_708(1264, 592), 3);
    add_object(create_slimeraft_861(2328, 948), 3);
    add_object(create_slimeraft_861(4952, 276), 3);
    add_object(create_playerstartingpoint_375(53, 605), 3);
    add_object(create_laddertop_374(-132, 991), 3);
    add_object(create_breakableaquabrick_761(-424, 1608), 3);
    add_object(create_waterjetback_767(-480, 1616), 3);
    add_object(create_cameratriggerboss_441(6824, 80), 3);
    add_object(create_enemyslime_759(511, 613), 3);
    add_object(create_enemyslime_759(775, 613), 3);
    add_object(create_enemyslime_759(863, 613), 3);
    add_object(create_enemyslime_759(959, 613), 3);
    add_object(create_enemylimiter_367(21, 610), 3);
    add_object(create_enemylimiter_367(53, 610), 3);
    add_object(create_enemylimiter_367(1157, 610), 3);
    add_object(create_enemylimiter_367(1125, 610), 3);
    add_object(create_hazardspikesdown_774(656, 496), 3);
    add_object(create_hazardspikesdown_774(1104, 496), 3);
    add_object(create_hazardspikesdown_774(688, 496), 3);
    add_object(create_hazardspikesdown_774(720, 496), 3);
    add_object(create_hazardspikesdown_774(752, 496), 3);
    add_object(create_hazardspikesdown_774(784, 496), 3);
    add_object(create_hazardspikesdown_774(816, 496), 3);
    add_object(create_hazardspikesdown_774(848, 496), 3);
    add_object(create_hazardspikesdown_774(880, 496), 3);
    add_object(create_hazardspikesdown_774(912, 496), 3);
    add_object(create_hazardspikesdown_774(944, 496), 3);
    add_object(create_hazardspikesdown_774(976, 496), 3);
    add_object(create_hazardspikesdown_774(1008, 496), 3);
    add_object(create_hazardspikesdown_774(1040, 496), 3);
    add_object(create_hazardspikesdown_774(1072, 496), 3);
    add_object(create_hazardspikesdown_774(272, 496), 3);
    add_object(create_hazardspikesdown_774(304, 496), 3);
    add_object(create_hazardspikesdown_774(336, 496), 3);
    add_object(create_objectpetal_319(513, 545), 3);
    add_object(create_objectpetal_319(561, 545), 3);
    add_object(create_objectpetal_319(465, 545), 3);
    add_object(create_collapsingplatform_763(352, 1295), 3);
    add_object(create_enemygansekijr_834(1335, 1172), 3);
    add_object(create_objectcrystal_296(589, 1010), 3);
    add_object(create_objectcrystal_296(557, 1010), 3);
    add_object(create_objectcrystal_296(525, 1010), 3);
    add_object(create_objectcrystal_296(493, 1010), 3);
    add_object(create_objectcrystal_296(461, 1010), 3);
    add_object(create_objectcrystal_296(1077, 1426), 3);
    add_object(create_objectcrystal_296(1205, 1426), 3);
    add_object(create_objectcrystal_296(1173, 1426), 3);
    add_object(create_objectcrystal_296(1141, 1426), 3);
    add_object(create_objectcrystal_296(1109, 1426), 3);
    add_object(create_axelplatformmaker2_765(1808, 1464), 3);
    add_object(create_slimefloor_857(2176, 944), 3);
    add_object(create_slimefloor_857(2432, 944), 3);
    add_object(create_slimefloor_857(2560, 944), 3);
    add_object(create_slimefloor_857(2688, 944), 3);
    add_object(create_slimefloor_857(2304, 944), 3);
    add_object(create_redspringupleft_456(3024, 800), 3);
    add_object(create_redspringupright_455(2320, 416), 3);
    add_object(create_yellowspringleft_453(3616, 400), 3);
    add_object(create_yellowspringleft_453(3616, 368), 3);
    add_object(create_yellowspringleft_453(3616, 272), 3);
    add_object(create_yellowspringleft_453(3616, 240), 3);
    add_object(create_yellowspringleft_453(3616, 208), 3);
    add_object(create_yellowspringright_452(3472, 224), 3);
    add_object(create_yellowspringright_452(3472, 256), 3);
    add_object(create_yellowspringright_452(3472, 288), 3);
    add_object(create_yellowspringright_452(3472, 320), 3);
    add_object(create_yellowspringright_452(3472, 352), 3);
    add_object(create_yellowspringright_452(3472, 384), 3);
    add_object(create_yellowspringright_452(3472, 416), 3);
    add_object(create_yellowspringright_452(3472, 448), 3);
    add_object(create_yellowspringright_452(3472, 480), 3);
    add_object(create_yellowspringright_452(3472, 512), 3);
    add_object(create_yellowspringright_452(3472, 544), 3);
    add_object(create_yellowspringleft_453(3616, 336), 3);
    add_object(create_yellowspringleft_453(3616, 304), 3);
    add_object(create_waterjet_766(3664, 320), 3);
    add_object(create_waterjet_766(3664, 256), 3);
    add_object(create_waterjet_766(3664, 128), 3);
    add_object(create_waterjet_766(3664, 64), 3);
    add_object(create_waterjet_766(3664, 0), 3);
    add_object(create_waterjet_766(3824, 320), 3);
    add_object(create_waterjet_766(3824, 256), 3);
    add_object(create_objectcodec_371(3786, 165), 3);
    add_object(create_objectpetal_319(3705, 169), 3);
    add_object(create_objectpetal_319(3745, 169), 3);
    add_object(create_objectcrystal_296(2333, 922), 3);
    add_object(create_objectcrystal_296(2381, 922), 3);
    add_object(create_objectcrystal_296(2429, 922), 3);
    add_object(create_objectcrystal_296(2477, 922), 3);
    add_object(create_objectcrystal_296(2525, 922), 3);
    add_object(create_objectcrystal_296(2573, 922), 3);
    add_object(create_objectcrystal_296(2621, 922), 3);
    add_object(create_slimefloor_857(4224, 272), 3);
    add_object(create_slimefloor_857(4480, 272), 3);
    add_object(create_slimefloor_857(4352, 272), 3);
    add_object(create_slimefloor_857(4608, 272), 3);
    add_object(create_waterjetback_767(3136, 272), 3);
    add_object(create_waterjetback_767(3392, 272), 3);
    add_object(create_waterjetback_767(2240, 672), 3);
    add_object(create_slimefloor_857(2176, 1440), 3);
    add_object(create_slimefloor_857(2432, 1440), 3);
    add_object(create_slimefloor_857(2560, 1440), 3);
    add_object(create_slimefloor_857(2688, 1440), 3);
    add_object(create_slimefloor_857(2304, 1440), 3);
    add_object(create_objectcrystal_296(2213, 1290), 3);
    add_object(create_objectcrystal_296(2277, 1266), 3);
    add_object(create_objectcrystal_296(2341, 1290), 3);
    add_object(create_objectcrystal_296(2405, 1266), 3);
    add_object(create_objectcrystal_296(2469, 1290), 3);
    add_object(create_objectcrystal_296(2533, 1266), 3);
    add_object(create_objectcrystal_296(2597, 1290), 3);
    add_object(create_aquabrickplatform_823(2880, 832), 3);
    add_object(create_aquabrickplatform_823(2944, 832), 3);
    add_object(create_redspringup_457(2896, 1344), 3);
    add_object(create_redspringup_457(2928, 1344), 3);
    add_object(create_redspringup_457(2960, 1344), 3);
    add_object(create_monitorrings_424(3072, 1296), 3);
    add_object(create_slimefloor_857(6208, 272), 3);
    add_object(create_slimefloor_857(6336, 272), 3);
    add_object(create_slimefloor_857(6464, 272), 3);
    add_object(create_slimefloor_857(6592, 272), 3);
    add_object(create_gimmickhangingidlesensor_758(2337, 1256), 3);
    add_object(create_gimmickhangingidlesensor_758(2465, 1256), 3);
    add_object(create_gimmickhangingidlesensor_758(2593, 1256), 3);
    add_object(create_gimmickhangingidlesensor_758(2209, 1256), 3);
    add_object(create_yellowspringup_451(2160, 1408), 3);
    add_object(create_sign_789(7424, -123), 3);
    add_object(create_slimefloor_857(6720, 272), 3);
    add_object(create_slimefloor_857(6848, 272), 3);
    add_object(create_slimefloor_857(6976, 272), 3);
    add_object(create_slimefloor_857(7104, 272), 3);
    add_object(create_scrollingbrick_863(6912, 304), 3);
    add_object(create_scrollingbrick_863(7040, 304), 3);
    add_object(create_scrollingbrick_863(6784, 304), 3);
    add_object(create_scrollingbrick_863(6656, 304), 3);
    add_object(create_scrollingbrick_863(6528, 304), 3);
    add_object(create_scrollingbrick_863(6400, 304), 3);
    add_object(create_slimefloor_857(5824, 272), 3);
    add_object(create_slimefloor_857(5696, 272), 3);
    add_object(create_slimefloor_857(5568, 272), 3);
    add_object(create_slimefloor_857(5440, 272), 3);
    add_object(create_slimefloor_857(5312, 272), 3);
    add_object(create_slimefloor_857(5184, 272), 3);
    add_object(create_slimefloor_857(5056, 272), 3);
    add_object(create_slimefloor_857(4928, 272), 3);
    add_object(create_slimefloor_857(4800, 272), 3);
    add_object(create_slimefloor_857(6080, 272), 3);
    add_object(create_slimefloor_857(5952, 272), 3);
    add_object(create_enemyfirefly_760(5263, 242), 3);
    add_object(create_enemyfirefly_760(5551, 186), 3);
    add_object(create_enemyfirefly_760(5799, 210), 3);
    add_object(create_enemyfirefly_760(5999, 234), 3);
    add_object(create_enemyslime_759(4143, 213), 3);
    add_object(create_enemylimiter_367(4189, 210), 3);
    add_object(create_enemylimiter_367(4221, 210), 3);
    add_object(create_enemylimiter_367(4117, 210), 3);
    add_object(create_enemylimiter_367(4085, 210), 3);
    add_object(create_enemyslime_759(4703, 245), 3);
    add_object(create_enemylimiter_367(4613, 242), 3);
    add_object(create_enemylimiter_367(4645, 242), 3);
    add_object(create_enemylimiter_367(4789, 242), 3);
    add_object(create_enemylimiter_367(4821, 242), 3);
    add_object(create_objectcodec_371(2946, 877), 3);
    add_object(create_objectcrystal_296(797, 2074), 3);
    add_object(create_objectcrystal_296(997, 2074), 3);
    add_object(create_objectcrystal_296(837, 2074), 3);
    add_object(create_objectcrystal_296(957, 2074), 3);
    add_object(create_objectcrystal_296(877, 2074), 3);
    add_object(create_objectcrystal_296(917, 2074), 3);
    add_object(create_objectcodec_371(1346, 1933), 3);
    add_object(create_objectcrystal_296(1069, 2074), 3);
    add_object(create_objectcrystal_296(1093, 2098), 3);
    add_object(create_objectcrystal_296(1117, 2122), 3);
    add_object(create_objectcrystal_296(1141, 2146), 3);
    add_object(create_objectcrystal_296(1165, 2170), 3);
    add_object(create_objectcrystal_296(1189, 2194), 3);
    add_object(create_objectcrystal_296(1117, 2074), 3);
    add_object(create_objectcrystal_296(1141, 2098), 3);
    add_object(create_objectcrystal_296(1165, 2122), 3);
    add_object(create_objectcrystal_296(1189, 2146), 3);
    add_object(create_objectcrystal_296(1213, 2170), 3);
    add_object(create_objectcrystal_296(1237, 2194), 3);
    add_object(create_objectcrystal_296(1165, 2074), 3);
    add_object(create_objectcrystal_296(1189, 2098), 3);
    add_object(create_objectcrystal_296(1213, 2122), 3);
    add_object(create_objectcrystal_296(1237, 2146), 3);
    add_object(create_objectcrystal_296(1213, 2074), 3);
    add_object(create_objectcrystal_296(1237, 2098), 3);
    add_object(create_objectcrystal_296(1069, 2122), 3);
    add_object(create_objectcrystal_296(1093, 2146), 3);
    add_object(create_objectcrystal_296(1117, 2170), 3);
    add_object(create_objectcrystal_296(1141, 2194), 3);
    add_object(create_objectcrystal_296(1069, 2170), 3);
    add_object(create_objectcrystal_296(1093, 2194), 3);
    add_object(create_minibosschomperhitbox_836(6280, 32), 3);
    add_object(create_monitorwoodshield_342(720, 1088), 3);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 3);
    add_object(create_gimmickhangingidlesensor_758(705, 1192), 3);
    add_object(create_objecttaostone_551(1529, 666), 3);
    add_object(create_monitorkeystone_581(1600, 672), 3);
    add_object(create_monitorkeystone_581(1488, 1520), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_aquabrick1_700(1280, 656), 4);
    add_background_object(create_aquabrick1_700(1280, 688), 4);
    add_background_object(create_aquabrick1_700(384, 1440), 4);
    add_background_object(create_aquabrick2_728(384, 1424), 4);
    add_background_object(create_aquabrick3_714(384, 1472), 4);
    add_background_object(create_aquabrick3_714(384, 1536), 4);
    add_background_object(create_aquabrick1_700(448, 1440), 4);
    add_background_object(create_aquabrick2_728(448, 1424), 4);
    add_background_object(create_aquabrick1_700(512, 1440), 4);
    add_background_object(create_aquabrick2_728(512, 1424), 4);
    add_background_object(create_aquabrick3_714(512, 1472), 4);
    add_background_object(create_aquabrick3_714(512, 1536), 4);
    add_background_object(create_aquabrick1_700(576, 1440), 4);
    add_background_object(create_aquabrick2_728(576, 1424), 4);
    add_background_object(create_aquabrick1_700(640, 1440), 4);
    add_background_object(create_aquabrick2_728(640, 1424), 4);
    add_background_object(create_aquabrick3_714(640, 1472), 4);
    add_background_object(create_aquabrick3_714(640, 1536), 4);
    add_background_object(create_aquabrick1_700(704, 1440), 4);
    add_background_object(create_aquabrick2_728(704, 1424), 4);
    add_background_object(create_aquabrick1_700(768, 1440), 4);
    add_background_object(create_aquabrick2_728(768, 1424), 4);
    add_background_object(create_aquabrick1_700(832, 1440), 4);
    add_background_object(create_aquabrick2_728(832, 1424), 4);
    add_background_object(create_aquabrick5_706(768, 1472), 4);
    add_background_object(create_aquabrick6_730(896, 1424), 4);
    add_background_object(create_aquabrick4_699(888, 1440), 4);
    add_background_object(create_aquabrick4_699(888, 1504), 4);
    add_background_object(create_aquabrick4_699(888, 1568), 4);
    add_background_object(create_aquabrick1_700(1664, 1440), 4);
    add_background_object(create_aquabrick1_700(1728, 1440), 4);
    add_background_object(create_aquabrick2_728(1728, 1424), 4);
    add_background_object(create_aquabrick2_728(1664, 1424), 4);
    add_background_object(create_aquabrick3_714(1664, 1472), 4);
    add_background_object(create_aquabrick1_700(1792, 1440), 4);
    add_background_object(create_aquabrick1_700(1856, 1440), 4);
    add_background_object(create_aquabrick2_728(1856, 1424), 4);
    add_background_object(create_aquabrick2_728(1792, 1424), 4);
    add_background_object(create_aquabrick3_714(1792, 1472), 4);
    add_background_object(create_aquabrick1_700(1856, 592), 4);
    add_background_object(create_aquabrick1_700(1792, 592), 4);
    add_background_object(create_aquabrick1_700(1728, 592), 4);
    add_background_object(create_aquabrick1_700(1664, 592), 4);
    add_background_object(create_aquabrick1_700(1920, 592), 4);
    add_background_object(create_aquabrick1_700(1664, 560), 4);
    add_background_object(create_aquabrick1_700(1728, 560), 4);
    add_background_object(create_aquabrick1_700(1792, 560), 4);
    add_background_object(create_aquabrick1_700(1856, 560), 4);
    add_background_object(create_aquabrick1_700(1920, 560), 4);
    add_background_object(create_aquabrick3_714(1664, 496), 4);
    add_background_object(create_aquabrick3_714(1792, 496), 4);
    add_background_object(create_aquabrick1_700(1984, 592), 4);
    add_background_object(create_aquabrick1_700(1984, 560), 4);
    add_background_object(create_aquabrick3_714(1920, 496), 4);
    add_background_object(create_aquabrick3_714(1664, 432), 4);
    add_background_object(create_aquabrick3_714(1792, 432), 4);
    add_background_object(create_aquabrick3_714(1920, 432), 4);
    add_background_object(create_aquabrick5_706(1536, 496), 4);
    add_background_object(create_aquabrick4_699(1656, 624), 4);
    add_background_object(create_aquabrick3_714(1536, 432), 4);
    add_background_object(create_aquabrick3_714(1536, 496), 4);
    add_background_object(create_aquabrick3_714(1664, 1536), 4);
    add_background_object(create_aquabrick3_714(1792, 1536), 4);
    add_background_object(create_aquabrick1_700(1600, 592), 4);
    add_background_object(create_aquabrick1_700(1536, 592), 4);
    add_background_object(create_aquabrick14_715(1264, 656), 4);
    add_background_object(create_aquabrick1_700(1280, 624), 4);
    add_background_object(create_aquabrick1_700(1344, 656), 4);
    add_background_object(create_aquabrick1_700(1344, 688), 4);
    add_background_object(create_aquabrick1_700(1344, 624), 4);
    add_background_object(create_aquabrick4_699(1400, 624), 4);
    add_background_object(create_aquabrick4_699(1400, 688), 4);
    add_background_object(create_aquabrick1_700(1344, 720), 4);
    add_background_object(create_aquabrick1_700(1408, 720), 4);
    add_background_object(create_aquabrick3_714(1408, 496), 4);
    add_background_object(create_aquabrick3_714(1408, 560), 4);
    add_background_object(create_aquabrick1_700(1472, 592), 4);
    add_background_object(create_aquabrick1_700(1408, 592), 4);
    add_background_object(create_aquabrick21_698(1280, 496), 4);
    add_background_object(create_aquabrick14_715(1264, 528), 4);
    add_background_object(create_aquabrick1_700(1344, 592), 4);
    add_background_object(create_aquabrick1_700(1280, 592), 4);
    add_background_object(create_aquabrick14_715(1264, 592), 4);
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
    add_object(create_cameralimitbossbottom_437(6688, 319), 5);
    add_object(create_cameralimitbossleft_438(6464, 160), 5);
    add_object(create_cameralimitbossright_439(7039, 160), 5);
    add_object(create_cameralimitbosstop_440(6688, 8), 5);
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
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardactclear1_865(-160, 32), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-8, -56), 7);
    add_object(create_totalbonus_871(-2, -32), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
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
    loop_tally_running = false;
    loop_tally_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_19, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_19, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_19, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_19, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_19, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_19, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_19, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_19, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_19, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_19, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_19, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_19, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_19, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_19, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_19, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_19, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_19, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_19, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_19, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_19, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_19, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_19, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_19, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_19, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_19, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_19, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_19, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_19, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_19, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_19, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_19, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_19, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_19, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_19, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_19, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_19, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_19, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_19, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_19, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_19, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_19, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_19, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_19, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_19, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_19, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_19, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_19, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_19, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_19, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_19, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_19, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_19, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_19, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_19, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1700_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_149_0 = loop_count;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_1759_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1656_19 = loop_count;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1756_19 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_2023_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_933_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1758_19 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1740_19 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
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
    once_condition_1769_19 = false;
    not_always_1568_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1531_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    once_condition_1635_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_1768_19 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 = false;
    not_always_1644_13 = loop_count;
    not_always_167_0 = loop_count;
    not_always_175_8 = loop_count;
    not_always_2024_19 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1530_16 = loop_count;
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
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1621_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1634_19 = false;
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
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1757_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1751_19 = loop_count;
    not_always_1628_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1 = true;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1532_13 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_1650_19 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_35_13 = false;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_4716()
{
    // event 1937_20
    {
        if (!(group_pause_1)) goto event_1937_20_end;
        if (!((global_values->get(1)) == (5))) goto event_1937_20_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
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
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1937_20_end: ;
}
void Frames::event_func_4717()
{
    // event 1953_20
    {
            group_pause_1 = false;
    
        if (!group_torque_weapon_pause_1) {
            group_torque_weapon_pause_1 = true;
        }
        ((Active*)get_instance(guipause_472_instances))->set_layer(8-1);
        ((Active*)get_instance(crystal_474_instances))->set_layer(8-1);
    }
    event_1953_20_end: ;
}
void Frames::loop_weaponpause_20()
{
    event_func_4716();
    event_func_4717();
}
void Frames::event_func_4718()
{
    // event 1654_20
    {
        if (!(group_main_engine_1)) goto event_1654_20_end;
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1654_20_end: ;
}
void Frames::loop_cutscene_end_20()
{
    event_func_4718();
}
void Frames::event_func_4719()
{
    // event 1961_20
    {
        if (!(group_torque_weapon_pause_1)) goto event_1961_20_end;
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1961_20_end: ;
}
void Frames::loop_restart_20()
{
    event_func_4049();
    event_func_4719();
    event_func_86();
    event_func_1313();
}
void Frames::event_func_4720()
{
    // event 1592_20
    {
        if (!(group_main_engine_1)) goto event_1592_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1592_20_end;
        FrameObject * single_instance_1592_20_0; single_instance_1592_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_20_0 == NULL)
                    single_instance_1592_20_0 = new_obj;
            }
        }
        if (single_instance_1592_20_0 == NULL) {
            single_instance_1592_20_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1592_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1592_20_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1592_20_0))->force_frame(((Active*)get_single(enemyturretus_956_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1592_20_end: ;
}
void Frames::loop_spawndebris_20()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_4720();
}
void Frames::event_func_4721()
{
    // event 1895_20
    {
        if (!(group_main_engine_1)) goto event_1895_20_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1_ogg_134, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1895_20_end: ;
}
void Frames::loop_play_music_5_20()
{
    event_func_4721();
}
void Frames::event_func_4722()
{
    // event 1653_20
    {
        if (!(group_main_engine_1)) goto event_1653_20_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
            group_pause_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1653_20_end: ;
}
void Frames::loop_cutscene_start_20()
{
    event_func_4722();
}
void Frames::event_func_4723()
{
    // event 1661_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1661_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1661_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
    }
    event_1661_20_end: ;
}
void Frames::event_func_4724()
{
    // event 1662_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1662_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1662_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.125);
        }
    }
    event_1662_20_end: ;
}
void Frames::event_func_4725()
{
    // event 1663_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1663_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1663_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01));
        }
    }
    event_1663_20_end: ;
}
void Frames::event_func_4726()
{
    // event 1664_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1664_20_end;
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_964_instances.has_selection()) goto event_1664_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1664_20_end;
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01));
        }
    }
    event_1664_20_end: ;
}
