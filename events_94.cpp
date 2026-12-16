#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7811()
{
    // event 2053_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2053_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2053_31_end;
        {
            ((Active*)get_instance(npcserpentine_965_instances))->set_shader(Render::INVERT);
        }
        bossserpentinearm_1878_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2053_31_end: ;
}
void Frames::event_func_7812()
{
    // event 2054_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2054_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2054_31_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2054_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2054_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2054_31_end;
        SavedSelection extra_bossserphitbox_1882_instances(bossserphitbox_1882_instances);
        // Problem objs: set([(1882, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(1882, 2): 'extra_bossserphitbox_1882_instances'}
        // {(1883, 2): 'shieldserpentine_1883_instances', (1882, 2): 'extra_bossserphitbox_1882_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        for (SavedIterator it(extra_bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2054_31_end: ;
}
void Frames::event_func_7813()
{
    // event 2055_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2055_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()+32))) goto event_2055_31_end;
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1883_instances.has_selection()) goto event_2055_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2055_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2055_31_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1883, 2): 'shieldserpentine_1883_instances', (1882, 2): 'bossserphitbox_1882_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2055_31_end: ;
}
void Frames::event_func_7814()
{
    // event 2056_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2056_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1882_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2056_31_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1882, 2): 'bossserphitbox_1882_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(8, 1);
    }
    event_2056_31_end: ;
}
void Frames::event_func_7815()
{
    // event 2057_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2057_31_end;
        bossserphitbox_1882_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1882_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1882_instances.has_selection()) goto event_2057_31_end;
        for (ObjectIterator it(bossserphitbox_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        shieldserpentine_1883_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_2057_31_0: ;
        }
    }
    event_2057_31_end: ;
}
void Frames::event_func_7816()
{
    // event 2058_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2058_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_angle(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->move_back();
        ((Active*)get_instance(minibossufohatch1_1737_instances))->move_back();
    }
    event_2058_31_end: ;
}
void Frames::event_func_7817()
{
    // event 2059_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2059_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2059_31_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(minibossufo_1778_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2059_31_0;
            ((Active*)get_instance(minibossufohatch1_1737_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2059_31_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2059_31_1;
            ((Active*)get_instance(minibossufohatch2_1738_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2059_31_1: ;
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2059_31_2;
            ((Active*)get_instance(minibossufobeam_1736_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2059_31_2: ;
        }
    }
    event_2059_31_end: ;
}
void Frames::event_func_7818()
{
    // event 2060_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2060_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2060_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_2060_31_end: ;
}
void Frames::event_func_7819()
{
    // event 2061_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2061_31_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_2061_31_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_2061_31_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_2061_31_0_end: ;
    }
    event_2061_31_end: ;
}
void Frames::event_func_7820()
{
    // event 2062_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2062_31_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_2062_31_end;
        {
            minibossufo_1778_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1778_instances);
            for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_2062_31_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_2062_31_0_end: ;
    }
    event_2062_31_end: ;
}
void Frames::event_func_7821()
{
    // event 2063_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2063_31_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_2063_31_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_2063_31_end: ;
}
void Frames::event_func_7822()
{
    // event 2064_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2064_31_end;
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1779_instances.has_selection()) goto event_2064_31_end;
        ((Active*)get_single(minibossufo2_1779_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1737_instances)));
    }
    event_2064_31_end: ;
}
void Frames::event_func_7823()
{
    // event 2065_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2065_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2065_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(9))*10);
            ((Active*)*it)->alterables->values.add(9, 2);
        }
    }
    event_2065_31_end: ;
}
void Frames::event_func_7824()
{
    // event 2066_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2066_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1736_instances))->flags & VISIBLE)) goto event_2066_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()-32))) goto event_2066_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1736_instances))->get_x()+32))) goto event_2066_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2066_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2066_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 8);
    }
    event_2066_31_end: ;
}
void Frames::event_func_7825()
{
    // event 2067_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2067_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2067_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_layer(4-1);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufohatch2_1738_instances))->move_back();
        ((Active*)get_instance(minibossufohatch1_1737_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufohatch1_1737_instances))->move_back();
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->move_back();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_2067_31_end: ;
}
void Frames::event_func_7826()
{
    // event 2068_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2068_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2068_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-2, -90));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)-64));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_x()+100)*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24))*9+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_y())*0.1);
    }
    event_2068_31_end: ;
}
void Frames::event_func_7827()
{
    // event 2069_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2069_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)-64))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2069_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)-64);
        }
    }
    event_2069_31_end: ;
}
void Frames::event_func_7828()
{
    // event 2070_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2070_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2070_31_end;
        if (!(!media.is_sample_playing(SOUND_SERP_KUNGFU_198))) goto event_2070_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(13);
        }
        media.play_id(SOUND_SERP_ANNIHILATION_199, -1, 1);
    }
    event_2070_31_end: ;
}
void Frames::event_func_7829()
{
    // event 2071_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2071_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2071_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(13))%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(13, 0.05);
        }
    }
    event_2071_31_end: ;
}
void Frames::event_func_7830()
{
    // event 2072_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2072_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (10))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2072_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_angle(-90, 0);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_y_scale(8);
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2072_31_end: ;
}
void Frames::event_func_7831()
{
    // event 2073_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2073_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2073_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_2073_31_end: ;
}
void Frames::event_func_7832()
{
    // event 2074_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2074_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2074_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(13))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_x()+100, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)));
        largecolumn_1876_instances.clear_selection();
        for (ObjectIterator it(largecolumn_1876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)-64);
        }
        largecolumn2_1877_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_x()+200)*0.1-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*9+((Active*)get_single(minibossufo_1778_instances, default_active_instance))->get_y()+40)*0.1-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_2074_31_end: ;
}
void Frames::event_func_7833()
{
    // event 2075_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2075_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2075_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (frame_right()+300))) goto event_2075_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_2075_31_end: ;
}
void Frames::event_func_7834()
{
    // event 2076_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2076_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2076_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (frame_right()+300))) goto event_2076_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (frame_right()+100))) goto event_2076_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 10);
    }
    event_2076_31_end: ;
}
void Frames::event_func_7835()
{
    // event 2077_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2077_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2077_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.5, 15));
    }
    event_2077_31_end: ;
}
void Frames::event_func_7836()
{
    // event 2079_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2079_31_end;
        largecolumn2_1877_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!largecolumn2_1877_instances.has_selection()) goto event_2079_31_end;
        for (ObjectIterator it(largecolumn2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-3, -105));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_2079_31_end: ;
}
void Frames::event_func_7837()
{
    // event 2080_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2080_31_end;
        largecolumn2_1877_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-105))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!largecolumn2_1877_instances.has_selection()) goto event_2080_31_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        for (ObjectIterator it(largecolumn2_1877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2080_31_end: ;
}
void Frames::event_func_7838()
{
    // event 2081_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2081_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (13952-48))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2081_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(minibossufodebris_1885_instances))->set_angle(-90, 0);
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2081_31_0;
            ((Active*)get_instance(minibossufodebris_1885_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2081_31_0: ;
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(2, -3-((Active*)*it)->alterables->values.get(0));
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2081_31_1;
            ((Active*)get_instance(npcserpentine_965_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2081_31_1: ;
        }
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(8);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, 3);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_600_157);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(0);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_2081_31_end: ;
}
void Frames::event_func_7839()
{
    // event 2082_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2082_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2082_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+0.3);
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1778_instances));
            if (parent == NULL) goto pos_end_2082_31_0;
            ((Active*)get_instance(minibossufohatch2_1738_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2082_31_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1885_instances));
            if (parent == NULL) goto pos_end_2082_31_1;
            ((Active*)get_instance(minibossufohatch1_1737_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2082_31_1: ;
        }
        ((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(get_min(((Active*)get_instance(npcserpentine_965_instances))->get_y()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3), ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, get_min(((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3)+0.25, 12));
        ((Active*)get_instance(minibossufodebris_1885_instances))->set_y(((Active*)get_instance(minibossufodebris_1885_instances))->get_y()+((Active*)get_instance(minibossufodebris_1885_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossufodebris_1885_instances))->alterables->values.add(0, 0.2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_2082_31_end: ;
}
void Frames::event_func_7840()
{
    // event 2083_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2083_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2083_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1736_instances))->alterables->values.get(0)) <= (1))) goto event_2083_31_end;
        ((Active*)get_instance(minibossufobeam_1736_instances))->set_visible(false);
    }
    event_2083_31_end: ;
}
void Frames::event_func_7841()
{
    // event 2084_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2084_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2084_31_end;
        FrameObject * single_instance_2084_31_0; single_instance_2084_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1885_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2084_31_0 == NULL)
                    single_instance_2084_31_0 = new_obj;
            }
        }
        if (single_instance_2084_31_0 == NULL) {
            single_instance_2084_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2084_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2084_31_0))->set_x(((Active*)single_instance_2084_31_0)->get_x()-40+randrange_event(81));
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)((Active*)single_instance_2084_31_0))->force_speed(100);
        {
            if (loops == NULL) goto dynamic_2084_31_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2084_31_1_end;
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
        dynamic_2084_31_1_end: ;
        // {}
        // {(1778, 2): 'minibossufo_1778_instances'}
    }
    event_2084_31_end: ;
}
void Frames::event_func_7842()
{
    // event 2085_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2085_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (32))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2085_31_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2085_31_end: ;
}
void Frames::event_func_7843()
{
    // event 2086_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2086_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2086_31_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)))) goto event_2086_31_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(16);
    }
    event_2086_31_end: ;
}
void Frames::event_func_7844()
{
    // event 2087_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2087_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2087_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14230))) goto event_2087_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 14230);
    }
    event_2087_31_end: ;
}
void Frames::event_func_7845()
{
    // event 2088_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2088_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2088_31_end;
        if (!((((Active*)get_instance(minibossufodebris_1885_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(9)+24))) goto event_2088_31_end;
        ((Active*)get_instance(minibossufodebris_1885_instances))->alterables->values.set(0, 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1885_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -10, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 20, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 40, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -20, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 30, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -40, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -30, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 10, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        spread_value(effectsexplosion01_326_instances, 0, 0);
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15+((Active*)*it)->alterables->values.get(0)*3);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_2088_31_end: ;
}
void Frames::event_func_7846()
{
    // event 2089_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2089_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2089_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(npcserpentine_965_instances))->get_x()+100))) goto event_2089_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -3);
    }
    event_2089_31_end: ;
}
void Frames::event_func_7847()
{
    // event 2090_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2090_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2090_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_965_instances))->get_x()+100))) goto event_2090_31_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
    }
    event_2090_31_end: ;
}
void Frames::event_func_7848()
{
    // event 2091_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2091_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2091_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_965_instances))->get_x()+100))) goto event_2091_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_2091_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2091_31_end: ;
}
void Frames::event_func_7849()
{
    // event 2092_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2092_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2092_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_2092_31_end: ;
}
void Frames::event_func_7850()
{
    // event 2093_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2093_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2093_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_2093_31_end;
        if (!((global_values->get(0)) == (2))) goto event_2093_31_end;
        if (!((global_values->get(23)) == (1))) goto event_2093_31_end;
        global_values->set(23, 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 140);
        }
        media.play(str_data_voices_eng_li_lilac_snakeman_ogg_158, 20-1);
    }
    event_2093_31_end: ;
}
void Frames::event_func_7851()
{
    // event 2094_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2094_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) > (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2094_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_2094_31_end: ;
}
void Frames::event_func_7852()
{
    // event 2095_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2095_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2095_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
        global_values->set(23, 1);
    }
    event_2095_31_end: ;
}
void Frames::event_func_7853()
{
    // event 2096_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2096_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2096_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_2096_31_end;
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(13948);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1738_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-100);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
    }
    event_2096_31_end: ;
}
void Frames::event_func_7854()
{
    // event 2097_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2097_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2097_31_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_2097_31_end;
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
        // {(1778, 2): 'minibossufo_1778_instances'}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
    }
    event_2097_31_end: ;
}
void Frames::event_func_7855()
{
    // event 2098_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_2098_31_end;
        minibossufo_1778_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
        }
        if (!minibossufo_1778_instances.has_selection()) goto event_2098_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 248);
    }
    event_2098_31_end: ;
}
void Frames::event_func_7856()
{
    // event 2099_31
    {
        if (!(group_main_engine_1)) goto event_2099_31_end;
        monitorbomb_582_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (10800))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (360))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_2099_31_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2099_31_end: ;
}
void Frames::event_func_7857()
{
    // event 2100_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2100_31_end;
        if (once_condition_2100_31) goto event_2100_31_end;
        once_condition_2100_31 = true;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_x());
            ((Active*)*it)->set_visible(true);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2100_31_end: ;
}
void Frames::event_func_7858()
{
    // event 2101_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2101_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(8))*8);
        }
        minibosssamuwheel_1888_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+12)%MathHelper()%360);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(8)-60)*8);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(8)-60)*8);
        }
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(8))*8);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
        }
        bossgate_1893_instances.clear_selection();
        for (ObjectIterator it(bossgate_1893_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(minibosssamuwheel_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2101_31_end: ;
}
void Frames::event_func_7859()
{
    // event 2102_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_2102_31_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_2102_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_2102_31_end: ;
}
void Frames::event_func_7860()
{
    // event 2103_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1)) goto event_2103_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
        }
    }
    event_2103_31_end: ;
}
void Frames::event_func_7861()
{
    // event 2104_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1)) goto event_2104_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2104_31_end;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_2104_31_end: ;
}
void Frames::event_func_7862()
{
    // event 2105_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2105_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(8))*-10+((Active*)get_instance(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-2.5);
        }
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(5)*-2.5);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-56+sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-56+cos_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(8))*10+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-2.5);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*56+sin_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*56+cos_deg(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_2105_31_end: ;
}
void Frames::event_func_7863()
{
    // event 2106_31
    bool or_result_2106_31 = false;
    bool or_temp_result_2106_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2106_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2106_31_0_end;
        or_result_2106_31 = true;
        or_temp_result_2106_31_0 = true;
    }
    or_event_2106_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2106_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2106_31
    bool or_temp_result_2106_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2106_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2106_31_1_end;
        or_result_2106_31 = true;
        or_temp_result_2106_31_1 = true;
    }
    or_event_2106_31_1_end: ;
    if (or_temp_result_2106_31_1) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2106_31
    bool or_temp_result_2106_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2106_31_2_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2106_31_2_end;
        or_result_2106_31 = true;
        or_temp_result_2106_31_2 = true;
        or_event_2106_31_2_end: ;
        if (or_temp_result_2106_31_2) {
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2106_31) goto or_final_or_event_2106_31_2_end;
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2106_31_0 || or_temp_result_2106_31_1 || or_temp_result_2106_31_2) {
            minibosssamu_1891_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.25, -7));
        }
    }
    or_final_or_event_2106_31_2_end: ;
}
void Frames::event_func_7864()
{
    // event 2107_31
    bool or_result_2107_31 = false;
    bool or_temp_result_2107_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2107_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2107_31_0_end;
        or_result_2107_31 = true;
        or_temp_result_2107_31_0 = true;
    }
    or_event_2107_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2107_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2107_31
    bool or_temp_result_2107_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2107_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2107_31_1_end;
        or_result_2107_31 = true;
        or_temp_result_2107_31_1 = true;
    }
    or_event_2107_31_1_end: ;
    if (or_temp_result_2107_31_1) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2107_31
    bool or_temp_result_2107_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2107_31_2_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2107_31_2_end;
        or_result_2107_31 = true;
        or_temp_result_2107_31_2 = true;
        or_event_2107_31_2_end: ;
        if (or_temp_result_2107_31_2) {
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2107_31) goto or_final_or_event_2107_31_2_end;
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2107_31_0 || or_temp_result_2107_31_1 || or_temp_result_2107_31_2) {
            minibosssamu_1891_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25, 7));
        }
    }
    or_final_or_event_2107_31_2_end: ;
}
void Frames::event_func_7865()
{
    // event 2108_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2108_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2108_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 0.5);
        }
    }
    event_2108_31_end: ;
}
void Frames::event_func_7866()
{
    // event 2109_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2109_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2109_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.5);
        }
    }
    event_2109_31_end: ;
}
void Frames::event_func_7867()
{
    // event 2110_31
    bool or_result_2110_31 = false;
    bool or_temp_result_2110_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2110_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(16)+((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2110_31_0_end;
        or_result_2110_31 = true;
        or_temp_result_2110_31_0 = true;
    }
    or_event_2110_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2110_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2110_31
    bool or_temp_result_2110_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2110_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(16)-((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2110_31_1_end;
        or_result_2110_31 = true;
        or_temp_result_2110_31_1 = true;
        or_event_2110_31_1_end: ;
        if (or_temp_result_2110_31_1) {
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2110_31) goto or_final_or_event_2110_31_1_end;
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2110_31_0 || or_temp_result_2110_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->alterables->values.get(15)*-1);
        }
    }
    or_final_or_event_2110_31_1_end: ;
}
void Frames::event_func_7868()
{
    // event 2111_31
    bool or_result_2111_31 = false;
    bool or_temp_result_2111_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2111_31_0_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2111_31_0_end;
        or_result_2111_31 = true;
        or_temp_result_2111_31_0 = true;
    }
    or_event_2111_31_0_end: ;
    minibosssamu_1891_instances.clear_saved_selection();
    if (or_temp_result_2111_31_0) {
        minibosssamu_1891_instances.save_selection();
    }
    // event 2111_31
    bool or_temp_result_2111_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2111_31_1_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto or_event_2111_31_1_end;
        or_result_2111_31 = true;
        or_temp_result_2111_31_1 = true;
        or_event_2111_31_1_end: ;
        if (or_temp_result_2111_31_1) {
            minibosssamu_1891_instances.save_selection();
        }
        if (!or_result_2111_31) goto or_final_or_event_2111_31_1_end;
        minibosssamu_1891_instances.empty_selection();
        if (or_temp_result_2111_31_0 || or_temp_result_2111_31_1) {
            minibosssamu_1891_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_2111_31_1_end: ;
}
void Frames::event_func_7869()
{
    // event 2112_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2112_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2112_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_2112_31_end: ;
}
void Frames::event_func_7870()
{
    // event 2113_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2113_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2113_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = true;
        }
        minibosssamufloorcheck_1892_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_2113_31_end: ;
}
void Frames::event_func_7871()
{
    // event 2114_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2114_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2114_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = true;
        }
        minibosssamufloorcheck_1892_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_2114_31_end: ;
}
void Frames::event_func_7872()
{
    // event 2115_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2115_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2115_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = true;
        }
        minibosssamufloorcheck_1892_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_1892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_2115_31_end: ;
}
void Frames::event_func_7873()
{
    // event 2116_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2116_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2116_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+4)%MathHelper()%360);
        }
    }
    event_2116_31_end: ;
}
void Frames::event_func_7874()
{
    // event 2117_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2117_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2117_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_2117_31_end: ;
}
void Frames::event_func_7875()
{
    // event 2118_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2118_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2118_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_2118_31_end: ;
}
void Frames::event_func_7876()
{
    // event 2119_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2119_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2119_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_2119_31_end: ;
}
void Frames::event_func_7877()
{
    // event 2120_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2120_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2120_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_2120_31_end: ;
}
void Frames::event_func_7878()
{
    // event 2121_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2121_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2121_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2121_31_end: ;
}
void Frames::event_func_7879()
{
    // event 2122_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2122_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2122_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
    }
    event_2122_31_end: ;
}
void Frames::event_func_7880()
{
    // event 2123_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2123_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2123_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+4, ((Active*)*it)->alterables->values.get(12)));
        }
    }
    event_2123_31_end: ;
}
void Frames::event_func_7881()
{
    // event 2124_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2124_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2124_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-4, ((Active*)*it)->alterables->values.get(12)));
        }
    }
    event_2124_31_end: ;
}
void Frames::event_func_7882()
{
    // event 2125_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2125_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_single(minibosssamu_1891_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2125_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2125_31_end: ;
}
void Frames::event_func_7883()
{
    // event 2126_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2126_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2126_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2126_31_end: ;
}
void Frames::event_func_7884()
{
    // event 2127_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2127_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2127_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2127_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2127_31_end: ;
}
void Frames::event_func_7885()
{
    // event 2128_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2128_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2128_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2128_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
    }
    event_2128_31_end: ;
}
void Frames::event_func_7886()
{
    // event 2129_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2129_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, breakablefloor2_1776_instances)) goto event_2129_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2129_31_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2129_31_end: ;
}
void Frames::event_func_7887()
{
    // event 2130_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2130_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, breakablefloor1_1775_instances)) goto event_2130_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2130_31_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2130_31_end: ;
}
void Frames::event_func_7888()
{
    // event 2131_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2131_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1889_instances, playercharactersensor_400_instances)) goto event_2131_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2131_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2131_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2131_31_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-8);
    }
    event_2131_31_end: ;
}
void Frames::event_func_7889()
{
    // event 2132_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2132_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2132_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2132_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2132_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, -30));
        }
    }
    event_2132_31_end: ;
}
void Frames::event_func_7890()
{
    // event 2133_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2133_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2133_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2133_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2133_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-5, 30));
        }
    }
    event_2133_31_end: ;
}
void Frames::event_func_7891()
{
    // event 2134_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2134_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2134_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2134_31_end: ;
}
void Frames::event_func_7892()
{
    // event 2135_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2135_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2135_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2135_31_end: ;
}
void Frames::event_func_7893()
{
    // event 2136_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2136_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2136_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2136_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, -40));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, -56));
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2136_31_end: ;
}
void Frames::event_func_7894()
{
    // event 2137_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2137_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2137_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2137_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, -40));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 56));
        }
    }
    event_2137_31_end: ;
}
void Frames::event_func_7895()
{
    // event 2138_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2138_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, breakablefloor2_1776_instances)) goto event_2138_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2138_31_end;
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2138_31_end: ;
}
void Frames::event_func_7896()
{
    // event 2139_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2139_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, breakablefloor1_1775_instances)) goto event_2139_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2139_31_end;
        for (ObjectIterator it(breakablefloor1_1775_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2139_31_end: ;
}
void Frames::event_func_7897()
{
    // event 2140_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2140_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_1890_instances, playercharactersensor_400_instances)) goto event_2140_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2140_31_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2140_31_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2140_31_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-8);
    }
    event_2140_31_end: ;
}
void Frames::event_func_7898()
{
    // event 2141_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2141_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2141_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_1890_instances.has_selection()) goto event_2141_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2141_31_end;
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-5, 30));
        }
    }
    event_2141_31_end: ;
}
void Frames::event_func_7899()
{
    // event 2142_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2142_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2142_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2142_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2142_31_end;
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, -30));
        }
    }
    event_2142_31_end: ;
}
void Frames::event_func_7900()
{
    // event 2143_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2143_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2143_31_end;
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, 40));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 56));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+10, 40));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2143_31_end: ;
}
void Frames::event_func_7901()
{
    // event 2144_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2144_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2144_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, 40));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, -56));
            ((Active*)*it)->alterables->flags.disable(1);
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+10, 40));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2144_31_end: ;
}
void Frames::event_func_7902()
{
    // event 2145_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2145_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (110))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2145_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_2145_31_end: ;
}
void Frames::event_func_7903()
{
    // event 2146_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2146_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_2146_31_end: ;
}
void Frames::event_func_7904()
{
    // event 2147_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2147_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2147_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), 135));
        }
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_1891_instances, it.current_index, default_active_instance))->alterables->values.get(10), -135));
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamurighthand_1890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_2147_31_end: ;
}
void Frames::event_func_7905()
{
    // event 2148_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2148_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2148_31_end;
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1889_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (135))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1889_instances.has_selection()) goto event_2148_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2148_31_end: ;
}
void Frames::event_func_7906()
{
    // event 2149_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2149_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2149_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2149_31_end: ;
}
void Frames::event_func_7907()
{
    // event 2150_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2150_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2150_31_end;
        FrameObject * single_instance_2150_31_0; single_instance_2150_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2150_31_0 == NULL)
                    single_instance_2150_31_0 = new_obj;
            }
        }
        if (single_instance_2150_31_0 == NULL) {
            single_instance_2150_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2150_31_0->destroy();
        }
        FrameObject * single_instance_2150_31_1; single_instance_2150_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2150_31_1 == NULL)
                    single_instance_2150_31_1 = new_obj;
            }
        }
        if (single_instance_2150_31_1 == NULL) {
            single_instance_2150_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2150_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2150_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2150_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2150_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2150_31_0))->set_direction(8);
    }
    event_2150_31_end: ;
}
void Frames::event_func_7908()
{
    // event 2151_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2151_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2151_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2151_31_0; single_instance_2151_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2151_31_0 == NULL)
                    single_instance_2151_31_0 = new_obj;
            }
        }
        if (single_instance_2151_31_0 == NULL) {
            single_instance_2151_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2151_31_0->destroy();
        }
        FrameObject * single_instance_2151_31_1; single_instance_2151_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2151_31_1 == NULL)
                    single_instance_2151_31_1 = new_obj;
            }
        }
        if (single_instance_2151_31_1 == NULL) {
            single_instance_2151_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2151_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2151_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2151_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2151_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2151_31_0))->set_direction(24);
    }
    event_2151_31_end: ;
}
void Frames::event_func_7909()
{
    // event 2152_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2152_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2152_31_end;
        FrameObject * single_instance_2152_31_0; single_instance_2152_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1889_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2152_31_0 == NULL)
                    single_instance_2152_31_0 = new_obj;
            }
        }
        if (single_instance_2152_31_0 == NULL) {
            single_instance_2152_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2152_31_0->destroy();
        }
        FrameObject * single_instance_2152_31_1; single_instance_2152_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2152_31_1 == NULL)
                    single_instance_2152_31_1 = new_obj;
            }
        }
        if (single_instance_2152_31_1 == NULL) {
            single_instance_2152_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2152_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2152_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2152_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1889_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2152_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2152_31_0))->set_direction(8);
    }
    event_2152_31_end: ;
}
void Frames::event_func_7910()
{
    // event 2153_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2153_31_end;
        minibosssamu_1891_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_1891_instances.has_selection()) goto event_2153_31_end;
        for (ObjectIterator it(minibosssamu_1891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2153_31_0; single_instance_2153_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_1890_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1641(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2153_31_0 == NULL)
                    single_instance_2153_31_0 = new_obj;
            }
        }
        if (single_instance_2153_31_0 == NULL) {
            single_instance_2153_31_0 = add_object(create_enemylaser_1641(0, 0), 0);
            single_instance_2153_31_0->destroy();
        }
        FrameObject * single_instance_2153_31_1; single_instance_2153_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_1890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2153_31_1 == NULL)
                    single_instance_2153_31_1 = new_obj;
            }
        }
        if (single_instance_2153_31_1 == NULL) {
            single_instance_2153_31_1 = add_object(create_effectgunspark_1851(0, 0), 0);
            single_instance_2153_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2153_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2153_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_1890_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2153_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2153_31_0))->set_direction(24);
    }
    event_2153_31_end: ;
}
