#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5461()
{
    // event 1747_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1747_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1747_23_end: ;
}
void Frames::event_func_5462()
{
    // event 1748_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1748_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1748_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        bossboulder_1080_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bossboulder_1080(12784, 1810), 2);
            bossboulder_1080_instances.add_back();
        }
        for (ObjectIterator it(bossboulder_1080_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(1)*30)*280-40+randrange_event(81));
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->layer->index+1);
            ((Active*)*it)->set_scale(1-(randrange_event(30)*0.01));
        }
        effectwarning_1081_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1081(12784, 1798), 5);
            effectwarning_1081_instances.add_back();
        }
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossboulder_1080_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_box_index(1)+24);
        }
    }
    event_1748_23_end: ;
}
void Frames::event_func_5463()
{
    // event 1749_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1749_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (65))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1749_23_end;
        if (!((((Active*)get_instance(guiboss_1104_instances))->alterables->values.get(0)) > (0))) goto event_1749_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1749_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1749_23_end;
        ((Active*)get_instance(guiboss_1104_instances))->set_visible(true);
        ((Counter*)get_instance(guibosshealth_1105_instances))->set_visible(true);
    }
    event_1749_23_end: ;
}
void Frames::event_func_5464()
{
    // event 1750_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1750_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1750_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (1))) goto event_1750_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(7)%MathHelper()%2);
        }
    }
    event_1750_23_end: ;
}
void Frames::event_func_5465()
{
    // event 1751_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1751_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1751_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (1))) goto event_1751_23_end;
        {
            double check_value = 1;
            bosssnakebody_1013_instances.clear_selection();
            for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(9) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1751_23_end: ;
}
void Frames::event_func_5466()
{
    // event 1752_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1752_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1752_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (3))) goto event_1752_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1752_23_end: ;
}
void Frames::event_func_5467()
{
    // event 1753_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1)) goto event_1753_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1753_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) < (3))) goto event_1753_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1753_23_end: ;
}
void Frames::event_func_5468()
{
    // event 1754_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1754_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1754_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1754_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1754_23_end: ;
}
void Frames::event_func_5469()
{
    // event 1755_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1755_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1755_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1755_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1755_23_end: ;
}
void Frames::event_func_5470()
{
    // event 1756_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1756_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1756_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-(((Active*)*it)->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*((Active*)*it)->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*180));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*8), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*180));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-180, ((Active*)*it)->alterables->values.get(0)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1)), 180), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.2);
        }
    }
    event_1756_23_end: ;
}
void Frames::event_func_5471()
{
    // event 1757_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1757_23_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1757_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1757_23_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1757_23_end: ;
}
void Frames::event_func_5472()
{
    // event 1758_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1758_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1013_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1758_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1758_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1758_23_end: ;
}
void Frames::event_func_5473()
{
    // event 1759_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1759_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1759_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_1759_23_end: ;
}
void Frames::event_func_5474()
{
    // event 1760_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1760_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1760_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.1);
        }
    }
    event_1760_23_end: ;
}
void Frames::event_func_5475()
{
    // event 1761_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1761_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1761_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(20*((Active*)*it)->alterables->values.get(7))-(cos_deg(((Active*)*it)->alterables->values.get(0))*20*((Active*)*it)->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4)*8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)+(cos_deg(global_values->get_int(3)*8)*8));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)+24-(((Active*)*it)->alterables->values.get(7)*24), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(20*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(cos_deg(((Active*)*it)->alterables->values.get(6))*20*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4+(((Active*)*it)->alterables->values.get(7)*15))*8));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(6)+(cos_deg(global_values->get_int(3)*8+(((Active*)*it)->alterables->values.get(7)*15))*8));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1.5+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1761_23_end: ;
}
void Frames::event_func_5476()
{
    // event 1762_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1762_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1762_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1762_23_end: ;
}
void Frames::event_func_5477()
{
    // event 1763_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1763_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1763_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 80));
        }
    }
    event_1763_23_end: ;
}
void Frames::event_func_5478()
{
    // event 1764_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1764_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1764_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, 0));
        }
    }
    event_1764_23_end: ;
}
void Frames::event_func_5479()
{
    // event 1765_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1765_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1765_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1765_23_end: ;
}
void Frames::event_func_5480()
{
    // event 1766_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1766_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1766_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1766_23_end: ;
}
void Frames::event_func_5481()
{
    // event 1767_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1767_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1767_23_end;
        FrameObject * single_instance_1767_23_0; single_instance_1767_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_966_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_985(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1767_23_0 == NULL)
                    single_instance_1767_23_0 = new_obj;
            }
        }
        if (single_instance_1767_23_0 == NULL) {
            single_instance_1767_23_0 = add_object(create_bossfireball_985(0, 0), 0);
            single_instance_1767_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1767_23_0))->set_direction((((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1767_23_end: ;
}
void Frames::event_func_5482()
{
    // event 1768_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1768_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1768_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1768_23_end: ;
}
void Frames::event_func_5483()
{
    // event 1769_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1769_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1769_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%2);
        }
    }
    event_1769_23_end: ;
}
void Frames::event_func_5484()
{
    // event 1770_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1770_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1770_23_end;
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1770_23_end: ;
}
void Frames::event_func_5485()
{
    // event 1771_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1771_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1771_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1771_23_end: ;
}
void Frames::event_func_5486()
{
    // event 1772_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1772_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1772_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1772_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->flags.disable(0);
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1772_23_end: ;
}
void Frames::event_func_5487()
{
    // event 1773_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1773_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1773_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1019_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1019_instances.has_selection()) goto event_1773_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->alterables->values.set(0, 90);
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(9, 9);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0));
        }
    }
    event_1773_23_end: ;
}
void Frames::event_func_5488()
{
    // event 1774_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1774_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1774_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(2)) >= (5))) goto event_1774_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->set_direction(get_direction_int(((Active*)get_instance(bossbouncemode_1098_instances))->x, ((Active*)get_instance(bossbouncemode_1098_instances))->y, ((Active*)get_single(bossserpentinehead_966_instances))->x + 0, ((Active*)get_single(bossserpentinehead_966_instances))->y + 0));
    }
    event_1774_23_end: ;
}
void Frames::event_func_5489()
{
    // event 1775_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1775_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1775_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-(cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(10)));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)+(sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-(cos_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(10)));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)-90)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.5+((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+1.5+((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1775_23_end: ;
}
void Frames::event_func_5490()
{
    // event 1776_23
    bool or_result_1776_23 = false;
    bool or_temp_result_1776_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto or_event_1776_23_0_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto or_event_1776_23_0_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto or_event_1776_23_0_end;
        or_result_1776_23 = true;
        or_temp_result_1776_23_0 = true;
    }
    or_event_1776_23_0_end: ;
    bossserpentinehead_966_instances.clear_saved_selection();
    if (or_temp_result_1776_23_0) {
        bossserpentinehead_966_instances.save_selection();
    }
    // event 1776_23
    bool or_temp_result_1776_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto or_event_1776_23_1_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto or_event_1776_23_1_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto or_event_1776_23_1_end;
        or_result_1776_23 = true;
        or_temp_result_1776_23_1 = true;
        or_event_1776_23_1_end: ;
        if (or_temp_result_1776_23_1) {
            bossserpentinehead_966_instances.save_selection();
        }
        if (!or_result_1776_23) goto or_final_or_event_1776_23_1_end;
        bossserpentinehead_966_instances.empty_selection();
        if (or_temp_result_1776_23_0 || or_temp_result_1776_23_1) {
            bossserpentinehead_966_instances.restore_selection();
        }
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    or_final_or_event_1776_23_1_end: ;
}
void Frames::event_func_5491()
{
    // event 1777_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1777_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1777_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(10)+44);
            ((Active*)*it)->alterables->values.set(10, -44);
            ((Active*)*it)->alterables->values.set(11, 6);
        }
    }
    event_1777_23_end: ;
}
void Frames::event_func_5492()
{
    // event 1778_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1778_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1778_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1778_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(10)+44);
            ((Active*)*it)->alterables->values.set(10, -44);
            ((Active*)*it)->alterables->values.set(11, 6);
        }
    }
    event_1778_23_end: ;
}
void Frames::event_func_5493()
{
    // event 1779_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1779_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1779_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (-44))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1779_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1779_23_end: ;
}
void Frames::event_func_5494()
{
    // event 1780_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1780_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1780_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.2, 12));
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.2, 12));
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->set_x(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(bossbouncemode_1098_instances))->set_y(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.set(0, ((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.set(1, ((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1780_23_end: ;
}
void Frames::event_func_5495()
{
    // event 1781_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1781_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1781_23_end;
        if (!(((Active*)get_instance(bossbouncemode_1098_instances))->alterables->flags.is_off(0))) goto event_1781_23_end;
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->start();
        ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(bossbouncemode_1098_instances))->set_direction(get_direction_int(((Active*)get_instance(bossbouncemode_1098_instances))->x, ((Active*)get_instance(bossbouncemode_1098_instances))->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1781_23_end: ;
}
void Frames::event_func_5496()
{
    // event 1782_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1782_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1782_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossbouncemode_1098_instances))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1098_instances))->get_y());
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1098_instances))->get_y());
        }
    }
    event_1782_23_end: ;
}
void Frames::event_func_5497()
{
    // event 1785_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1785_23_end;
        if (!(((Active*)get_instance(bossbouncemode_1098_instances))->test_directions(256))) goto event_1785_23_end;
        ((Active*)get_instance(bossbouncemode_1098_instances))->set_direction(pick_random(2, 6, 10));
    }
    event_1785_23_end: ;
}
void Frames::event_func_5498()
{
    // event 1786_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1786_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1786_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1786_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1786_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1786_23_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1786_23_end;
        playercharactersensor_400_instances.clear_selection();
        bosssnakebody_1013_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bosssnakebody_1013_instances)) goto event_1786_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1786_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1786_23_end: ;
}
void Frames::event_func_5499()
{
    // event 1787_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1787_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1787_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(2)) >= (5))) goto event_1787_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->get_x()) > (((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(0)-3))) goto event_1787_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->get_x()) < (((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(0)+3))) goto event_1787_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->get_y()) > (((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(1)-3))) goto event_1787_23_end;
        if (!((((Active*)get_instance(bossbouncemode_1098_instances))->get_y()) < (((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(1)+3))) goto event_1787_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossbouncemode_1098_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->stop(false);
    }
    event_1787_23_end: ;
}
void Frames::event_func_5500()
{
    // event 1788_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1788_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1788_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 6));
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 6));
        }
    }
    event_1788_23_end: ;
}
void Frames::event_func_5501()
{
    // event 1789_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1789_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (188))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1789_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1789_23_end: ;
}
void Frames::event_func_5502()
{
    // event 1790_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1790_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1790_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (188))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1790_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1790_23_end: ;
}
void Frames::event_func_5503()
{
    // event 1791_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1791_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1791_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270);
        }
    }
    event_1791_23_end: ;
}
void Frames::event_func_5504()
{
    // event 1792_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1792_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1792_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (270))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1792_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 270);
        }
    }
    event_1792_23_end: ;
}
void Frames::event_func_5505()
{
    // event 1793_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1793_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1793_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1793_23_end: ;
}
void Frames::event_func_5506()
{
    // event 1794_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1794_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (270))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1794_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1794_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1794_23_end: ;
}
void Frames::event_func_5507()
{
    // event 1795_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1795_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1795_23_end;
        bossgeyseroverlap1_1019_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_966_instances, bossgeyseroverlap1_1019_instances)) goto event_1795_23_end;
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1019_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1795_23_end: ;
}
void Frames::event_func_5508()
{
    // event 1796_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1796_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%360);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)%MathHelper()%360);
        }
    }
    event_1796_23_end: ;
}
void Frames::event_func_5509()
{
    // event 1797_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1797_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index));
            if (parent == NULL) goto pos_end_1797_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1797_23_0: ;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1797_23_end: ;
}
void Frames::event_func_5510()
{
    // event 1798_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1798_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1798_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 60);
            ((Active*)*it)->set_direction(8);
        }
        FrameObject * single_instance_1798_23_0; single_instance_1798_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1013_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1798_23_0 == NULL)
                    single_instance_1798_23_0 = new_obj;
            }
        }
        if (single_instance_1798_23_0 == NULL) {
            single_instance_1798_23_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1798_23_0->destroy();
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)single_instance_1798_23_0)->move_front(((Active*)get_single(bosssnakebody_1013_instances)));
    }
    event_1798_23_end: ;
}
void Frames::event_func_5511()
{
    // event 1799_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1799_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1799_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.add(4, get_min(((Active*)*it)->alterables->values.get(5)*0.01, 1));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1799_23_end: ;
}
void Frames::event_func_5512()
{
    // event 1800_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1800_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1800_23_end;
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 4);
        }
    }
    event_1800_23_end: ;
}
void Frames::event_func_5513()
{
    // event 1801_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1801_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1801_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1801_23_end: ;
}
void Frames::event_func_5514()
{
    // event 1802_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1802_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1802_23_end;
        if (not_always_1802_23 > loop_count) {
            not_always_1802_23 = loop_count + 2;
            goto event_1802_23_end;
        }
        not_always_1802_23 = loop_count + 2;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->flash((80) / 1000.0);
        }
    }
    event_1802_23_end: ;
}
void Frames::event_func_5515()
{
    // event 1803_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1803_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1803_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->start_animation();
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = true;
        }
        ((Counter*)get_instance(guibosshealth_1105_instances))->subtract(1);
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->stop(false);
    }
    event_1803_23_end: ;
}
void Frames::event_func_5516()
{
    // event 1804_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1804_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssnakehitbox_1017_instances, it.current_index));
            if (parent == NULL) goto pos_end_1804_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1804_23_0: ;
        }
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1804_23_end: ;
}
void Frames::event_func_5517()
{
    // event 1805_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1805_23_end;
        {
            loop_movesnake_running = true;
            int times = int(bosssnakebody_1013_instances.size()+1);
            loop_movesnake_index = 0;
            while (loop_movesnake_index < times) {
                loop_movesnake_23();
                if (!loop_movesnake_running) break;
                loop_movesnake_index++;
            }
        }
        // {}
        // {}
    }
    event_1805_23_end: ;
}
void Frames::event_func_5518()
{
    // event 1807_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1807_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1807_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1807_23_end: ;
}
void Frames::event_func_5519()
{
    // event 1808_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1808_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1808_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1808_23_end: ;
}
void Frames::event_func_5520()
{
    // event 1809_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1809_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1809_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()), ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()));
        }
    }
    event_1809_23_end: ;
}
void Frames::event_func_5521()
{
    // event 1810_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1810_23_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1810_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1810_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_abs(((Active*)*it)->get_frame()-1));
        }
    }
    event_1810_23_end: ;
}
void Frames::event_func_5522()
{
    // event 1811_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1811_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1811_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1811_23_end: ;
}
void Frames::event_func_5523()
{
    // event 1812_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1812_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1812_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (0))) goto event_1812_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1812_23_end: ;
}
void Frames::event_func_5524()
{
    // event 1813_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1813_23_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1813_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1813_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (0))) goto event_1813_23_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1813_23_end: ;
}
void Frames::event_func_5525()
{
    // event 1814_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1814_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1814_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (0))) goto event_1814_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
    }
    event_1814_23_end: ;
}
void Frames::event_func_5526()
{
    // event 1815_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1815_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1815_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) > (0))) goto event_1815_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -340);
            ((Active*)*it)->alterables->values.set(10, -1);
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bosssnakehitbox_1017_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1815_23_end: ;
}
void Frames::event_func_5527()
{
    // event 1816_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1816_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1816_23_end;
        if (not_always_1816_23 > loop_count) {
            not_always_1816_23 = loop_count + 2;
            goto event_1816_23_end;
        }
        not_always_1816_23 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
            group_pause_1 = false;
    
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1816_23_end: ;
}
void Frames::event_func_5528()
{
    // event 1817_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1817_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1817_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1817_23_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(8));
        }
        {
            if (loops == NULL) goto dynamic_1817_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1817_23_1_end;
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
        dynamic_1817_23_1_end: ;
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances', (329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1817_23_end: ;
}
void Frames::event_func_5529()
{
    // event 1818_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1818_23_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1818_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1818_23_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_y()-20+randrange_event(41));
            ((Active*)*it)->force_speed(100);
        }
    }
    event_1818_23_end: ;
}
void Frames::event_func_5530()
{
    // event 1819_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1819_23_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1819_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_single(effectsexplosion06_329_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1819_23_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_x()-20+randrange_event(41));
            ((Active*)*it)->set_y(((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_y()-20+randrange_event(41));
            ((Active*)*it)->force_speed(100);
        }
    }
    event_1819_23_end: ;
}
void Frames::event_func_5531()
{
    // event 1820_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1820_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1820_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1820_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1820_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
    }
    event_1820_23_end: ;
}
void Frames::event_func_5532()
{
    // event 1821_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1821_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1821_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1821_23_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 61);
        }
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(8);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        bosstunnel_1099_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_x());
        }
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
        }
        bosstunnel3_1100_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1100_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->get_y());
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(2, 0);
    }
    event_1821_23_end: ;
}
void Frames::event_func_5533()
{
    // event 1822_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1822_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1822_23_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1822_23_end: ;
}
void Frames::event_func_5534()
{
    // event 1823_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1823_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1823_23_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1823_23_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_y(-99);
        }
    }
    event_1823_23_end: ;
}
void Frames::event_func_5535()
{
    // event 1824_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1824_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1824_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1824_23_end: ;
}
void Frames::event_func_5536()
{
    // event 1825_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1825_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1825_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(bossserpentinehead_966_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(bossserpentinehead_966_instances, default_active_instance))->get_y());
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-12, 0);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_single(bosssnakehitbox_1017_instances, it.current_index, default_active_instance))->alterables->values.get(24))*4.1);
        }
    }
    event_1825_23_end: ;
}
void Frames::event_func_5537()
{
    // event 1826_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1826_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1826_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (1))) goto event_1826_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -12);
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances'}
    }
    event_1826_23_end: ;
}
void Frames::event_func_5538()
{
    // event 1827_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1827_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1827_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1827_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 14);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances'}
    }
    event_1827_23_end: ;
}
void Frames::event_func_5539()
{
    // event 1828_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1828_23_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (1))) goto event_1828_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1828_23_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1828_23_end: ;
}
void Frames::event_func_5540()
{
    // event 1830_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1830_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1830_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (1))) goto event_1830_23_end;
        bosstunnel_1099_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bosssnakehitbox_1017_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bosstunnel_1099_instances.has_selection()) goto event_1830_23_end;
        for (ObjectIterator it(bosstunnel_1099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel_1099_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -20, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 20, parent->y + -8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -20, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 20, parent->y + 8), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -9+randrange_event(19));
            ((Active*)*it)->alterables->values.set(1, -9+randrange_event(5));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1830_23_end: ;
}
void Frames::event_func_5541()
{
    // event 1831_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1831_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1831_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1831_23_end;
        bosstunnel3_1100_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1100_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(bosssnakehitbox_1017_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bosstunnel3_1100_instances.has_selection()) goto event_1831_23_end;
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel3_1100_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + -20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + 0), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + -8, parent->y + 20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + -20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + 0), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 8, parent->y + 20), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 9+randrange_event(5));
            ((Active*)*it)->alterables->values.set(1, -9+randrange_event(17));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        for (ObjectIterator it(bosstunnel3_1100_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1831_23_end: ;
}
void Frames::event_func_5542()
{
    // event 1832_23
    bool or_result_1832_23 = false;
    bool or_temp_result_1832_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1832_23_0_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1832_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1832_23_0_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (1250))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1832_23_0_end;
        or_result_1832_23 = true;
        or_temp_result_1832_23_0 = true;
    }
    or_event_1832_23_0_end: ;
    bosssnakehitbox_1017_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1832_23_0) {
        bosssnakehitbox_1017_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1832_23
    bool or_temp_result_1832_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1832_23_1_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1832_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1832_23_1_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (13677))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1832_23_1_end;
        or_result_1832_23 = true;
        or_temp_result_1832_23_1 = true;
        or_event_1832_23_1_end: ;
        if (or_temp_result_1832_23_1) {
            bosssnakehitbox_1017_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1832_23) goto or_final_or_event_1832_23_1_end;
        bosssnakehitbox_1017_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1832_23_0 || or_temp_result_1832_23_1) {
            bosssnakehitbox_1017_instances.restore_selection();
        }
        if (or_temp_result_1832_23_0 || or_temp_result_1832_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    or_final_or_event_1832_23_1_end: ;
}
void Frames::event_func_5543()
{
    // event 1833_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1833_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1833_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1833_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
    }
    event_1833_23_end: ;
}
void Frames::event_func_5544()
{
    // event 1834_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1834_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1834_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-0.07, 0));
        }
    }
    event_1834_23_end: ;
}
void Frames::event_func_5545()
{
    // event 1835_23
    bool or_result_1835_23 = false;
    bool or_temp_result_1835_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1835_23_0_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1835_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1835_23_0_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (1140))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1835_23_0_end;
        or_result_1835_23 = true;
        or_temp_result_1835_23_0 = true;
    }
    or_event_1835_23_0_end: ;
    bosssnakehitbox_1017_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1835_23_0) {
        bosssnakehitbox_1017_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1835_23
    bool or_temp_result_1835_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1835_23_1_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1835_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1835_23_1_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (13730))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1835_23_1_end;
        or_result_1835_23 = true;
        or_temp_result_1835_23_1 = true;
        or_event_1835_23_1_end: ;
        if (or_temp_result_1835_23_1) {
            bosssnakehitbox_1017_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1835_23) goto or_final_or_event_1835_23_1_end;
        bosssnakehitbox_1017_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1835_23_0 || or_temp_result_1835_23_1) {
            bosssnakehitbox_1017_instances.restore_selection();
        }
        if (or_temp_result_1835_23_0 || or_temp_result_1835_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    or_final_or_event_1835_23_1_end: ;
}
void Frames::event_func_5546()
{
    // event 1836_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1836_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1836_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1836_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1836_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 20);
        }
    }
    event_1836_23_end: ;
}
void Frames::event_func_5547()
{
    // event 1837_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1837_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1837_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(24)*-0.5);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1837_23_end: ;
}
void Frames::event_func_5548()
{
    // event 1838_23
    bool or_result_1838_23 = false;
    bool or_temp_result_1838_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1838_23_0_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (2))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1838_23_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1838_23_0_end;
        or_result_1838_23 = true;
        or_temp_result_1838_23_0 = true;
    }
    or_event_1838_23_0_end: ;
    bosssnakehitbox_1017_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1838_23_0) {
        bosssnakehitbox_1017_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1838_23
    bool or_temp_result_1838_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto or_event_1838_23_1_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto or_event_1838_23_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1838_23_1_end;
        or_result_1838_23 = true;
        or_temp_result_1838_23_1 = true;
        or_event_1838_23_1_end: ;
        if (or_temp_result_1838_23_1) {
            bosssnakehitbox_1017_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1838_23) goto or_final_or_event_1838_23_1_end;
        bosssnakehitbox_1017_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1838_23_0 || or_temp_result_1838_23_1) {
            bosssnakehitbox_1017_instances.restore_selection();
        }
        if (or_temp_result_1838_23_0 || or_temp_result_1838_23_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_1838_23_1_end: ;
}
void Frames::event_func_5549()
{
    // event 1839_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1839_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1839_23_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index));
            if (parent == NULL) goto pos_end_1839_23_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1839_23_0: ;
        }
        FrameObject * single_instance_1839_23_1; single_instance_1839_23_1 = NULL;
        // select single: true false false
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator p_it(bossserpentinehead_966_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1839_23_1 == NULL)
                    single_instance_1839_23_1 = new_obj;
            }
        }
        if (single_instance_1839_23_1 == NULL) {
            single_instance_1839_23_1 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1839_23_1->destroy();
        }
        {
            loop_boss_explode_running = true;
            int times = int(bosssnakebody_1013_instances.size());
            loop_boss_explode_index = 0;
            while (loop_boss_explode_index < times) {
                loop_boss_explode_23();
                if (!loop_boss_explode_running) break;
                loop_boss_explode_index++;
            }
        }
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances', (966, 2): 'bossserpentinehead_966_instances', (1013, 2): 'bosssnakebody_1013_instances'}
    }
    event_1839_23_end: ;
}
void Frames::event_func_5550()
{
    // event 1844_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1844_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1844_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) < (45))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1844_23_end;
        FrameObject * single_instance_1844_23_0; single_instance_1844_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_966_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1844_23_0 == NULL)
                    single_instance_1844_23_0 = new_obj;
            }
        }
        if (single_instance_1844_23_0 == NULL) {
            single_instance_1844_23_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1844_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1844_23_0))->set_x(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(17)*132)*(8+sin_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(17)*2)*40));
        ((Active*)((Active*)single_instance_1844_23_0))->set_y(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(17)*5)*80);
        ((Active*)((Active*)single_instance_1844_23_0))->force_speed(30+cos_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(17)*143)*10);
    }
    event_1844_23_end: ;
}
void Frames::event_func_5551()
{
    // event 1845_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1845_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1845_23_end;
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1845_23_end: ;
}
void Frames::event_func_5552()
{
    // event 1846_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1846_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1846_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (70))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1846_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1846_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(bosstunnel_1099_instances, default_active_instance))->get_x());
        ((Active*)get_instance(player_406_instances))->set_y(frame_bottom()+50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(0, 0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_13();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(1017, 2): 'bosssnakehitbox_1017_instances', (966, 2): 'bossserpentinehead_966_instances', (1013, 2): 'bosssnakebody_1013_instances'}
    }
    event_1846_23_end: ;
}
void Frames::event_func_5553()
{
    // event 1847_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1847_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1847_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (70))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1847_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1847_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = true;
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 2200);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, frame_left()-100);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 8);
    }
    event_1847_23_end: ;
}
void Frames::event_func_5554()
{
    // event 1848_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1848_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1848_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1848_23_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 40);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1848_23_0;
            ((Active*)get_instance(playerskinsash_435_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1848_23_0: ;
        }
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10);
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1848_23_1;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 8);
            pos_end_1848_23_1: ;
        }
    }
    event_1848_23_end: ;
}
void Frames::event_func_5555()
{
    // event 1849_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1849_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1849_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1849_23_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (1230))) goto event_1849_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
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
        // {(966, 2): 'bossserpentinehead_966_instances'}
    }
    event_1849_23_end: ;
}
void Frames::event_func_5556()
{
    // event 1850_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1850_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (0))) goto event_1850_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1850_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_1850_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (20))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1850_23_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
    }
    event_1850_23_end: ;
}
void Frames::event_func_5557()
{
    // event 1851_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1851_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1851_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (0))) goto event_1851_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1851_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1851_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
    }
    event_1851_23_end: ;
}
void Frames::event_func_5558()
{
    // event 1852_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1852_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1852_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1852_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1852_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
    }
    event_1852_23_end: ;
}
void Frames::event_func_5559()
{
    // event 1853_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1853_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1853_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) > (0))) goto event_1853_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1853_23_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1853_23_end: ;
}
void Frames::event_func_5560()
{
    // event 1854_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1854_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (25))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1854_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1854_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1854_23_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
    }
    event_1854_23_end: ;
}
