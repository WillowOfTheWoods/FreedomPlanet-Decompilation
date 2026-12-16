#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6708()
{
    // event 1843_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1843_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_on(1))) goto event_1843_28_end;
        ((Active*)get_instance(lightstonedoor1_1600_instances))->set_y(680);
    }
    event_1843_28_end: ;
}
void Frames::event_func_6709()
{
    // event 1844_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1844_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.is_on(1))) goto event_1844_28_end;
        ((Active*)get_instance(lightstonedoor2_1601_instances))->set_y(680);
    }
    event_1844_28_end: ;
}
void Frames::event_func_6710()
{
    // event 1845_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1845_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_on(1))) goto event_1845_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.is_on(1))) goto event_1845_28_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1845_28_end: ;
}
void Frames::event_func_6711()
{
    // event 1847_28
    bool or_result_1847_28 = false;
    bool or_temp_result_1847_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1847_28_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (1096))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (1608))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (2000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossbonegolem_1591_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1847_28_0_end;
        if (!((minibossrailing_941_instances.size()) > (0))) goto or_event_1847_28_0_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto or_event_1847_28_0_end;
        or_result_1847_28 = true;
        or_temp_result_1847_28_0 = true;
    }
    or_event_1847_28_0_end: ;
    player_406_instances.clear_saved_selection();
    minibossbonegolem_1591_instances.clear_saved_selection();
    if (or_temp_result_1847_28_0) {
        player_406_instances.save_selection();
        minibossbonegolem_1591_instances.save_selection();
    }
    // event 1847_28
    bool or_temp_result_1847_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1847_28_1_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto or_event_1847_28_1_end;
        or_result_1847_28 = true;
        or_temp_result_1847_28_1 = true;
        or_event_1847_28_1_end: ;
        if (or_temp_result_1847_28_1) {
            minibossbonegolem_1591_instances.save_selection();
        }
        if (!or_result_1847_28) goto or_final_or_event_1847_28_1_end;
        player_406_instances.empty_selection();
        minibossbonegolem_1591_instances.empty_selection();
        if (or_temp_result_1847_28_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1847_28_0 || or_temp_result_1847_28_1) {
            minibossbonegolem_1591_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = true;
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, randrange_event(5));
        }
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-88);
        }
        gimmickmovingpillar3_1425_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-88);
        }
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
    }
    or_final_or_event_1847_28_1_end: ;
}
void Frames::event_func_6712()
{
    // event 1848_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1848_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1848_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1848_28_end: ;
}
void Frames::event_func_6713()
{
    // event 1849_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1849_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1849_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1849_28_end: ;
}
void Frames::event_func_6714()
{
    // event 1850_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1850_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1850_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1+randrange_event(3));
        }
    }
    event_1850_28_end: ;
}
void Frames::event_func_6715()
{
    // event 1851_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1851_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (5))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1851_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(((Active*)*it)->alterables->flags.get(2)*2)-1);
            ((Active*)*it)->alterables->flags.toggle(2);
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1851_28_end: ;
}
void Frames::event_func_6716()
{
    // event 1852_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1852_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1852_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1852_28_end: ;
}
void Frames::event_func_6717()
{
    // event 1853_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1853_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1853_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->get_y()-12));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1853_28_end: ;
}
void Frames::event_func_6718()
{
    // event 1854_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1854_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolem_1591_instances, default_active_instance))->get_y()-12))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1854_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1854_28_end: ;
}
void Frames::event_func_6719()
{
    // event 1855_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1855_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (31))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1855_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1855_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-6, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_y()+3));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1855_28_end: ;
}
void Frames::event_func_6720()
{
    // event 1856_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1856_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (31))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1856_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()+3))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1856_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1856_28_end: ;
}
void Frames::event_func_6721()
{
    // event 1857_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1857_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (32))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1857_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1857_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-4, ((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1857_28_end: ;
}
void Frames::event_func_6722()
{
    // event 1858_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1858_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (32))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1858_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossbonegolempiece3_1590_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolempiece3_1590_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1858_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1858_28_end: ;
}
void Frames::event_func_6723()
{
    // event 1859_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1859_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (33))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1859_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1593_instances.has_selection()) goto event_1859_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_instance(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1859_28_end: ;
}
void Frames::event_func_6724()
{
    // event 1860_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1860_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (33))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1860_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(minibossbonegolempiece_1592_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolempiece_1592_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1593_instances.has_selection()) goto event_1860_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1860_28_end: ;
}
void Frames::event_func_6725()
{
    // event 1861_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1861_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (34))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1861_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1861_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()+24));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-5, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_y()+3));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1861_28_end: ;
}
void Frames::event_func_6726()
{
    // event 1862_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1862_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (34))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1862_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_x()+24))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()+3))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1862_28_end;
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1862_28_end: ;
}
void Frames::event_func_6727()
{
    // event 1863_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1863_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (35))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1863_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1863_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1863_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+10, ((Active*)get_single(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-4, ((Active*)get_single(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1863_28_end: ;
}
void Frames::event_func_6728()
{
    // event 1864_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1864_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (35))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1864_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1864_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece3_1590_instances.has_selection()) goto event_1864_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece3_1590_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece3_1590_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1864_28_end;
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1864_28_end: ;
}
void Frames::event_func_6729()
{
    // event 1865_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1865_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (36))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1865_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1593_instances.has_selection()) goto event_1865_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1865_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_single(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_single(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_y()));
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1865_28_end: ;
}
void Frames::event_func_6730()
{
    // event 1866_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1866_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (36))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1866_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1593_instances.has_selection()) goto event_1866_28_end;
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece_1592_instances.has_selection()) goto event_1866_28_end;
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(minibossbonegolempiece_1592_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece_1592_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece6_1593_instances.has_selection()) goto event_1866_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1866_28_end: ;
}
void Frames::event_func_6731()
{
    // event 1867_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1867_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (37))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1867_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1867_28_end: ;
}
void Frames::event_func_6732()
{
    // event 1868_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1868_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (37))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1868_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck1_1595_instances.has_selection()) goto event_1868_28_end;
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1868_28_end: ;
}
void Frames::event_func_6733()
{
    // event 1869_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1869_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (38))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1869_28_end;
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-8, ((Active*)get_instance(minibossbonegolemneck1_1595_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-8, ((Active*)get_instance(minibossbonegolemneck1_1595_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1869_28_end: ;
}
void Frames::event_func_6734()
{
    // event 1870_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1870_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (38))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1870_28_end;
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck1_1595_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck1_1595_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck2_1596_instances.has_selection()) goto event_1870_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1870_28_end: ;
}
void Frames::event_func_6735()
{
    // event 1871_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1871_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (39))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1871_28_end;
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-9, ((Active*)get_instance(minibossbonegolemneck2_1596_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-9, ((Active*)get_instance(minibossbonegolemneck2_1596_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1871_28_end: ;
}
void Frames::event_func_6736()
{
    // event 1872_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1872_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (39))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1872_28_end;
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck2_1596_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck2_1596_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck3_1597_instances.has_selection()) goto event_1872_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 100-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1872_28_end: ;
}
void Frames::event_func_6737()
{
    // event 1873_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1873_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1873_28_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(minibossbonegolemneck3_1597_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-10, ((Active*)get_instance(minibossbonegolemneck3_1597_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1873_28_end: ;
}
void Frames::event_func_6738()
{
    // event 1874_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1874_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1874_28_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck3_1597_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck3_1597_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1598_instances.has_selection()) goto event_1874_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 80-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1874_28_end: ;
}
void Frames::event_func_6739()
{
    // event 1875_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1875_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (41))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1875_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(minibossbonegolemneck4_1598_instances, it.current_index, default_active_instance))->get_action_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-10, ((Active*)get_instance(minibossbonegolemneck4_1598_instances, it.current_index, default_active_instance))->get_action_y()));
        }
    }
    event_1875_28_end: ;
}
void Frames::event_func_6740()
{
    // event 1876_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1876_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (41))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1876_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(minibossbonegolemneck4_1598_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(minibossbonegolemneck4_1598_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto event_1876_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1876_28_end: ;
}
void Frames::event_func_6741()
{
    // event 1877_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1)) goto event_1877_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (42))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1877_28_end;
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = true;
        }
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1877_28_end: ;
}
void Frames::event_func_6742()
{
    // event 1878_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1878_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1878_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1878_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1878_28_end: ;
}
void Frames::event_func_6743()
{
    // event 1879_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1879_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1879_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1879_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_1879_28_end: ;
}
void Frames::event_func_6744()
{
    // event 1880_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1880_28_end;
        playersensorbottombig_414_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1594_instances)) goto event_1880_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1880_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1880_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1880_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
    }
    event_1880_28_end: ;
}
void Frames::event_func_6745()
{
    // event 1881_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1881_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1881_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1881_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -8);
            ((Active*)*it)->alterables->values.set(0, -1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1881_28_end: ;
}
void Frames::event_func_6746()
{
    // event 1882_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1882_28_end;
        playersensorbottombig_414_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1594_instances)) goto event_1882_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1882_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1882_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1882_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-3);
    }
    event_1882_28_end: ;
}
void Frames::event_func_6747()
{
    // event 1883_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1883_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1883_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -2);
        }
    }
    event_1883_28_end: ;
}
void Frames::event_func_6748()
{
    // event 1884_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1884_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1884_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
        }
    }
    event_1884_28_end: ;
}
void Frames::event_func_6749()
{
    // event 1885_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1885_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1885_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1885_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, -1));
        }
    }
    event_1885_28_end: ;
}
void Frames::event_func_6750()
{
    // event 1886_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1886_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1886_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1886_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.1, 1));
        }
    }
    event_1886_28_end: ;
}
void Frames::event_func_6751()
{
    // event 1887_28
    bool or_result_1887_28 = false;
    bool or_temp_result_1887_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto or_event_1887_28_0_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1887_28_0_end;
        or_result_1887_28 = true;
        or_temp_result_1887_28_0 = true;
    }
    or_event_1887_28_0_end: ;
    minibossbonegolempiece5_1594_instances.clear_saved_selection();
    if (or_temp_result_1887_28_0) {
        minibossbonegolempiece5_1594_instances.save_selection();
    }
    // event 1887_28
    bool or_temp_result_1887_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto or_event_1887_28_1_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1887_28_1_end;
        or_result_1887_28 = true;
        or_temp_result_1887_28_1 = true;
        or_event_1887_28_1_end: ;
        if (or_temp_result_1887_28_1) {
            minibossbonegolempiece5_1594_instances.save_selection();
        }
        if (!or_result_1887_28) goto or_final_or_event_1887_28_1_end;
        minibossbonegolempiece5_1594_instances.empty_selection();
        if (or_temp_result_1887_28_0 || or_temp_result_1887_28_1) {
            minibossbonegolempiece5_1594_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(0));
        }
    }
    or_final_or_event_1887_28_1_end: ;
}
void Frames::event_func_6752()
{
    // event 1888_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1888_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1888_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1888_28_end: ;
}
void Frames::event_func_6753()
{
    // event 1889_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1889_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1889_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->alterables->values.set(7, -60);
        }
    }
    event_1889_28_end: ;
}
void Frames::event_func_6754()
{
    // event 1890_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1890_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_0: ;
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck1_1595_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_1: ;
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck2_1596_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_2: ;
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck3_1597_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_3: ;
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolemneck4_1598_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_4: ;
        }
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_y()+3);
            ((Active*)*it)->set_x(((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()+(((Active*)*it)->alterables->values.get(1)*24)*((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibossbonegolempiece3_1590_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1890_28_5: ;
        }
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(get_min(((Active*)get_single(minibossbonegolempiece_1592_instances, it.current_index, default_active_instance))->get_action_y(), ((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_y()+50));
        }
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index));
            if (parent == NULL) goto pos_end_1890_28_6;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 12);
            pos_end_1890_28_6: ;
        }
    }
    event_1890_28_end: ;
}
void Frames::event_func_6755()
{
    // event 1891_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1891_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1891_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1);
        }
    }
    event_1891_28_end: ;
}
void Frames::event_func_6756()
{
    // event 1892_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1892_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1892_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1);
        }
    }
    event_1892_28_end: ;
}
void Frames::event_func_6757()
{
    // event 1893_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1893_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1893_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 30-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 60-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 100-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 80-90+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20+45+cos_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->flags.get(1)*16);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1893_28_end: ;
}
void Frames::event_func_6758()
{
    // event 1894_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1894_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1894_28_end;
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 150-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 120-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-20)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 80-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-40)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 100-90-sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1)-60)*10*(((Active*)get_instance(minibossbonegolempiece3_1590_instances, it.current_index, default_active_instance))->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-45+sin_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*20*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -60-20+45-cos_deg(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(1))*30*(((Active*)*it)->alterables->values.get(1)*2-1));
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->flags.get(1)*16);
        }
    }
    event_1894_28_end: ;
}
void Frames::event_func_6759()
{
    // event 1895_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1895_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1895_28_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_abs(((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(1+get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)))+(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->get_x()-16+((Active*)*it)->alterables->values.get(1)*32)*(1-get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0))))*0.5);
        }
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*get_abs(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
        }
    }
    event_1895_28_end: ;
}
void Frames::event_func_6760()
{
    // event 1896_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1896_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1896_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1896_28_end: ;
}
void Frames::event_func_6761()
{
    // event 1897_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1897_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1897_28_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, minibossbonegolempiece5_1594_instances)) goto event_1897_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1897_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1897_28_end: ;
}
void Frames::event_func_6762()
{
    // event 1898_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1898_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1898_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = true;
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1898_28_end: ;
}
void Frames::event_func_6763()
{
    // event 1899_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1899_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1899_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = true;
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(7);
        }
    }
    event_1899_28_end: ;
}
void Frames::event_func_6764()
{
    // event 1900_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1900_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1900_28_end;
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+1)%MathHelper()%80);
        }
    }
    event_1900_28_end: ;
}
void Frames::event_func_6765()
{
    // event 1901_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1901_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1901_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0), 20), -20));
        }
    }
    event_1901_28_end: ;
}
void Frames::event_func_6766()
{
    // event 1902_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1902_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1902_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, -125));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(170-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -30));
        }
    }
    event_1902_28_end: ;
}
void Frames::event_func_6767()
{
    // event 1903_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1903_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1903_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(-170+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 30));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, 125));
        }
    }
    event_1903_28_end: ;
}
void Frames::event_func_6768()
{
    // event 1904_28
    bool or_result_1904_28 = false;
    bool or_temp_result_1904_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1904_28_0_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1904_28_0_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1598_instances.has_selection()) goto or_event_1904_28_0_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1904_28_0_end;
        or_result_1904_28 = true;
        or_temp_result_1904_28_0 = true;
    }
    or_event_1904_28_0_end: ;
    minibossbonegolemneck4_1598_instances.clear_saved_selection();
    minibossbonegolemhead_1599_instances.clear_saved_selection();
    minibossbonegolempiece5_1594_instances.clear_saved_selection();
    if (or_temp_result_1904_28_0) {
        minibossbonegolemneck4_1598_instances.save_selection();
        minibossbonegolemhead_1599_instances.save_selection();
        minibossbonegolempiece5_1594_instances.save_selection();
    }
    // event 1904_28
    bool or_temp_result_1904_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1904_28_1_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1904_28_1_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1598_instances.has_selection()) goto or_event_1904_28_1_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1904_28_1_end;
        or_result_1904_28 = true;
        or_temp_result_1904_28_1 = true;
        or_event_1904_28_1_end: ;
        if (or_temp_result_1904_28_1) {
            minibossbonegolemneck4_1598_instances.save_selection();
            minibossbonegolemhead_1599_instances.save_selection();
            minibossbonegolempiece5_1594_instances.save_selection();
        }
        if (!or_result_1904_28) goto or_final_or_event_1904_28_1_end;
        minibossbonegolemhead_1599_instances.empty_selection();
        minibossbonegolempiece5_1594_instances.empty_selection();
        minibossbonegolemneck4_1598_instances.empty_selection();
        if (or_temp_result_1904_28_0 || or_temp_result_1904_28_1) {
            minibossbonegolemneck4_1598_instances.restore_selection();
        }
        if (or_temp_result_1904_28_0 || or_temp_result_1904_28_1) {
            minibossbonegolemhead_1599_instances.restore_selection();
        }
        if (or_temp_result_1904_28_0 || or_temp_result_1904_28_1) {
            minibossbonegolempiece5_1594_instances.restore_selection();
        }
        FrameObject * single_instance_1904_28_0; single_instance_1904_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1599_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1904_28_0 == NULL)
                    single_instance_1904_28_0 = new_obj;
            }
        }
        if (single_instance_1904_28_0 == NULL) {
            single_instance_1904_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1904_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1904_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1599_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1904_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()+56);
    }
    or_final_or_event_1904_28_1_end: ;
}
void Frames::event_func_6769()
{
    // event 1905_28
    bool or_result_1905_28 = false;
    bool or_temp_result_1905_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1905_28_0_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1905_28_0_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1598_instances.has_selection()) goto or_event_1905_28_0_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1905_28_0_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_0 = true;
    }
    or_event_1905_28_0_end: ;
    minibossbonegolemneck4_1598_instances.clear_saved_selection();
    minibossbonegolemhead_1599_instances.clear_saved_selection();
    minibossbonegolempiece5_1594_instances.clear_saved_selection();
    if (or_temp_result_1905_28_0) {
        minibossbonegolemneck4_1598_instances.save_selection();
        minibossbonegolemhead_1599_instances.save_selection();
        minibossbonegolempiece5_1594_instances.save_selection();
    }
    // event 1905_28
    bool or_temp_result_1905_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto or_event_1905_28_1_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1905_28_1_end;
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-125))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemneck4_1598_instances.has_selection()) goto or_event_1905_28_1_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1905_28_1_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_1 = true;
        or_event_1905_28_1_end: ;
        if (or_temp_result_1905_28_1) {
            minibossbonegolemneck4_1598_instances.save_selection();
            minibossbonegolemhead_1599_instances.save_selection();
            minibossbonegolempiece5_1594_instances.save_selection();
        }
        if (!or_result_1905_28) goto or_final_or_event_1905_28_1_end;
        minibossbonegolemhead_1599_instances.empty_selection();
        minibossbonegolempiece5_1594_instances.empty_selection();
        minibossbonegolemneck4_1598_instances.empty_selection();
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1) {
            minibossbonegolemneck4_1598_instances.restore_selection();
        }
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1) {
            minibossbonegolemhead_1599_instances.restore_selection();
        }
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1) {
            minibossbonegolempiece5_1594_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        FrameObject * single_instance_1905_28_0; single_instance_1905_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1599_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1905_28_0 == NULL)
                    single_instance_1905_28_0 = new_obj;
            }
        }
        if (single_instance_1905_28_0 == NULL) {
            single_instance_1905_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1905_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1905_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1599_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1905_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()+56);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+6, 6));
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    or_final_or_event_1905_28_1_end: ;
}
void Frames::event_func_6770()
{
    // event 1906_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1906_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1906_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(-225-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 0));
        }
    }
    event_1906_28_end: ;
}
void Frames::event_func_6771()
{
    // event 1907_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1907_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1907_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(225+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1907_28_end: ;
}
void Frames::event_func_6772()
{
    // event 1908_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1)) goto event_1908_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1908_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = false;
    
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1908_28_end: ;
}
void Frames::event_func_6773()
{
    // event 1909_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1909_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1909_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*1.5, 30)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*-1, 20), -20));
        }
    }
    event_1909_28_end: ;
}
void Frames::event_func_6774()
{
    // event 1910_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1910_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1910_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(170-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -40));
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-20));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-45));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+330-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)-60));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)+390-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*12, ((Active*)*it)->alterables->values.get(0)-120));
        }
    }
    event_1910_28_end: ;
}
void Frames::event_func_6775()
{
    // event 1911_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1911_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1911_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+20));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(-170+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 40));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+45));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-330+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*10, ((Active*)*it)->alterables->values.get(0)+60));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)-390+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*12, ((Active*)*it)->alterables->values.get(0)+120));
        }
    }
    event_1911_28_end: ;
}
void Frames::event_func_6776()
{
    // event 1912_28
    bool or_result_1912_28 = false;
    bool or_temp_result_1912_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1912_28_0_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1912_28_0_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1912_28_0_end;
        or_result_1912_28 = true;
        or_temp_result_1912_28_0 = true;
    }
    or_event_1912_28_0_end: ;
    minibossbonegolemhead_1599_instances.clear_saved_selection();
    minibossbonegolempiece5_1594_instances.clear_saved_selection();
    if (or_temp_result_1912_28_0) {
        minibossbonegolemhead_1599_instances.save_selection();
        minibossbonegolempiece5_1594_instances.save_selection();
    }
    // event 1912_28
    bool or_temp_result_1912_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1912_28_1_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1912_28_1_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1912_28_1_end;
        or_result_1912_28 = true;
        or_temp_result_1912_28_1 = true;
        or_event_1912_28_1_end: ;
        if (or_temp_result_1912_28_1) {
            minibossbonegolemhead_1599_instances.save_selection();
            minibossbonegolempiece5_1594_instances.save_selection();
        }
        if (!or_result_1912_28) goto or_final_or_event_1912_28_1_end;
        minibossbonegolemhead_1599_instances.empty_selection();
        minibossbonegolempiece5_1594_instances.empty_selection();
        if (or_temp_result_1912_28_0 || or_temp_result_1912_28_1) {
            minibossbonegolemhead_1599_instances.restore_selection();
        }
        if (or_temp_result_1912_28_0 || or_temp_result_1912_28_1) {
            minibossbonegolempiece5_1594_instances.restore_selection();
        }
        FrameObject * single_instance_1912_28_0; single_instance_1912_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1599_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1912_28_0 == NULL)
                    single_instance_1912_28_0 = new_obj;
            }
        }
        if (single_instance_1912_28_0 == NULL) {
            single_instance_1912_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1912_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1912_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1599_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1912_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()-4);
        ((Active*)((Active*)single_instance_1912_28_0))->alterables->values.set(1, 30);
    }
    or_final_or_event_1912_28_1_end: ;
}
void Frames::event_func_6777()
{
    // event 1913_28
    bool or_result_1913_28 = false;
    bool or_temp_result_1913_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1913_28_0_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1913_28_0_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1913_28_0_end;
        or_result_1913_28 = true;
        or_temp_result_1913_28_0 = true;
    }
    or_event_1913_28_0_end: ;
    minibossbonegolemhead_1599_instances.clear_saved_selection();
    minibossbonegolempiece5_1594_instances.clear_saved_selection();
    if (or_temp_result_1913_28_0) {
        minibossbonegolemhead_1599_instances.save_selection();
        minibossbonegolempiece5_1594_instances.save_selection();
    }
    // event 1913_28
    bool or_temp_result_1913_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto or_event_1913_28_1_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (40))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto or_event_1913_28_1_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto or_event_1913_28_1_end;
        or_result_1913_28 = true;
        or_temp_result_1913_28_1 = true;
        or_event_1913_28_1_end: ;
        if (or_temp_result_1913_28_1) {
            minibossbonegolemhead_1599_instances.save_selection();
            minibossbonegolempiece5_1594_instances.save_selection();
        }
        if (!or_result_1913_28) goto or_final_or_event_1913_28_1_end;
        minibossbonegolemhead_1599_instances.empty_selection();
        minibossbonegolempiece5_1594_instances.empty_selection();
        if (or_temp_result_1913_28_0 || or_temp_result_1913_28_1) {
            minibossbonegolemhead_1599_instances.restore_selection();
        }
        if (or_temp_result_1913_28_0 || or_temp_result_1913_28_1) {
            minibossbonegolempiece5_1594_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        FrameObject * single_instance_1913_28_0; single_instance_1913_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbonegolemhead_1599_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1913_28_0 == NULL)
                    single_instance_1913_28_0 = new_obj;
            }
        }
        if (single_instance_1913_28_0 == NULL) {
            single_instance_1913_28_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1913_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1913_28_0))->set_direction(((Active*)get_single(minibossbonegolemhead_1599_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1913_28_0))->set_y(((Active*)get_single(minibossbonegolempiece5_1594_instances, default_active_instance))->get_y()-4);
        ((Active*)((Active*)single_instance_1913_28_0))->alterables->values.set(1, 30);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+6, 6));
        }
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 10);
            ((Active*)*it)->alterables->values.sub(0, 25);
        }
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    or_final_or_event_1913_28_1_end: ;
}
void Frames::event_func_6778()
{
    // event 1914_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1914_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1914_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1914_28_end;
        if (once_condition_1914_28) goto event_1914_28_end;
        once_condition_1914_28 = true;
        media.play_id(SOUND_LILAC_HITMEIFYOUCAN_131, -1, 1);
    }
    event_1914_28_end: ;
}
void Frames::event_func_6779()
{
    // event 1915_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1915_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1915_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)*it)->alterables->values.get(0)-100-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1595_instances, it.current_index, default_active_instance))->alterables->values.get(0)-22.5-100-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1595_instances, it.current_index, default_active_instance))->alterables->values.get(0)-30-100-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(get_max(((Active*)get_single(minibossbonegolemneck1_1595_instances, it.current_index, default_active_instance))->alterables->values.get(0)-80-100-180+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, -125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 0));
        }
    }
    event_1915_28_end: ;
}
void Frames::event_func_6780()
{
    // event 1916_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1916_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1916_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+100+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-1, 0));
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+22.5+100+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+30+100+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(get_min(((Active*)*it)->alterables->values.get(0)+80+100+180-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(2)*5, 125), ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1916_28_end: ;
}
void Frames::event_func_6781()
{
    // event 1917_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1)) goto event_1917_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolempiece5_1594_instances.has_selection()) goto event_1917_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = false;
    
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1917_28_end: ;
}
void Frames::event_func_6782()
{
    // event 1918_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1918_28_end;
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece3_1590_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+45, 0);
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-45, 0);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)+90, 0);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1918_28_end: ;
}
void Frames::event_func_6783()
{
    // event 1919_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1)) goto event_1919_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_1919_28_end;
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)*0.5);
        }
        minibossbonegolemneck1_1595_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*2);
        }
        minibossbonegolemneck2_1596_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*3);
        }
        minibossbonegolemneck3_1597_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*4);
        }
        minibossbonegolemneck4_1598_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)+((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5);
        }
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23));
        }
        for (ObjectIterator it(minibossbonegolemneck1_1595_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -2);
        }
        for (ObjectIterator it(minibossbonegolemneck2_1596_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        for (ObjectIterator it(minibossbonegolemneck3_1597_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -4);
        }
        for (ObjectIterator it(minibossbonegolemneck4_1598_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        minibossbonegolempiece6_1593_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece6_1593_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)*0.5);
            ((Active*)*it)->alterables->values.set(24, -2);
        }
        minibossbonegolempiece_1592_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece_1592_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(minibossbonegolem_1591_instances, it.current_index, default_active_instance))->alterables->values.get(23)-((Active*)get_single(minibossbonegolempiece5_1594_instances, it.current_index, default_active_instance))->alterables->values.get(0)*(3+((Active*)*it)->alterables->values.get(1)*2));
            ((Active*)*it)->alterables->values.set(24, -4);
        }
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1 = true;
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        // icache destruction
        minibossbonegolempiece3_1590_instances.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1919_28_end: ;
}
void Frames::event_func_6784()
{
    // event 1920_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1920_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1920_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
        }
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1920_28_end: ;
}
void Frames::event_func_6785()
{
    // event 1921_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1921_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1921_28_end;
        FrameObject * single_instance_1921_28_0; single_instance_1921_28_0 = NULL;
        // select single: true false false
        qualifier_20.clear_selection();
        for (QualifierIterator p_it(qualifier_20); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1921_28_0 == NULL)
                    single_instance_1921_28_0 = new_obj;
            }
        }
        if (single_instance_1921_28_0 == NULL) {
            single_instance_1921_28_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1921_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1921_28_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1921_28_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1921_28_0))->set_direction(8+((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)+1)/MathHelper()/2)*((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)%MathHelper()%2)*2-1));
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
    }
    event_1921_28_end: ;
}
void Frames::event_func_6786()
{
    // event 1922_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1922_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (1448))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1922_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(24)*-0.7);
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_1922_28_end: ;
}
void Frames::event_func_6787()
{
    // event 1923_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1923_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (184))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1923_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
    }
    event_1923_28_end: ;
}
void Frames::event_func_6788()
{
    // event 1924_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1924_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (872))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1924_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
    }
    event_1924_28_end: ;
}
void Frames::event_func_6789()
{
    // event 1925_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1925_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0.05))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1925_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.02);
        }
    }
    event_1925_28_end: ;
}
void Frames::event_func_6790()
{
    // event 1926_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1926_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (-0.05))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1926_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 0.02);
        }
    }
    event_1926_28_end: ;
}
void Frames::event_func_6791()
{
    // event 1927_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1927_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (2))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1927_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1927_28_end: ;
}
void Frames::event_func_6792()
{
    // event 1928_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1928_28_end;
        if (!((((Active*)get_instance(gimmickmovingpillar1_1423_instances))->alterables->values.get(3)) < (88))) goto event_1928_28_end;
        ((Active*)get_instance(gimmickmovingpillar1_1423_instances))->set_y(((Active*)get_instance(gimmickmovingpillar1_1423_instances))->get_y()+2);
        ((Active*)get_instance(gimmickmovingpillar3_1425_instances))->set_y(((Active*)get_instance(gimmickmovingpillar3_1425_instances))->get_y()+2);
        ((Active*)get_instance(gimmickmovingpillar1_1423_instances))->alterables->values.add(3, 2);
    }
    event_1928_28_end: ;
}
void Frames::event_func_6793()
{
    // event 1929_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1929_28_end;
        if (!((((Active*)get_instance(gimmickmovingpillar1_1423_instances))->alterables->values.get(3)) == (88))) goto event_1929_28_end;
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(gimmickmovingpillar1_1423_instances))->alterables->values.set(3, 90);
    }
    event_1929_28_end: ;
}
void Frames::event_func_6794()
{
    // event 1930_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1930_28_end;
        if (!(((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.is_on(1))) goto event_1930_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.is_on(1))) goto event_1930_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (400))) goto event_1930_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (970))) goto event_1930_28_end;
        if (!((global_values->get(4)) >= (0))) goto event_1930_28_end;
        if (!((global_values->get(4)) != (2))) goto event_1930_28_end;
        global_values->set(4, 2);
        global_values->set(5, 341);
        global_values->set(6, 533);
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
    event_1930_28_end: ;
}
void Frames::event_func_6795()
{
    // event 1931_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1931_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1931_28_end;
        if (not_always_1931_28 > loop_count) {
            not_always_1931_28 = loop_count + 2;
            goto event_1931_28_end;
        }
        not_always_1931_28 = loop_count + 2;
            group_main_engine_level_specific_methods_rooms_1 = false;
    
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
            group_pause_1 = false;
    
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1931_28_end: ;
}
void Frames::event_func_6796()
{
    // event 1932_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1932_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1932_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1932_28_end: ;
}
void Frames::event_func_6797()
{
    // event 1933_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1933_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1933_28_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1933_28_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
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
    event_1933_28_end: ;
}
void Frames::event_func_6798()
{
    // event 1934_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1934_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1934_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1934_28_end;
        if (!((global_values->get(0)) >= (2))) goto event_1934_28_end;
        if (!((global_values->get(1)) < (4))) goto event_1934_28_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1934_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = true;
        }
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 180);
            ((Active*)*it)->alterables->values.set(7, -10);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1407_instances))->get_x()-80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1407_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1934_28_end: ;
}
void Frames::event_func_6799()
{
    // event 1935_28
    bool or_result_1935_28 = false;
    bool or_temp_result_1935_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto or_event_1935_28_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto or_event_1935_28_0_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto or_event_1935_28_0_end;
        if (!((global_values->get(0)) < (2))) goto or_event_1935_28_0_end;
        or_result_1935_28 = true;
        or_temp_result_1935_28_0 = true;
    }
    or_event_1935_28_0_end: ;
    // event 1935_28
    bool or_temp_result_1935_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto or_event_1935_28_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto or_event_1935_28_1_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto or_event_1935_28_1_end;
        if (!((global_values->get(0)) >= (2))) goto or_event_1935_28_1_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(7))) goto or_event_1935_28_1_end;
        or_result_1935_28 = true;
        or_temp_result_1935_28_1 = true;
    }
    or_event_1935_28_1_end: ;
    // event 1935_28
    bool or_temp_result_1935_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto or_event_1935_28_2_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto or_event_1935_28_2_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto or_event_1935_28_2_end;
        if (!((global_values->get(1)) >= (4))) goto or_event_1935_28_2_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto or_event_1935_28_2_end;
        or_result_1935_28 = true;
        or_temp_result_1935_28_2 = true;
        or_event_1935_28_2_end: ;
        if (!or_result_1935_28) goto or_final_or_event_1935_28_2_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = true;
        }
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 180);
            ((Active*)*it)->alterables->values.set(7, -10);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    or_final_or_event_1935_28_2_end: ;
}
void Frames::event_func_6800()
{
    // event 1936_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1936_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1936_28_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1936_28_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1936_28_end: ;
}
void Frames::event_func_6801()
{
    // event 1937_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1937_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1937_28_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1937_28_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1937_28_end: ;
}
void Frames::event_func_6802()
{
    // event 1938_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1938_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1938_28_end;
        enemysentinel_1512_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitter_1401_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1401_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitterbase_1296_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitterbase_1296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchookline_1616_instances))->set_y_scale(20);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(2, ((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 1);
    }
    event_1938_28_end: ;
}
void Frames::event_func_6803()
{
    // event 1939_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1939_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1939_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1939_28_end: ;
}
void Frames::event_func_6804()
{
    // event 1940_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1940_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1940_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (15))) goto event_1940_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_animation(7);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1940_28_end: ;
}
void Frames::event_func_6805()
{
    // event 1941_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1941_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1941_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1941_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1941_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()+((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.add(0, 0.5);
    }
    event_1941_28_end: ;
}
void Frames::event_func_6806()
{
    // event 1942_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1942_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1942_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1942_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1942_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1942_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_x(get_min(((Active*)get_instance(placeholdercharacter_1603_instances))->get_x()+1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()-14));
    }
    event_1942_28_end: ;
}
void Frames::event_func_6807()
{
    // event 1943_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1943_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1943_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (15))) goto event_1943_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1603_instances))->alterables->values.get(0)) > (0))) goto event_1943_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1603_instances))->get_y()) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_y()))) goto event_1943_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1603_instances))->test_directions(1))) goto event_1943_28_end;
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(placeholdercharacter_1603_instances))->force_animation(0);
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_direction(1);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1943_28_end: ;
}
