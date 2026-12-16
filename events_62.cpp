#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5231()
{
    // event 1845_22
    {
        if (!(group_main_engine_1)) goto event_1845_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1845_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1845_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1845_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1845_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1845_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1845_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddright1_1061_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddright1_1061_instances)) goto event_1845_22_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) < (((Active*)get_single(minibosstreddright1_1061_instances, default_active_instance))->get_y()+8))) goto event_1845_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1845_22_end;
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1061_instances.has_selection()) goto event_1845_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1845_22_end: ;
}
void Frames::event_func_5232()
{
    // event 1846_22
    {
        if (!(group_main_engine_1)) goto event_1846_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1846_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1846_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1846_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1846_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1846_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddleft3_1066_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddleft3_1066_instances)) goto event_1846_22_end;
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1066_instances.has_selection()) goto event_1846_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1846_22_end: ;
}
void Frames::event_func_5233()
{
    // event 1847_22
    {
        if (!(group_main_engine_1)) goto event_1847_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1847_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1847_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1847_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1847_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1847_22_end;
        playercharactersensor_400_instances.clear_selection();
        minibosstreddright3_1059_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, minibosstreddright3_1059_instances)) goto event_1847_22_end;
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1059_instances.has_selection()) goto event_1847_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1847_22_end: ;
}
void Frames::event_func_5234()
{
    // event 1848_22
    {
        if (!(group_main_engine_1)) goto event_1848_22_end;
        minibosstreddleft3_1066_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(minibosstreddleft3_1066_instances, breakablerock_969_instances)) goto event_1848_22_end;
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1066_instances.has_selection()) goto event_1848_22_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1848_22_end: ;
}
void Frames::event_func_5235()
{
    // event 1849_22
    {
        if (!(group_main_engine_1)) goto event_1849_22_end;
        minibosstreddright3_1059_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(minibosstreddright3_1059_instances, breakablerock_969_instances)) goto event_1849_22_end;
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (274))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (285))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1059_instances.has_selection()) goto event_1849_22_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1849_22_end: ;
}
void Frames::event_func_5236()
{
    // event 1850_22
    {
        if (!(group_main_engine_1)) goto event_1850_22_end;
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    
    }
    event_1850_22_end: ;
}
void Frames::event_func_5237()
{
    // event 1851_22
    {
        if (!(group_main_engine_1)) goto event_1851_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1851_22_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = true;
        }
        if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = true;
        }
    }
    event_1851_22_end: ;
}
void Frames::event_func_5238()
{
    // event 1852_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1852_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (80))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1852_22_end;
        if (once_condition_1852_22) goto event_1852_22_end;
        once_condition_1852_22 = true;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 230);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1852_22_end: ;
}
void Frames::event_func_5239()
{
    // event 1853_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1853_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1853_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1853_22_end: ;
}
void Frames::event_func_5240()
{
    // event 1854_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1854_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1854_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1854_22_end: ;
}
void Frames::event_func_5241()
{
    // event 1855_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1855_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((0-(sin_deg((((Active*)*it)->alterables->values.get(7))*0.5)*MathHelper()*8)+1)*MathHelper()*4-0.5));
            ((Active*)*it)->alterables->values.set(3, (0-sin_deg(((Active*)*it)->alterables->values.get(7))*MathHelper()*4)+(cos_deg(((Active*)*it)->alterables->values.get(7)+70)*MathHelper()*40));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*((Active*)*it)->alterables->values.get(9)*1.76);
            ((Active*)*it)->alterables->values.set(6, (0.88-get_abs(((Active*)*it)->alterables->values.get(5)))*((Active*)*it)->alterables->values.get(9)*2.2);
        }
    }
    event_1855_22_end: ;
}
void Frames::event_func_5242()
{
    // event 1856_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1856_22_end;
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(5)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+64+get_min(0, ((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1)*2));
        }
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+8+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)-8+((Active*)get_instance(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(3)*16);
        }
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+64+get_min(0, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1)*2));
        }
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+8+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(4)-8+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(1, 1+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5));
        }
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(1, 1+((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5));
        }
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)get_single(minibosstredd_1060_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
    }
    event_1856_22_end: ;
}
void Frames::event_func_5243()
{
    // event 1857_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1857_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (284))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1857_22_end;
        media.play_id(SOUND_TREDDSTEP_52, -1, 1);
    }
    event_1857_22_end: ;
}
void Frames::event_func_5244()
{
    // event 1858_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1858_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (284))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1858_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1858_22_end: ;
}
void Frames::event_func_5245()
{
    // event 1859_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1859_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (340))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1859_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 140);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1859_22_end: ;
}
void Frames::event_func_5246()
{
    // event 1860_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1860_22_end;
        minibosstredd_1060_instances.clear_selection();
        if (!check_not_overlap(minibosstredd_1060_instances, enemytreddpushleft_1076_instances)) goto event_1860_22_end;
        if (!check_not_overlap(minibosstredd_1060_instances, enemytreddpushleft2_1075_instances)) goto event_1860_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1860_22_end: ;
}
void Frames::event_func_5247()
{
    // event 1861_22
    bool or_result_1861_22 = false;
    bool or_temp_result_1861_22_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto or_event_1861_22_0_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto or_event_1861_22_0_end;
        enemytreddpushleft_1076_instances.clear_selection();
        if (!check_overlap(minibosstredd_1060_instances, enemytreddpushleft_1076_instances)) goto or_event_1861_22_0_end;
        or_result_1861_22 = true;
        or_temp_result_1861_22_0 = true;
    }
    or_event_1861_22_0_end: ;
    minibosstredd_1060_instances.clear_saved_selection();
    enemytreddpushleft_1076_instances.clear_saved_selection();
    if (or_temp_result_1861_22_0) {
        minibosstredd_1060_instances.save_selection();
        enemytreddpushleft_1076_instances.save_selection();
    }
    // event 1861_22
    bool or_temp_result_1861_22_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto or_event_1861_22_1_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto or_event_1861_22_1_end;
        enemytreddpushleft2_1075_instances.clear_selection();
        if (!check_overlap(minibosstredd_1060_instances, enemytreddpushleft2_1075_instances)) goto or_event_1861_22_1_end;
        or_result_1861_22 = true;
        or_temp_result_1861_22_1 = true;
        or_event_1861_22_1_end: ;
        enemytreddpushleft2_1075_instances.clear_saved_selection();
        if (or_temp_result_1861_22_1) {
            minibosstredd_1060_instances.save_selection();
            enemytreddpushleft2_1075_instances.save_selection();
        }
        if (!or_result_1861_22) goto or_final_or_event_1861_22_1_end;
        minibosstredd_1060_instances.clear_selection();
        enemytreddpushleft2_1075_instances.clear_selection();
        enemytreddpushleft_1076_instances.clear_selection();
        if (or_temp_result_1861_22_0 || or_temp_result_1861_22_1) {
            minibosstredd_1060_instances.restore_selection();
        }
        if (or_temp_result_1861_22_1) {
            enemytreddpushleft2_1075_instances.restore_selection();
        }
        if (or_temp_result_1861_22_0) {
            enemytreddpushleft_1076_instances.restore_selection();
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    or_final_or_event_1861_22_1_end: ;
}
void Frames::event_func_5248()
{
    // event 1862_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1862_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (202))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1862_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*-1);
        }
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*-1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1862_22_end: ;
}
void Frames::event_func_5249()
{
    // event 1863_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1863_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1863_22_end;
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1863_22_end: ;
}
void Frames::event_func_5250()
{
    // event 1864_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1864_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1864_22_end;
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1864_22_end: ;
}
void Frames::event_func_5251()
{
    // event 1865_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1)) goto event_1865_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1865_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1.5);
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6)*(0.88*2));
        }
    }
    event_1865_22_end: ;
}
void Frames::event_func_5252()
{
    // event 1866_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1866_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (150))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1866_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1866_22_end: ;
}
void Frames::event_func_5253()
{
    // event 1867_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1867_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1867_22_end;
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1867_22_end: ;
}
void Frames::event_func_5254()
{
    // event 1868_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1868_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1868_22_end;
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1868_22_end: ;
}
void Frames::event_func_5255()
{
    // event 1869_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1869_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (200))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1869_22_end;
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1869_22_end: ;
}
void Frames::event_func_5256()
{
    // event 1870_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1870_22_end;
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (200))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1061_instances.has_selection()) goto event_1870_22_end;
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1870_22_end: ;
}
void Frames::event_func_5257()
{
    // event 1871_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1871_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (280))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1871_22_end;
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1871_22_end: ;
}
void Frames::event_func_5258()
{
    // event 1872_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1872_22_end;
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (280))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1061_instances.has_selection()) goto event_1872_22_end;
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1872_22_end: ;
}
void Frames::event_func_5259()
{
    // event 1873_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1873_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (300))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1873_22_end;
        FrameObject * single_instance_1873_22_0; single_instance_1873_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1060_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1873_22_0 == NULL)
                    single_instance_1873_22_0 = new_obj;
            }
        }
        if (single_instance_1873_22_0 == NULL) {
            single_instance_1873_22_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1873_22_0->destroy();
        }
        ((Active*)single_instance_1873_22_0)->move_back(((Active*)get_single(minibosstredd_1060_instances)));
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1873_22_end: ;
}
void Frames::event_func_5260()
{
    // event 1874_22
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1)) goto event_1874_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (300))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1874_22_end;
        FrameObject * single_instance_1874_22_0; single_instance_1874_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1060_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1874_22_0 == NULL)
                    single_instance_1874_22_0 = new_obj;
            }
        }
        if (single_instance_1874_22_0 == NULL) {
            single_instance_1874_22_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1874_22_0->destroy();
        }
        ((Active*)single_instance_1874_22_0)->move_back(((Active*)get_single(minibosstredd_1060_instances)));
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1874_22_end: ;
}
void Frames::event_func_5261()
{
    // event 1875_22
    {
        if (!(group_main_engine_1)) goto event_1875_22_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_1875_22_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1875_22_end: ;
}
void Frames::event_func_5262()
{
    // event 1876_22
    {
        if (!(group_main_engine_1)) goto event_1876_22_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 12));
        }
    }
    event_1876_22_end: ;
}
void Frames::event_func_5263()
{
    // event 1879_22
    {
        if (!(group_main_engine_1)) goto event_1879_22_end;
        if (!((minibosstreddleft1_1067_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1879_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        FrameObject * single_instance_1879_22_0; single_instance_1879_22_0 = pick_random(minibosstreddleft1_1067_instances);
        if (single_instance_1879_22_0 == NULL) goto event_1879_22_end;
        ((Active*)((Active*)single_instance_1879_22_0))->destroy();
    }
    event_1879_22_end: ;
}
void Frames::event_func_5264()
{
    // event 1880_22
    {
        if (!(group_main_engine_1)) goto event_1880_22_end;
        if (!((minibosstreddleft2_1065_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1880_22_end;
        minibosstreddleft2_1065_instances.clear_selection();
        FrameObject * single_instance_1880_22_0; single_instance_1880_22_0 = pick_random(minibosstreddleft2_1065_instances);
        if (single_instance_1880_22_0 == NULL) goto event_1880_22_end;
        ((Active*)((Active*)single_instance_1880_22_0))->destroy();
    }
    event_1880_22_end: ;
}
void Frames::event_func_5265()
{
    // event 1881_22
    {
        if (!(group_main_engine_1)) goto event_1881_22_end;
        if (!((minibosstreddleft3_1066_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1881_22_end;
        minibosstreddleft3_1066_instances.clear_selection();
        FrameObject * single_instance_1881_22_0; single_instance_1881_22_0 = pick_random(minibosstreddleft3_1066_instances);
        if (single_instance_1881_22_0 == NULL) goto event_1881_22_end;
        ((Active*)((Active*)single_instance_1881_22_0))->destroy();
    }
    event_1881_22_end: ;
}
void Frames::event_func_5266()
{
    // event 1882_22
    {
        if (!(group_main_engine_1)) goto event_1882_22_end;
        if (!((minibosstreddleft4_1063_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1882_22_end;
        minibosstreddleft4_1063_instances.clear_selection();
        FrameObject * single_instance_1882_22_0; single_instance_1882_22_0 = pick_random(minibosstreddleft4_1063_instances);
        if (single_instance_1882_22_0 == NULL) goto event_1882_22_end;
        ((Active*)((Active*)single_instance_1882_22_0))->destroy();
    }
    event_1882_22_end: ;
}
void Frames::event_func_5267()
{
    // event 1883_22
    {
        if (!(group_main_engine_1)) goto event_1883_22_end;
        if (!((minibosstreddleft5_1064_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1883_22_end;
        minibosstreddleft5_1064_instances.clear_selection();
        FrameObject * single_instance_1883_22_0; single_instance_1883_22_0 = pick_random(minibosstreddleft5_1064_instances);
        if (single_instance_1883_22_0 == NULL) goto event_1883_22_end;
        ((Active*)((Active*)single_instance_1883_22_0))->destroy();
    }
    event_1883_22_end: ;
}
void Frames::event_func_5268()
{
    // event 1884_22
    {
        if (!(group_main_engine_1)) goto event_1884_22_end;
        if (!((minibosstreddleft6_1062_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1884_22_end;
        minibosstreddleft6_1062_instances.clear_selection();
        FrameObject * single_instance_1884_22_0; single_instance_1884_22_0 = pick_random(minibosstreddleft6_1062_instances);
        if (single_instance_1884_22_0 == NULL) goto event_1884_22_end;
        ((Active*)((Active*)single_instance_1884_22_0))->destroy();
    }
    event_1884_22_end: ;
}
void Frames::event_func_5269()
{
    // event 1885_22
    {
        if (!(group_main_engine_1)) goto event_1885_22_end;
        if (!((minibosstreddright1_1061_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1885_22_end;
        minibosstreddright1_1061_instances.clear_selection();
        FrameObject * single_instance_1885_22_0; single_instance_1885_22_0 = pick_random(minibosstreddright1_1061_instances);
        if (single_instance_1885_22_0 == NULL) goto event_1885_22_end;
        ((Active*)((Active*)single_instance_1885_22_0))->destroy();
    }
    event_1885_22_end: ;
}
void Frames::event_func_5270()
{
    // event 1886_22
    {
        if (!(group_main_engine_1)) goto event_1886_22_end;
        if (!((minibosstreddright2_1055_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1886_22_end;
        minibosstreddright2_1055_instances.clear_selection();
        FrameObject * single_instance_1886_22_0; single_instance_1886_22_0 = pick_random(minibosstreddright2_1055_instances);
        if (single_instance_1886_22_0 == NULL) goto event_1886_22_end;
        ((Active*)((Active*)single_instance_1886_22_0))->destroy();
    }
    event_1886_22_end: ;
}
void Frames::event_func_5271()
{
    // event 1887_22
    {
        if (!(group_main_engine_1)) goto event_1887_22_end;
        if (!((minibosstreddright3_1059_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1887_22_end;
        minibosstreddright3_1059_instances.clear_selection();
        FrameObject * single_instance_1887_22_0; single_instance_1887_22_0 = pick_random(minibosstreddright3_1059_instances);
        if (single_instance_1887_22_0 == NULL) goto event_1887_22_end;
        ((Active*)((Active*)single_instance_1887_22_0))->destroy();
    }
    event_1887_22_end: ;
}
void Frames::event_func_5272()
{
    // event 1888_22
    {
        if (!(group_main_engine_1)) goto event_1888_22_end;
        if (!((minibosstreddright4_1056_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1888_22_end;
        minibosstreddright4_1056_instances.clear_selection();
        FrameObject * single_instance_1888_22_0; single_instance_1888_22_0 = pick_random(minibosstreddright4_1056_instances);
        if (single_instance_1888_22_0 == NULL) goto event_1888_22_end;
        ((Active*)((Active*)single_instance_1888_22_0))->destroy();
    }
    event_1888_22_end: ;
}
void Frames::event_func_5273()
{
    // event 1889_22
    {
        if (!(group_main_engine_1)) goto event_1889_22_end;
        if (!((minibosstreddright5_1058_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1889_22_end;
        minibosstreddright5_1058_instances.clear_selection();
        FrameObject * single_instance_1889_22_0; single_instance_1889_22_0 = pick_random(minibosstreddright5_1058_instances);
        if (single_instance_1889_22_0 == NULL) goto event_1889_22_end;
        ((Active*)((Active*)single_instance_1889_22_0))->destroy();
    }
    event_1889_22_end: ;
}
void Frames::event_func_5274()
{
    // event 1890_22
    {
        if (!(group_main_engine_1)) goto event_1890_22_end;
        if (!((minibosstreddright6_1057_instances.size()) > (minibosstredd_1060_instances.size()))) goto event_1890_22_end;
        minibosstreddright6_1057_instances.clear_selection();
        FrameObject * single_instance_1890_22_0; single_instance_1890_22_0 = pick_random(minibosstreddright6_1057_instances);
        if (single_instance_1890_22_0 == NULL) goto event_1890_22_end;
        ((Active*)((Active*)single_instance_1890_22_0))->destroy();
    }
    event_1890_22_end: ;
}
void Frames::event_func_5275()
{
    // event 1891_22
    {
        if (!(group_main_engine_1)) goto event_1891_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1891_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1891_22_end: ;
}
void Frames::event_func_5276()
{
    // event 1892_22
    {
        if (!(group_main_engine_1)) goto event_1892_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1892_22_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1892_22_end;
        FrameObject * single_instance_1892_22_0; single_instance_1892_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1060_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1892_22_0 == NULL)
                    single_instance_1892_22_0 = new_obj;
            }
        }
        if (single_instance_1892_22_0 == NULL) {
            single_instance_1892_22_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1892_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1892_22_0))->set_x(((Active*)single_instance_1892_22_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1892_22_0))->set_y(((Active*)single_instance_1892_22_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        {
            if (loops == NULL) goto dynamic_1892_22_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1892_22_1_end;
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
        dynamic_1892_22_1_end: ;
        // {}
        // {(1060, 2): 'minibosstredd_1060_instances'}
    }
    event_1892_22_end: ;
}
void Frames::event_func_5277()
{
    // event 1893_22
    {
        if (!(group_main_engine_1)) goto event_1893_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (15))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1893_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1893_22_end: ;
}
void Frames::event_func_5278()
{
    // event 1894_22
    {
        if (!(group_main_engine_1)) goto event_1894_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (16))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1894_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1894_22_end: ;
}
void Frames::event_func_5279()
{
    // event 1895_22
    {
        if (!(group_main_engine_1)) goto event_1895_22_end;
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft1_1067_instances.has_selection()) goto event_1895_22_end;
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1895_22_0; single_instance_1895_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft1_1067_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1895_22_0 == NULL)
                    single_instance_1895_22_0 = new_obj;
            }
        }
        if (single_instance_1895_22_0 == NULL) {
            single_instance_1895_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1895_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1895_22_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1895_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1895_22_0))->get_movement()->set_speed(((Active*)single_instance_1895_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1895_22_end: ;
}
void Frames::event_func_5280()
{
    // event 1896_22
    {
        if (!(group_main_engine_1)) goto event_1896_22_end;
        minibosstreddleft2_1065_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft2_1065_instances.has_selection()) goto event_1896_22_end;
        for (ObjectIterator it(minibosstreddleft2_1065_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1896_22_0; single_instance_1896_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft2_1065_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1896_22_0 == NULL)
                    single_instance_1896_22_0 = new_obj;
            }
        }
        if (single_instance_1896_22_0 == NULL) {
            single_instance_1896_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1896_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1896_22_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1896_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1896_22_0))->get_movement()->set_speed(((Active*)single_instance_1896_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1896_22_end: ;
}
void Frames::event_func_5281()
{
    // event 1897_22
    {
        if (!(group_main_engine_1)) goto event_1897_22_end;
        minibosstreddleft3_1066_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft3_1066_instances.has_selection()) goto event_1897_22_end;
        for (ObjectIterator it(minibosstreddleft3_1066_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1897_22_0; single_instance_1897_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft3_1066_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1897_22_0 == NULL)
                    single_instance_1897_22_0 = new_obj;
            }
        }
        if (single_instance_1897_22_0 == NULL) {
            single_instance_1897_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1897_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1897_22_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1897_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1897_22_0))->get_movement()->set_speed(((Active*)single_instance_1897_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1897_22_end: ;
}
void Frames::event_func_5282()
{
    // event 1898_22
    {
        if (!(group_main_engine_1)) goto event_1898_22_end;
        minibosstreddleft4_1063_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft4_1063_instances.has_selection()) goto event_1898_22_end;
        for (ObjectIterator it(minibosstreddleft4_1063_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1898_22_0; single_instance_1898_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft4_1063_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1898_22_0 == NULL)
                    single_instance_1898_22_0 = new_obj;
            }
        }
        if (single_instance_1898_22_0 == NULL) {
            single_instance_1898_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1898_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1898_22_0))->force_frame(4);
        ((Active*)((Active*)single_instance_1898_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1898_22_0))->get_movement()->set_speed(((Active*)single_instance_1898_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1898_22_end: ;
}
void Frames::event_func_5283()
{
    // event 1899_22
    {
        if (!(group_main_engine_1)) goto event_1899_22_end;
        minibosstreddleft5_1064_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft5_1064_instances.has_selection()) goto event_1899_22_end;
        for (ObjectIterator it(minibosstreddleft5_1064_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1899_22_0; single_instance_1899_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft5_1064_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_22_0 == NULL)
                    single_instance_1899_22_0 = new_obj;
            }
        }
        if (single_instance_1899_22_0 == NULL) {
            single_instance_1899_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1899_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_22_0))->force_frame(5);
        ((Active*)((Active*)single_instance_1899_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1899_22_0))->get_movement()->set_speed(((Active*)single_instance_1899_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1899_22_end: ;
}
void Frames::event_func_5284()
{
    // event 1900_22
    {
        if (!(group_main_engine_1)) goto event_1900_22_end;
        minibosstreddleft6_1062_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddleft6_1062_instances.has_selection()) goto event_1900_22_end;
        for (ObjectIterator it(minibosstreddleft6_1062_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1900_22_0; single_instance_1900_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddleft6_1062_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1900_22_0 == NULL)
                    single_instance_1900_22_0 = new_obj;
            }
        }
        if (single_instance_1900_22_0 == NULL) {
            single_instance_1900_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1900_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_22_0))->force_frame(6);
        ((Active*)((Active*)single_instance_1900_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1900_22_0))->get_movement()->set_speed(((Active*)single_instance_1900_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1900_22_end: ;
}
void Frames::event_func_5285()
{
    // event 1901_22
    {
        if (!(group_main_engine_1)) goto event_1901_22_end;
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright1_1061_instances.has_selection()) goto event_1901_22_end;
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1901_22_0; single_instance_1901_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright1_1061_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1901_22_0 == NULL)
                    single_instance_1901_22_0 = new_obj;
            }
        }
        if (single_instance_1901_22_0 == NULL) {
            single_instance_1901_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1901_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1901_22_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1901_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1901_22_0))->get_movement()->set_speed(((Active*)single_instance_1901_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1901_22_end: ;
}
void Frames::event_func_5286()
{
    // event 1902_22
    {
        if (!(group_main_engine_1)) goto event_1902_22_end;
        minibosstreddright2_1055_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright2_1055_instances.has_selection()) goto event_1902_22_end;
        for (ObjectIterator it(minibosstreddright2_1055_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1902_22_0; single_instance_1902_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright2_1055_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1902_22_0 == NULL)
                    single_instance_1902_22_0 = new_obj;
            }
        }
        if (single_instance_1902_22_0 == NULL) {
            single_instance_1902_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1902_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1902_22_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1902_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1902_22_0))->get_movement()->set_speed(((Active*)single_instance_1902_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1902_22_end: ;
}
void Frames::event_func_5287()
{
    // event 1903_22
    {
        if (!(group_main_engine_1)) goto event_1903_22_end;
        minibosstreddright3_1059_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright3_1059_instances.has_selection()) goto event_1903_22_end;
        for (ObjectIterator it(minibosstreddright3_1059_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1903_22_0; single_instance_1903_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright3_1059_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1903_22_0 == NULL)
                    single_instance_1903_22_0 = new_obj;
            }
        }
        if (single_instance_1903_22_0 == NULL) {
            single_instance_1903_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1903_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1903_22_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1903_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1903_22_0))->get_movement()->set_speed(((Active*)single_instance_1903_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1903_22_end: ;
}
void Frames::event_func_5288()
{
    // event 1904_22
    {
        if (!(group_main_engine_1)) goto event_1904_22_end;
        minibosstreddright4_1056_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright4_1056_instances.has_selection()) goto event_1904_22_end;
        for (ObjectIterator it(minibosstreddright4_1056_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1904_22_0; single_instance_1904_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright4_1056_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1904_22_0 == NULL)
                    single_instance_1904_22_0 = new_obj;
            }
        }
        if (single_instance_1904_22_0 == NULL) {
            single_instance_1904_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1904_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1904_22_0))->force_frame(4);
        ((Active*)((Active*)single_instance_1904_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1904_22_0))->get_movement()->set_speed(((Active*)single_instance_1904_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1904_22_end: ;
}
void Frames::event_func_5289()
{
    // event 1905_22
    {
        if (!(group_main_engine_1)) goto event_1905_22_end;
        minibosstreddright5_1058_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright5_1058_instances.has_selection()) goto event_1905_22_end;
        for (ObjectIterator it(minibosstreddright5_1058_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1905_22_0; single_instance_1905_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright5_1058_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1905_22_0 == NULL)
                    single_instance_1905_22_0 = new_obj;
            }
        }
        if (single_instance_1905_22_0 == NULL) {
            single_instance_1905_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1905_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1905_22_0))->force_frame(5);
        ((Active*)((Active*)single_instance_1905_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1905_22_0))->get_movement()->set_speed(((Active*)single_instance_1905_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1905_22_end: ;
}
void Frames::event_func_5290()
{
    // event 1906_22
    {
        if (!(group_main_engine_1)) goto event_1906_22_end;
        minibosstreddright6_1057_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddright6_1057_instances.has_selection()) goto event_1906_22_end;
        for (ObjectIterator it(minibosstreddright6_1057_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1906_22_0; single_instance_1906_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstreddright6_1057_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstredddebris_1030(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1906_22_0 == NULL)
                    single_instance_1906_22_0 = new_obj;
            }
        }
        if (single_instance_1906_22_0 == NULL) {
            single_instance_1906_22_0 = add_object(create_minibosstredddebris_1030(0, 0), 0);
            single_instance_1906_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1906_22_0))->force_frame(6);
        ((Active*)((Active*)single_instance_1906_22_0))->stop_animation();
        ((Active*)((Active*)single_instance_1906_22_0))->get_movement()->set_speed(((Active*)single_instance_1906_22_0)->get_movement()->get_speed()-10+randrange_event(15));
    }
    event_1906_22_end: ;
}
void Frames::event_func_5291()
{
    // event 1907_22
    {
        if (!(group_main_engine_1)) goto event_1907_22_end;
        minibosstredd_1060_instances.clear_selection();
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibosstredd_1060_instances.has_selection()) goto event_1907_22_end;
        for (ObjectIterator it(minibosstredd_1060_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1907_22_0; single_instance_1907_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1060_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1907_22_0 == NULL)
                    single_instance_1907_22_0 = new_obj;
            }
        }
        if (single_instance_1907_22_0 == NULL) {
            single_instance_1907_22_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1907_22_0->destroy();
        }
        FrameObject * single_instance_1907_22_1; single_instance_1907_22_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosstredd_1060_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1907_22_1 == NULL)
                    single_instance_1907_22_1 = new_obj;
            }
        }
        if (single_instance_1907_22_1 == NULL) {
            single_instance_1907_22_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1907_22_1->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1907_22_end: ;
}
void Frames::event_func_5292()
{
    // event 1908_22
    {
        if (!(group_main_engine_1)) goto event_1908_22_end;
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!minibosstredddebris_1030_instances.has_selection()) goto event_1908_22_end;
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1908_22_end: ;
}
void Frames::event_func_5293()
{
    // event 1910_22
    {
        if (!(group_main_engine_1)) goto event_1910_22_end;
        if (!(!media.is_channel_playing(31-1))) goto event_1910_22_end;
        media.play_id(SOUND_WATERFALL_153, 31-1, 0);
    }
    event_1910_22_end: ;
}
void Frames::event_func_5294()
{
    // event 1911_22
    {
        if (!(group_main_engine_1)) goto event_1911_22_end;
        media.set_channel_pan(31-1, sin_deg(global_values->get_int(3))*5);
        ((Active*)get_instance(treefront_1054_instances))->alterables->values.set(0, 0);
    }
    event_1911_22_end: ;
}
void Frames::event_func_5295()
{
    // event 1912_22
    {
        if (!(group_main_engine_1)) goto event_1912_22_end;
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-250)) { it.deselect(); continue; }
        }
        if (!waterfallfront_1077_instances.has_selection()) goto event_1912_22_end;
        ((Active*)get_instance(treefront_1054_instances))->alterables->values.add(0, 1);
    }
    event_1912_22_end: ;
}
void Frames::event_func_5296()
{
    // event 1913_22
    {
        if (!(group_main_engine_1)) goto event_1913_22_end;
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!waterfallfront_1077_instances.has_selection()) goto event_1913_22_end;
        ((Active*)get_instance(treefront_1054_instances))->alterables->values.add(0, 1);
    }
    event_1913_22_end: ;
}
void Frames::event_func_5297()
{
    // event 1914_22
    {
        if (!(group_main_engine_1)) goto event_1914_22_end;
        if (!((media.get_channel_volume(-1 +31)) < (((Active*)get_instance(treefront_1054_instances))->alterables->values.get(0)*60))) goto event_1914_22_end;
        media.set_channel_volume(31-1, get_min(media.get_channel_volume(-1 +31)+1, 100));
    }
    event_1914_22_end: ;
}
void Frames::event_func_5298()
{
    // event 1915_22
    {
        if (!(group_main_engine_1)) goto event_1915_22_end;
        if (!((media.get_channel_volume(-1 +31)) > (((Active*)get_instance(treefront_1054_instances))->alterables->values.get(0)*60))) goto event_1915_22_end;
        media.set_channel_volume(31-1, get_max(media.get_channel_volume(-1 +31)-1, 10));
    }
    event_1915_22_end: ;
}
void Frames::event_func_5299()
{
    // event 1916_22
    {
        if (!(group_main_engine_1)) goto event_1916_22_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3680, 1682, 3936, 2546)) > (0))) goto event_1916_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.set(2, 3904);
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.set(3, 60);
    }
    event_1916_22_end: ;
}
void Frames::event_func_5300()
{
    // event 1917_22
    {
        if (!(group_main_engine_1)) goto event_1917_22_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4192, 2169, 4448, 2696)) > (0))) goto event_1917_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.set(2, 4416);
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.set(3, 0);
    }
    event_1917_22_end: ;
}
void Frames::event_func_5301()
{
    // event 1918_22
    bool or_result_1918_22 = false;
    bool or_temp_result_1918_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1918_22_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3680, 1682, 3936, 2546)) > (0))) goto or_event_1918_22_0_end;
        or_result_1918_22 = true;
        or_temp_result_1918_22_0 = true;
    }
    or_event_1918_22_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1918_22_0) {
        player_406_instances.save_selection();
    }
    // event 1918_22
    bool or_temp_result_1918_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1918_22_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4192, 2169, 4448, 2696)) > (0))) goto or_event_1918_22_1_end;
        or_result_1918_22 = true;
        or_temp_result_1918_22_1 = true;
    }
    or_event_1918_22_1_end: ;
    if (or_temp_result_1918_22_1) {
        player_406_instances.save_selection();
    }
    // event 1918_22
    bool or_temp_result_1918_22_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1918_22_2_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto or_event_1918_22_2_end;
        or_result_1918_22 = true;
        or_temp_result_1918_22_2 = true;
        or_event_1918_22_2_end: ;
        bossserpentinehead_966_instances.clear_saved_selection();
        if (or_temp_result_1918_22_2) {
            bossserpentinehead_966_instances.save_selection();
        }
        if (!or_result_1918_22) goto or_final_or_event_1918_22_2_end;
        player_406_instances.empty_selection();
        bossserpentinehead_966_instances.empty_selection();
        if (or_temp_result_1918_22_0 || or_temp_result_1918_22_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1918_22_2) {
            bossserpentinehead_966_instances.restore_selection();
        }
        {
            loop_waterfall_snake_running = true;
            int times = int(1);
            loop_waterfall_snake_index = 0;
            while (loop_waterfall_snake_index < times) {
                loop_waterfall_snake_22();
                if (!loop_waterfall_snake_running) break;
                loop_waterfall_snake_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (966, 2): 'bossserpentinehead_966_instances'}
    }
    or_final_or_event_1918_22_2_end: ;
}
void Frames::event_func_5302()
{
    // event 1926_22
    {
        if (!(group_main_engine_1)) goto event_1926_22_end;
        if (!(((Active*)get_instance(bossserpentinehead_966_instances))->test_animation(11))) goto event_1926_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->get_frame()) != (1))) goto event_1926_22_end;
        if (not_always_1926_22 > loop_count) {
            not_always_1926_22 = loop_count + 2;
            goto event_1926_22_end;
        }
        not_always_1926_22 = loop_count + 2;
        FrameObject * single_instance_1926_22_0; single_instance_1926_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_985(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1926_22_0 == NULL)
                    single_instance_1926_22_0 = new_obj;
            }
        }
        if (single_instance_1926_22_0 == NULL) {
            single_instance_1926_22_0 = add_object(create_bossfireball_985(0, 0), 0);
            single_instance_1926_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1926_22_0))->set_direction((((Active*)get_instance(bossserpentinehead_966_instances))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1926_22_end: ;
}
void Frames::event_func_5303()
{
    // event 1927_22
    {
        if (!(group_main_engine_1)) goto event_1927_22_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1927_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1927_22_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1927_22_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_985_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_985_instances)) goto event_1927_22_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_985_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1927_22_end: ;
}
void Frames::event_func_5304()
{
    // event 2088_22
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_event_camera_system_1)) goto event_2088_22_end;
        set_display_center(frame_left()+((frame_right()-frame_left())/MathHelper()/2)+(106-global_values->get(19)*53)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-(frame_left()+((frame_right()-frame_left())/MathHelper()/2)))*0.1, -1);
        set_display_center(-1, frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)))*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2088_22_end: ;
}
void Frames::event_func_5305()
{
    // event 2172_22
    {
        if (!(group_pause_1)) goto event_2172_22_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2172_22_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2172_22_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2172_22_end;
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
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
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbamboospike2_1073_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1073_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bigbubble_445_instances.clear_selection();
        for (ObjectIterator it(bigbubble_445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2172_22_end: ;
}
void Frames::event_func_5306()
{
    // event 2174_22
    bool or_result_2174_22 = false;
    bool or_temp_result_2174_22_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2174_22_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2174_22_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2174_22_0_end;
        or_result_2174_22 = true;
        or_temp_result_2174_22_0 = true;
    }
    or_event_2174_22_0_end: ;
    // event 2174_22
    bool or_temp_result_2174_22_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2174_22_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2174_22_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2174_22_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2174_22_1_end;
        or_result_2174_22 = true;
        or_temp_result_2174_22_1 = true;
        or_event_2174_22_1_end: ;
        if (!or_result_2174_22) goto or_final_or_event_2174_22_1_end;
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossserpentinehead_966_instances))->start_animation();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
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
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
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
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        gimmickbamboospike2_1073_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1073_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bigbubble_445_instances))->start_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2174_22_1_end: ;
}
void Frames::event_func_5307()
{
    // event 2183_22
    {
        if (!(group_pause_1)) goto event_2183_22_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2183_22_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2183_22_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2183_22_end;
        if (!((global_values->get(1)) == (5))) goto event_2183_22_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_22();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2183_22_end: ;
}
void Frames::handle_frame_23_events()
{
    test_collisions_22();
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
    event_func_5006();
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
    event_func_3064();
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
    event_func_3075();
    event_func_3076();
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
    event_func_3078();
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
    event_func_1933();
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
    event_func_3101();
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
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    event_func_4739();
    event_func_4740();
    event_func_4741();
    event_func_4742();
    event_func_4743();
    event_func_4744();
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
    event_func_4937();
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
    event_func_5162();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_4939();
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
    event_func_5163();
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
    event_func_4941();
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
    event_func_4942();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_4945();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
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
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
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
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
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
    event_func_2556();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5164();
    event_func_5165();
    event_func_5166();
    event_func_5167();
    event_func_5168();
    event_func_5169();
    event_func_4960();
    event_func_4961();
    event_func_5170();
    event_func_5171();
    event_func_5172();
    event_func_5173();
    event_func_5174();
    event_func_5175();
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
    event_func_4752();
    event_func_4753();
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4754();
    event_func_4755();
    event_func_4756();
    event_func_4757();
    event_func_4758();
    event_func_4759();
    event_func_4760();
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
    event_func_4775();
    event_func_4776();
    event_func_4777();
    event_func_4778();
    event_func_4779();
    event_func_4780();
    event_func_3326();
    event_func_3327();
    event_func_4965();
    event_func_4966();
    event_func_4967();
    event_func_4968();
    event_func_4969();
    event_func_4970();
    event_func_4971();
    event_func_4972();
    event_func_4973();
    event_func_5176();
    event_func_4975();
    event_func_4977();
    event_func_5177();
    event_func_5178();
    event_func_5179();
    event_func_5180();
    event_func_4982();
    event_func_4983();
    event_func_5181();
    event_func_5182();
    event_func_5183();
    event_func_5184();
    event_func_5185();
    event_func_5186();
    event_func_5187();
    event_func_5188();
    event_func_5189();
    event_func_5190();
    event_func_5191();
    event_func_5192();
    event_func_5193();
    event_func_5194();
    event_func_5195();
    event_func_5196();
    event_func_5197();
    event_func_5198();
    event_func_5199();
    event_func_5200();
    event_func_5201();
    event_func_5202();
    event_func_5203();
    event_func_5204();
    event_func_5205();
    event_func_5206();
    event_func_5207();
    event_func_5208();
    event_func_5209();
    event_func_5210();
    event_func_4201();
    event_func_5211();
    event_func_5212();
    event_func_5213();
    event_func_5214();
    event_func_5215();
    event_func_5216();
    event_func_5217();
    event_func_5218();
    event_func_5219();
    event_func_5220();
    event_func_5221();
    event_func_5222();
    event_func_5223();
    event_func_5224();
    event_func_5225();
    event_func_5226();
    event_func_5227();
    event_func_5228();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4781();
    event_func_4782();
    event_func_4783();
    event_func_4784();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_4991();
    event_func_4792();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
    event_func_4798();
    event_func_4799();
    event_func_4800();
    event_func_4801();
    event_func_4802();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_4992();
    event_func_4993();
    event_func_4994();
    event_func_4995();
    event_func_4996();
    event_func_4997();
    event_func_4998();
    event_func_4999();
    event_func_5000();
    event_func_5001();
    event_func_5002();
    event_func_5003();
    event_func_5004();
    event_func_5005();
    event_func_5007();
    event_func_5008();
    event_func_5009();
    event_func_5010();
    event_func_5011();
    event_func_5012();
    event_func_5013();
    event_func_5014();
    event_func_5015();
    event_func_5016();
    event_func_5017();
    event_func_5018();
    event_func_5019();
    event_func_5020();
    event_func_5021();
    event_func_5022();
    event_func_5023();
    event_func_5024();
    event_func_5025();
    event_func_5026();
    event_func_5027();
    event_func_5028();
    event_func_5029();
    event_func_5030();
    event_func_5031();
    event_func_5032();
    event_func_5033();
    event_func_5034();
    event_func_5035();
    event_func_5036();
    event_func_5037();
    event_func_5038();
    event_func_5039();
    event_func_5040();
    event_func_5041();
    event_func_5042();
    event_func_5043();
    event_func_5044();
    event_func_5045();
    event_func_5046();
    event_func_5047();
    event_func_5048();
    event_func_5049();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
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
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5229();
    event_func_5230();
    event_func_5231();
    event_func_5232();
    event_func_5233();
    event_func_5234();
    event_func_5235();
    event_func_5236();
    event_func_5237();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5238();
    event_func_5239();
    event_func_5240();
    event_func_5241();
    event_func_5242();
    event_func_5243();
    event_func_5244();
    event_func_5245();
    event_func_5246();
    event_func_5247();
    event_func_5248();
    event_func_5249();
    event_func_5250();
    event_func_5251();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5252();
    event_func_5253();
    event_func_5254();
    event_func_5255();
    event_func_5256();
    event_func_5257();
    event_func_5258();
    event_func_5259();
    event_func_5260();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5261();
    event_func_5262();
    event_func_5263();
    event_func_5264();
    event_func_5265();
    event_func_5266();
    event_func_5267();
    event_func_5268();
    event_func_5269();
    event_func_5270();
    event_func_5271();
    event_func_5272();
    event_func_5273();
    event_func_5274();
    event_func_5275();
    event_func_5276();
    event_func_5277();
    event_func_5278();
    event_func_5279();
    event_func_5280();
    event_func_5281();
    event_func_5282();
    event_func_5283();
    event_func_5284();
    event_func_5285();
    event_func_5286();
    event_func_5287();
    event_func_5288();
    event_func_5289();
    event_func_5290();
    event_func_5291();
    event_func_5292();
    event_func_5293();
    event_func_5294();
    event_func_5295();
    event_func_5296();
    event_func_5297();
    event_func_5298();
    event_func_5299();
    event_func_5300();
    event_func_5301();
    event_func_5302();
    event_func_5303();
    event_func_5098();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end;
    event_func_5304();
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end: ;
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
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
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
    event_func_5107();
    event_func_5108();
    event_func_5109();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5305();
    event_func_5306();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_5307();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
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
void Frames::handle_frame_23_pre_events()
{
    event_func_2962();
}
void Frames::event_func_5308()
{
    // event 2_22
    {
        if (!(group_main_engine_1)) goto event_2_22_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 7);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 3);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_22_end: ;
}
void Frames::event_func_5309()
{
    // event 21_22
    {
        if (!(group_main_engine_1)) goto event_21_22_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece12_1026_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece12_1026_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1027_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1027_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
    }
    event_21_22_end: ;
}
void Frames::event_func_5310()
{
    // event 1616_22
    {
        if (!(group_main_engine_1)) goto event_1616_22_end;
        switchtrapdoor_1070_instances.clear_selection();
        spread_value(switchtrapdoor_1070_instances, 0, 0);
        switchwallplate_832_instances.clear_selection();
        spread_value(switchwallplate_832_instances, 0, 0);
    }
    event_1616_22_end: ;
}
void Frames::event_func_5311()
{
    // event 1641_22
    {
        if (!(group_main_engine_1)) goto event_1641_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_1641_22_end: ;
}
void Frames::event_func_5312()
{
    // event 1659_22
    {
        if (!(group_main_engine_1)) goto event_1659_22_end;
        treetrunk_1050_instances.clear_selection();
        pick_objects_in_zone(treetrunk_1050_instances, 5421, 2064, 5702, 2342);
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1659_22_end: ;
}
void Frames::event_func_5313()
{
    // event 1682_22
    {
        if (!(group_main_engine_1)) goto event_1682_22_end;
        gimmickbamboospike_1033_instances.clear_selection();
        spread_value(gimmickbamboospike_1033_instances, 1, 0);
        for (ObjectIterator it(gimmickbamboospike_1033_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*10)%MathHelper()%50);
        }
    }
    event_1682_22_end: ;
}
void Frames::event_func_5314()
{
    // event 1909_22
    {
        if (!(group_main_engine_1)) goto event_1909_22_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        media.set_channel_volume(31-1, 10);
    }
    event_1909_22_end: ;
}
void Frames::event_func_5315()
{
    // event 2093_22
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2093_22_end;
        if (!((global_values->get(4)) <= (10))) goto event_2093_22_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_2093_22_end: ;
}
void Frames::on_frame_23_start_events()
{
    event_func_4522();
    event_func_5308();
    event_func_2969();
    event_func_2970();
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
    event_func_5309();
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
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_3615();
    event_func_3616();
    event_func_4374();
    event_func_4375();
    event_func_5115();
    event_func_5310();
    event_func_5311();
    event_func_5312();
    event_func_5313();
    event_func_2998();
    event_func_2999();
    event_func_5314();
    event_func_5118();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_5120();
    event_func_4535();
    event_func_5315();
    event_func_4532();
    event_func_3006();
    event_func_5121();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_23_init()
{
    index = 22;
    width = 9320;
    height = 3200;
    virtual_width = 9320;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_23_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &waterfalllog_1029_instances, &levelfloatingplatform_1048_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &pushableblock2_1028_instances, &levelfloatingplatform_1048_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_956_instances, &enemydragonfly_962_instances, &enemycacteon_1008_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &enemysporepod_1023_instances, &enemystarflounder_1024_instances, &minibosstredd_1060_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece2_879_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece10_783_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece11_984_instances, &levelparallaxpiece12_1026_instances, &levelparallaxpiece13_1027_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &breakablerock_969_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &pushableblock2_1028_instances, &levelballtunnel1_1049_instances, &treetrunk_1050_instances, &switchdoor_756_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemyturretus_956_instances, &enemydragonfly_962_instances, &bossserpentinehead_966_instances, &bossfireball_985_instances, &enemycacteon_1008_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &enemysporepod_1023_instances, &enemystarflounder_1024_instances, &gimmickbamboospike_1033_instances, &minibosstreddright2_1055_instances, &minibosstreddright4_1056_instances, &minibosstreddright6_1057_instances, &minibosstreddright5_1058_instances, &minibosstreddright3_1059_instances, &minibosstredd_1060_instances, &minibosstreddright1_1061_instances, &minibosstreddleft6_1062_instances, &minibosstreddleft4_1063_instances, &minibosstreddleft5_1064_instances, &minibosstreddleft2_1065_instances, &minibosstreddleft3_1066_instances, &minibosstreddleft1_1067_instances, &gimmickboulder_1068_instances, &gimmickbamboospike3_1072_instances, &gimmickbamboospike2_1073_instances, &gimmickbamboospike4_1074_instances, NULL};
    qualifier_4.set(61, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&levelballtunnel1_1049_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock2_1028_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_985_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelvalleyplatform1_957_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelvalleyplatform1_957_instances, &levelgeyserplate_1016_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece8_980(0, 400), 0);
    add_background_object(create_levelparallaxpiece9_981(0, 608), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 312), 0);
    add_background_object(create_levelparallaxpiece10_982(0, 936), 0);
    add_background_object(create_levelparallaxpiece7_983(0, 728), 0);
    add_background_object(create_levelparallaxpiece11_984(0, 1552), 0);
    add_background_object(create_levelparallaxpiece12_1026(0, 1648), 0);
    add_background_object(create_levelparallaxpiece13_1027(0, 1712), 0);
    add_object(create_levelparalaxwatersurface_986(48, 1247), 0);
    add_background_object(create_dvbackwall_884(8864, 1776), 1);
    add_background_object(create_dvbackwall_884(8864, 1968), 1);
    add_background_object(create_dvtree5_897(8952, 1936), 1);
    add_background_object(create_dvtree5_897(8760, 2032), 1);
    add_background_object(create_dvtree5_897(8544, 2080), 1);
    add_background_object(create_dvbackwall_884(3560, 1632), 1);
    add_background_object(create_dvbackwall_884(160, 2600), 1);
    add_background_object(create_dvbackwall_884(160, 2408), 1);
    add_background_object(create_dvbackwall_884(160, 2216), 1);
    add_background_object(create_dvbackwall_884(3040, 1776), 1);
    add_background_object(create_dvbackwall_884(3040, 1968), 1);
    add_background_object(create_dvbackwall_884(3280, 1776), 1);
    add_background_object(create_dvbackwall_884(3280, 1968), 1);
    add_background_object(create_dvbackwall_884(3560, 1824), 1);
    add_background_object(create_dvbackwall_884(3800, 1632), 1);
    add_background_object(create_dvbackwall_884(3800, 1824), 1);
    add_background_object(create_dvbackwall_884(3560, 2016), 1);
    add_background_object(create_dvbackwall_884(3800, 2016), 1);
    add_background_object(create_dvbackwall_884(3560, 2208), 1);
    add_background_object(create_dvbackwall_884(3800, 2208), 1);
    add_background_object(create_dvbackwall_884(3560, 2400), 1);
    add_background_object(create_dvbackwall_884(3800, 2400), 1);
    add_background_object(create_dvbackwall_884(3560, 2592), 1);
    add_background_object(create_dvbackwall_884(3800, 2592), 1);
    add_background_object(create_dvbackwall_884(4040, 2512), 1);
    add_background_object(create_dvbackwall_884(4280, 2512), 1);
    add_background_object(create_dvbackwall_884(4040, 2320), 1);
    add_background_object(create_dvbackwall_884(4280, 2320), 1);
    add_background_object(create_dvbackwall_884(4040, 2128), 1);
    add_background_object(create_dvbackwall_884(4280, 2128), 1);
    add_background_object(create_dvbackwall_884(8336, 1816), 1);
    add_background_object(create_dvbackwall_884(8336, 2008), 1);
    add_background_object(create_dvbackwall_884(8336, 2200), 1);
    add_background_object(create_dvbackwall_884(8336, 2392), 1);
    add_background_object(create_dvbackrock1_900(8488, 2016), 1);
    add_background_object(create_dvbackwall_884(9152, 1768), 1);
    add_background_object(create_dvtree5_897(8832, 2008), 1);
    add_background_object(create_dvtree4_892(8608, 2000), 1);
    add_background_object(create_dvtree4_892(8960, 1864), 1);
    add_background_object(create_dvtree6_889(8568, 1904), 1);
    add_background_object(create_dvtree6_889(8632, 1864), 1);
    add_background_object(create_dvtree6_889(8720, 1840), 1);
    add_background_object(create_dvtree6_889(8768, 1800), 1);
    add_background_object(create_dvtree6_889(8792, 1768), 1);
    add_background_object(create_dvtree6_889(8648, 1824), 1);
    add_background_object(create_dvtree6_889(8560, 1864), 1);
    add_background_object(create_dvtree6_889(8560, 1824), 1);
    add_background_object(create_dvtree6_889(8584, 1784), 1);
    add_background_object(create_dvtree6_889(8656, 1784), 1);
    add_background_object(create_dvtree6_889(8376, 1952), 1);
    add_background_object(create_dvtree5_897(9152, 1872), 1);
    add_background_object(create_dvtree6_889(8936, 1776), 1);
    add_background_object(create_dvtree6_889(9064, 1768), 1);
    add_background_object(create_dvtree6_889(9128, 1784), 1);
    add_object(create_waterfallback_1032(192, 2208), 1);
    add_object(create_waterfallback_1032(192, 2304), 1);
    add_object(create_waterfallback_1032(256, 2208), 1);
    add_object(create_waterfallback_1032(256, 2304), 1);
    add_object(create_waterfallback_1032(192, 2400), 1);
    add_object(create_waterfallback_1032(192, 2496), 1);
    add_object(create_waterfallback_1032(256, 2400), 1);
    add_object(create_waterfallback_1032(256, 2496), 1);
    add_object(create_waterfallback_1032(320, 2208), 1);
    add_object(create_waterfallback_1032(320, 2304), 1);
    add_object(create_waterfallback_1032(320, 2400), 1);
    add_object(create_waterfallback_1032(320, 2496), 1);
    add_object(create_waterfallback_1032(320, 2592), 1);
    add_object(create_waterfallback_1032(256, 2592), 1);
    add_object(create_waterfallback_1032(192, 2592), 1);
    add_object(create_waterfallback_1032(3168, 1760), 1);
    add_object(create_waterfallback_1032(3232, 1760), 1);
    add_object(create_waterfallback_1032(3296, 1760), 1);
    add_object(create_waterfallback_1032(3360, 1760), 1);
    add_object(create_waterfallback_1032(3168, 1856), 1);
    add_object(create_waterfallback_1032(3232, 1856), 1);
    add_object(create_waterfallback_1032(3296, 1856), 1);
    add_object(create_waterfallback_1032(3360, 1856), 1);
    add_object(create_waterfallback_1032(3168, 1952), 1);
    add_object(create_waterfallback_1032(3232, 1952), 1);
    add_object(create_waterfallback_1032(3296, 1952), 1);
    add_object(create_waterfallback_1032(3360, 1952), 1);
    add_object(create_waterfallback_1032(3168, 2048), 1);
    add_object(create_waterfallback_1032(3232, 2048), 1);
    add_object(create_waterfallback_1032(3296, 2048), 1);
    add_object(create_waterfallback_1032(3360, 2048), 1);
    add_object(create_waterfallback_1032(3680, 1632), 1);
    add_object(create_waterfallback_1032(3744, 1632), 1);
    add_object(create_waterfallback_1032(3808, 1632), 1);
    add_object(create_waterfallback_1032(3872, 1632), 1);
    add_object(create_waterfallback_1032(3680, 1824), 1);
    add_object(create_waterfallback_1032(3744, 1824), 1);
    add_object(create_waterfallback_1032(3808, 1824), 1);
    add_object(create_waterfallback_1032(3872, 1824), 1);
    add_object(create_waterfallback_1032(3680, 1920), 1);
    add_object(create_waterfallback_1032(3744, 1920), 1);
    add_object(create_waterfallback_1032(3808, 1920), 1);
    add_object(create_waterfallback_1032(3872, 1920), 1);
    add_object(create_waterfallback_1032(3680, 2016), 1);
    add_object(create_waterfallback_1032(3744, 2016), 1);
    add_object(create_waterfallback_1032(3808, 2016), 1);
    add_object(create_waterfallback_1032(3872, 2016), 1);
    add_object(create_waterfallback_1032(3680, 2112), 1);
    add_object(create_waterfallback_1032(3744, 2112), 1);
    add_object(create_waterfallback_1032(3808, 2112), 1);
    add_object(create_waterfallback_1032(3872, 2112), 1);
    add_object(create_waterfallback_1032(3680, 2208), 1);
    add_object(create_waterfallback_1032(3744, 2208), 1);
    add_object(create_waterfallback_1032(3808, 2208), 1);
    add_object(create_waterfallback_1032(3872, 2208), 1);
    add_object(create_waterfallback_1032(3680, 2304), 1);
    add_object(create_waterfallback_1032(3744, 2304), 1);
    add_object(create_waterfallback_1032(3808, 2304), 1);
    add_object(create_waterfallback_1032(3872, 2304), 1);
    add_object(create_waterfallback_1032(3680, 2400), 1);
    add_object(create_waterfallback_1032(3744, 2400), 1);
    add_object(create_waterfallback_1032(3808, 2400), 1);
    add_object(create_waterfallback_1032(3872, 2400), 1);
    add_object(create_waterfallback_1032(3680, 2496), 1);
    add_object(create_waterfallback_1032(3744, 2496), 1);
    add_object(create_waterfallback_1032(3808, 2496), 1);
    add_object(create_waterfallback_1032(3872, 2496), 1);
    add_object(create_waterfallback_1032(3680, 2592), 1);
    add_object(create_waterfallback_1032(3744, 2592), 1);
    add_object(create_waterfallback_1032(3808, 2592), 1);
    add_object(create_waterfallback_1032(3872, 2592), 1);
    add_object(create_waterfallback_1032(3680, 1728), 1);
    add_object(create_waterfallback_1032(3744, 1728), 1);
    add_object(create_waterfallback_1032(3808, 1728), 1);
    add_object(create_waterfallback_1032(3872, 1728), 1);
    add_object(create_waterfallback_1032(3296, 2504), 1);
    add_object(create_waterfallback_1032(3360, 2504), 1);
    add_object(create_waterfallback_1032(3296, 2600), 1);
    add_object(create_waterfallback_1032(3360, 2600), 1);
    add_object(create_waterfallback_1032(3296, 2432), 1);
    add_object(create_waterfallback_1032(3360, 2432), 1);
    add_object(create_waterfallback_1032(4192, 2400), 1);
    add_object(create_waterfallback_1032(4256, 2400), 1);
    add_object(create_waterfallback_1032(4320, 2400), 1);
    add_object(create_waterfallback_1032(4384, 2400), 1);
    add_object(create_waterfallback_1032(4192, 2496), 1);
    add_object(create_waterfallback_1032(4256, 2496), 1);
    add_object(create_waterfallback_1032(4320, 2496), 1);
    add_object(create_waterfallback_1032(4384, 2496), 1);
    add_object(create_waterfallback_1032(4192, 2592), 1);
    add_object(create_waterfallback_1032(4256, 2592), 1);
    add_object(create_waterfallback_1032(4320, 2592), 1);
    add_object(create_waterfallback_1032(4384, 2592), 1);
    add_object(create_waterfallback_1032(4192, 2112), 1);
    add_object(create_waterfallback_1032(4256, 2112), 1);
    add_object(create_waterfallback_1032(4320, 2112), 1);
    add_object(create_waterfallback_1032(4384, 2112), 1);
    add_object(create_waterfallback_1032(4192, 2208), 1);
    add_object(create_waterfallback_1032(4256, 2208), 1);
    add_object(create_waterfallback_1032(4320, 2208), 1);
    add_object(create_waterfallback_1032(4384, 2208), 1);
    add_object(create_waterfallback_1032(4192, 2304), 1);
    add_object(create_waterfallback_1032(4256, 2304), 1);
    add_object(create_waterfallback_1032(4320, 2304), 1);
    add_object(create_waterfallback_1032(4384, 2304), 1);
    add_object(create_gimmickbamboospike_1033(8848, 2068), 1);
    add_object(create_gimmickbamboospike_1033(9040, 1988), 1);
    add_object(create_gimmickbamboospike_1033(8512, 2116), 1);
    add_object(create_waterfallback_1032(3168, 2504), 1);
    add_object(create_waterfallback_1032(3232, 2504), 1);
    add_object(create_waterfallback_1032(3168, 2600), 1);
    add_object(create_waterfallback_1032(3232, 2600), 1);
    add_background_object(create_signwarning2_1034(6376, 2264), 2);
    add_background_object(create_dvhandlebar_890(6920, 2136), 2);
    add_background_object(create_dvhandlebar_890(4240, 1952), 2);
    add_background_object(create_dvtree5_897(3152, 2648), 2);
    add_background_object(create_dvtree6_889(3128, 2688), 2);
    add_background_object(create_dvtree5_897(3184, 2672), 2);
    add_background_object(create_dvbackrock1_900(5856, 1176), 2);
    add_background_object(create_dvtree5_897(5800, 1248), 2);
    add_background_object(create_dvtree5_897(5640, 1256), 2);
    add_background_object(create_dvtree5_897(5512, 1208), 2);
    add_background_object(create_dvbackrock3_899(5544, 1248), 2);
    add_background_object(create_dvbackrock2_908(5464, 1216), 2);
    add_background_object(create_dvtree3_915(1520, 1704), 2);
    add_background_object(create_dvtree1_911(1464, 1752), 2);
    add_background_object(create_dvtree6_889(1432, 1872), 2);
    add_background_object(create_dvtree6_889(7016, 1808), 2);
    add_background_object(create_dvtree6_889(7280, 1808), 2);
    add_background_object(create_dvtree6_889(7096, 1808), 2);
    add_background_object(create_dvtree6_889(7000, 1848), 2);
    add_background_object(create_dvbackwall_884(6032, 2136), 2);
    add_background_object(create_dvtree5_897(6040, 2264), 2);
    add_background_object(create_dvtree5_897(6256, 2280), 2);
    add_background_object(create_dvtree5_897(6088, 2672), 2);
    add_background_object(create_dvbackwall_884(5784, 2072), 2);
    add_background_object(create_dvtree5_897(5712, 2224), 2);
    add_background_object(create_dvtree5_897(3440, 2600), 2);
    add_background_object(create_dvtree5_897(1408, 1848), 2);
    add_background_object(create_dvtree5_897(1720, 1848), 2);
    add_background_object(create_dvtree5_897(1840, 1856), 2);
    add_background_object(create_dvtree5_897(2528, 1776), 2);
    add_background_object(create_dvtree5_897(2656, 1712), 2);
    add_background_object(create_dvtree5_897(1312, 2048), 2);
    add_background_object(create_dvbackwall_884(2792, 1944), 2);
    add_background_object(create_dvtree5_897(2784, 2088), 2);
    add_background_object(create_dvtree5_897(1728, 2608), 2);
    add_background_object(create_dvbackwall_884(1152, 2640), 2);
    add_background_object(create_dvtree5_897(1192, 2648), 2);
    add_background_object(create_dvtree5_897(1368, 2664), 2);
    add_background_object(create_dvbackwall_884(688, 2448), 2);
    add_background_object(create_dvbackwall_884(688, 2640), 2);
    add_background_object(create_dvtree5_897(784, 2656), 2);
    add_background_object(create_dvtree5_897(632, 2632), 2);
    add_background_object(create_dvtree1_911(1184, 2160), 2);
    add_background_object(create_dvtree1_911(1112, 2200), 2);
    add_background_object(create_dvbackrock2_908(1120, 2256), 2);
    add_background_object(create_dvtree5_897(1176, 2288), 2);
    add_background_object(create_dvtree3_915(856, 2200), 2);
    add_background_object(create_dvbackwall_884(688, 2256), 2);
    add_background_object(create_dvtree5_897(848, 2296), 2);
    add_background_object(create_dvsapling_989(8144, 2520), 2);
    add_background_object(create_dvsapling_989(8088, 2496), 2);
    add_background_object(create_dvsapling_989(6344, 2264), 2);
    add_background_object(create_dvsapling_989(6296, 2248), 2);
    add_background_object(create_dvsapling_989(1416, 2640), 2);
    add_background_object(create_dvsapling_989(1720, 2584), 2);
    add_background_object(create_dvsapling_989(624, 1728), 2);
    add_background_object(create_levelbackdrop02_893(7344, 1928), 2);
    add_background_object(create_dvrockceiling_909(7344, 1976), 2);
    add_background_object(create_dvceilingoverlay_933(7344, 1976), 2);
    add_background_object(create_levelbackdrop02_893(7344, 1864), 2);
    add_background_object(create_levelbackdrop02_893(7344, 1800), 2);
    add_background_object(create_dvtree6_889(6704, 1800), 2);
    add_background_object(create_dvwall1_501(6816, 1816), 2);
    add_background_object(create_dvrockceiling_909(6944, 1992), 2);
    add_background_object(create_dvceilingoverlay_933(6944, 1992), 2);
    add_background_object(create_dvtree6_889(80, 1584), 2);
    add_background_object(create_dvtree6_889(3456, 1264), 2);
    add_background_object(create_dvtree6_889(3376, 1280), 2);
    add_background_object(create_dvtree6_889(3640, 1288), 2);
    add_background_object(create_dvtree6_889(3544, 1272), 2);
    add_background_object(create_dvtree6_889(2360, 1264), 2);
    add_background_object(create_dvtree6_889(2440, 1280), 2);
    add_background_object(create_dvtree6_889(2512, 1256), 2);
    add_background_object(create_dvtree6_889(1736, 1280), 2);
    add_background_object(create_dvtree6_889(1824, 1264), 2);
    add_background_object(create_dvtree6_889(2080, 1256), 2);
    add_background_object(create_dvtree6_889(2160, 1280), 2);
    add_background_object(create_dvtree6_889(1408, 1256), 2);
    add_background_object(create_dvtree6_889(1328, 1280), 2);
    add_background_object(create_dvtree6_889(176, 1320), 2);
    add_background_object(create_dvtree6_889(584, 1288), 2);
    add_background_object(create_dvtree6_889(504, 1264), 2);
    add_background_object(create_dvtree6_889(224, 1280), 2);
    add_background_object(create_quickbackdrop_1035(240, 1048), 2);
    add_background_object(create_dvwall1_501(0, 1016), 2);
    add_background_object(create_dvwall1_501(0, 1208), 2);
    add_background_object(create_dvwall1_501(0, 1400), 2);
    add_background_object(create_dvtree3_915(7768, 1768), 2);
    add_background_object(create_dvbackrock2_908(7720, 1824), 2);
    add_background_object(create_levelbackdrop02_893(7328, 1624), 2);
    add_background_object(create_dvtree6_889(5624, 1688), 2);
    add_background_object(create_dvtree6_889(5536, 1664), 2);
    add_background_object(create_dvwall1_501(5696, 1504), 2);
    add_background_object(create_dvwall1_501(5696, 1312), 2);
    add_background_object(create_dvbackrock3_899(1080, 1152), 2);
    add_background_object(create_dvbackrock3_899(992, 1168), 2);
    add_background_object(create_dvbackrock3_899(1216, 1216), 2);
    add_background_object(create_dvbackrock3_899(760, 1152), 2);
    add_background_object(create_dvtree6_889(3056, 1040), 2);
    add_background_object(create_dvtree6_889(2944, 1024), 2);
    add_background_object(create_dvtree6_889(2880, 1048), 2);
    add_background_object(create_dvtree6_889(3872, 1040), 2);
    add_background_object(create_dvtree6_889(3760, 1024), 2);
    add_background_object(create_dvtree6_889(3696, 1048), 2);
    add_background_object(create_dvtree6_889(3616, 1024), 2);
    add_background_object(create_dvtree6_889(3400, 1024), 2);
    add_background_object(create_dvverticalbridge_1036(8504, 2112), 2);
    add_background_object(create_dvverticalbridge_1036(9032, 1976), 2);
    add_background_object(create_dvverticalbridge_1036(8840, 2056), 2);
    add_background_object(create_dvwall2_904(8936, 2000), 2);
    add_background_object(create_levelbackdrop02_893(8872, 2080), 2);
    add_background_object(create_levelbackdrop02_893(8552, 1856), 2);
    add_background_object(create_levelbackdrop02_893(8552, 1792), 2);
    add_background_object(create_dvtree2_901(8280, 1376), 2);
    add_background_object(create_dvbackrock3_899(8304, 1544), 2);
    add_background_object(create_dvbackrock1_900(8464, 1416), 2);
    add_background_object(create_dvbackrock2_908(8400, 1504), 2);
    add_background_object(create_dvbackrock3_899(8464, 1536), 2);
    add_background_object(create_dvwall1_501(8552, 2144), 2);
    add_background_object(create_dvwall1_501(8552, 2312), 2);
    add_background_object(create_dvwall8_895(1184, 1216), 2);
    add_background_object(create_dvbackrock3_899(656, 1728), 2);
    add_background_object(create_dvtree5_897(8296, 2448), 2);
    add_background_object(create_dvbackrock3_899(8208, 2520), 2);
    add_background_object(create_dvwalledge2_996(8408, 2488), 2);
    add_background_object(create_dvbackwall_884(6080, 2888), 2);
    add_background_object(create_dvbackwall_884(6640, 2880), 2);
    add_background_object(create_dvbackwall_884(7184, 2824), 2);
    add_background_object(create_dvbackrock2_908(7976, 2968), 2);
    add_background_object(create_dvtree5_897(7720, 2520), 2);
    add_background_object(create_dvbackrock1_900(7584, 2432), 2);
    add_background_object(create_dvtree1_911(7680, 2400), 2);
    add_background_object(create_dvwall8_895(7664, 2312), 2);
    add_background_object(create_bridgeback_1037(7864, 2368), 2);
    add_background_object(create_bridgeback3_1038(7936, 2368), 2);
    add_background_object(create_bridgeback2_1039(7920, 2416), 2);
    add_background_object(create_levelbackdrop02_893(7664, 2640), 2);
    add_background_object(create_levelbackdrop02_893(7664, 2576), 2);
    add_background_object(create_dvwall1_501(8040, 2568), 2);
    add_background_object(create_levelbackdrop02_893(7848, 3048), 2);
    add_background_object(create_dvwalledge2_996(7896, 3040), 2);
    add_background_object(create_dvwall1_501(8040, 2888), 2);
    add_background_object(create_dvwall1_501(8008, 3080), 2);
    add_background_object(create_levelbackdrop09_917(7816, 3032), 2);
    add_background_object(create_dvbackrock1_900(7648, 2920), 2);
    add_background_object(create_dvbackrock1_900(7720, 2968), 2);
    add_background_object(create_levelbackdrop9_896(7752, 2952), 2);
    add_background_object(create_dvcoral5_990(6904, 2976), 2);
    add_background_object(create_dvwall2_904(7408, 2696), 2);
    add_background_object(create_dvcoral5_990(7616, 2976), 2);
    add_background_object(create_dvcoral6_991(7448, 2960), 2);
    add_background_object(create_dvcoral6_991(7496, 2984), 2);
    add_background_object(create_dvcoral5_990(7520, 3024), 2);
    add_background_object(create_dvcoral6_991(7552, 2976), 2);
    add_background_object(create_dvcoral5_990(7392, 2912), 2);
    add_background_object(create_dvcoral2_992(7152, 2952), 2);
    add_background_object(create_dvbackrock1_900(7056, 2952), 2);
    add_background_object(create_dvcoral2_992(7296, 2912), 2);
    add_background_object(create_dvcoral1_993(7248, 2888), 2);
    add_background_object(create_dvcoral1_993(7360, 2896), 2);
    add_background_object(create_dvcoral2_992(7392, 2960), 2);
    add_background_object(create_dvcoral5_990(6792, 2896), 2);
    add_background_object(create_dvcoral1_993(6944, 2960), 2);
    add_background_object(create_dvcoral4_995(6840, 3008), 2);
    add_background_object(create_dvcoral3_994(6984, 2976), 2);
    add_background_object(create_dvcoral4_995(7008, 3000), 2);
    add_background_object(create_dvcoral3_994(6952, 3000), 2);
    add_background_object(create_dvcoral4_995(6984, 3024), 2);
    add_background_object(create_dvcoral4_995(6936, 3032), 2);
    add_background_object(create_dvcoral3_994(7024, 3032), 2);
    add_background_object(create_dvbackrock3_899(6944, 3048), 2);
    add_background_object(create_dvbackrock2_908(6664, 2936), 2);
    add_background_object(create_dvbackrock3_899(6512, 3032), 2);
    add_background_object(create_dvcoral5_990(6632, 3008), 2);
    add_background_object(create_dvcoral5_990(6400, 2952), 2);
    add_background_object(create_dvcoral5_990(6440, 3032), 2);
    add_background_object(create_dvcoral5_990(6464, 2984), 2);
    add_background_object(create_dvcoral4_995(6216, 3040), 2);
    add_background_object(create_dvcoral2_992(6264, 3016), 2);
    add_background_object(create_dvcoral1_993(6304, 2984), 2);
    add_background_object(create_dvcoral1_993(6336, 2920), 2);
    add_background_object(create_dvbackrock1_900(6296, 2952), 2);
    add_background_object(create_dvbackrock3_899(4400, 1752), 2);
    add_background_object(create_levelbackdrop13_902(6792, 2952), 2);
    add_background_object(create_levelbackdrop13_902(6856, 3016), 2);
    add_background_object(create_levelbackdrop02_893(6792, 3016), 2);
    add_background_object(create_dvwall2_904(6088, 2888), 2);
    add_background_object(create_dvwall2_904(6088, 3080), 2);
    add_background_object(create_dvtree6_889(6272, 2056), 2);
    add_background_object(create_dvtree6_889(6408, 2056), 2);
    add_background_object(create_dvtree6_889(6344, 2048), 2);
    add_background_object(create_dvtree5_897(6488, 1896), 2);
    add_background_object(create_dvtree6_889(6616, 1808), 2);
    add_background_object(create_dvtree6_889(6528, 1784), 2);
    add_background_object(create_dvbackwall_884(6032, 1944), 2);
    add_background_object(create_dvbackwall_884(6032, 1752), 2);
    add_background_object(create_dvwall2_904(6208, 1432), 2);
    add_background_object(create_dvwall1_501(6560, 1432), 2);
    add_background_object(create_dvwall1_501(6304, 1432), 2);
    add_background_object(create_dvbackwall_884(6272, 1760), 2);
    add_background_object(create_dvwall2_904(6208, 1624), 2);
    add_background_object(create_levelbackdrop9_896(6528, 2024), 2);
    add_background_object(create_dvbackrock2_908(6616, 2240), 2);
    add_background_object(create_dvtree1_911(6712, 2168), 2);
    add_background_object(create_dvbackrock3_899(7144, 2248), 2);
    add_background_object(create_dvtree6_889(6848, 2072), 2);
    add_background_object(create_dvtree6_889(6888, 2088), 2);
    add_background_object(create_dvtree3_915(7032, 2608), 2);
    add_background_object(create_dvbackrock3_899(6992, 2640), 2);
    add_background_object(create_dvtree5_897(6976, 2640), 2);
    add_background_object(create_dvtree3_915(6704, 2568), 2);
    add_background_object(create_dvtree5_897(6768, 2632), 2);
    add_background_object(create_dvbackrock1_900(6592, 2560), 2);
    add_background_object(create_dvtree1_911(6912, 2528), 2);
    add_background_object(create_dvbackrock2_908(6840, 2608), 2);
    add_background_object(create_dvbackrock3_899(6144, 2672), 2);
    add_background_object(create_dvtree1_911(6136, 2560), 2);
    add_background_object(create_dvtree3_915(7128, 2520), 2);
    add_background_object(create_dvtree2_901(6224, 2472), 2);
    add_background_object(create_dvbackrock3_899(6248, 2640), 2);
    add_background_object(create_dvwall1_501(7152, 2696), 2);
    add_background_object(create_dvwall1_501(6896, 2696), 2);
    add_background_object(create_levelbackdrop02_893(5920, 2336), 2);
    add_background_object(create_dvbackwall_884(5696, 2600), 2);
    add_background_object(create_dvcoral5_990(6008, 2696), 2);
    add_background_object(create_dvcoral6_991(5880, 2688), 2);
    add_background_object(create_dvcoral3_994(5928, 2744), 2);
    add_background_object(create_dvbackwall_884(5696, 2408), 2);
    add_background_object(create_dvtree6_889(5712, 2448), 2);
    add_background_object(create_dvtree6_889(5872, 2432), 2);
    add_background_object(create_dvtree6_889(5640, 2432), 2);
    add_background_object(create_dvtree6_889(5504, 2336), 2);
    add_background_object(create_dvtree5_897(5528, 2528), 2);
    add_background_object(create_dvtree1_911(5600, 2544), 2);
    add_background_object(create_dvtree5_897(5512, 2488), 2);
    add_background_object(create_dvtree6_889(5536, 2456), 2);
    add_background_object(create_dvtree6_889(5648, 2400), 2);
    add_background_object(create_dvtree5_897(5592, 2376), 2);
    add_background_object(create_dvtree6_889(5544, 2416), 2);
    add_background_object(create_dvtree5_897(5576, 2280), 2);
    add_background_object(create_dvtree6_889(5632, 2320), 2);
    add_background_object(create_levelbackdrop7_935(6376, 2648), 2);
    add_background_object(create_levelbackdrop7_935(6584, 2648), 2);
    add_background_object(create_dvwall9_907(6592, 2696), 2);
    add_background_object(create_dvwall1_501(5856, 2784), 2);
    add_background_object(create_dvwall1_501(5600, 2784), 2);
    add_background_object(create_levelbackdrop02_893(5712, 2672), 2);
    add_background_object(create_levelbackdrop02_893(5776, 2672), 2);
    add_background_object(create_dvwall8_895(6264, 2696), 2);
    add_background_object(create_dvbackwall_884(2784, 2832), 2);
    add_background_object(create_dvbackwall_884(2784, 3024), 2);
    add_background_object(create_levelbackdrop13_902(2832, 3024), 2);
    add_background_object(create_levelbackdrop13_902(2896, 3088), 2);
    add_background_object(create_levelbackdrop02_893(5696, 1832), 2);
    add_background_object(create_levelbackdrop02_893(5760, 1832), 2);
    add_background_object(create_dvwall3_891(5824, 1888), 2);
    add_background_object(create_dvbackrock2_908(5816, 2176), 2);
    add_background_object(create_dvbackrock1_900(5888, 2080), 2);
    add_background_object(create_dvwall1_501(6088, 2696), 2);
    add_background_object(create_dvwall3_891(5600, 2664), 2);
    add_background_object(create_dvbackrock2_908(4832, 2432), 2);
    add_background_object(create_dvbackrock1_900(4904, 2464), 2);
    add_background_object(create_dvbackrock3_899(4976, 2560), 2);
    add_background_object(create_dvtree5_897(5288, 2392), 2);
    add_background_object(create_dvtree5_897(5456, 2344), 2);
    add_background_object(create_dvtree5_897(5360, 2360), 2);
    add_background_object(create_dvtree3_915(5152, 2392), 2);
    add_background_object(create_dvtree1_911(5104, 2440), 2);
    add_background_object(create_dvtree3_915(5184, 2336), 2);
    add_background_object(create_dvtree1_911(5312, 2264), 2);
    add_background_object(create_dvtree1_911(4768, 2168), 2);
    add_background_object(create_dvbackrock3_899(1912, 1848), 2);
    add_background_object(create_levelbackdrop02_893(1888, 1896), 2);
    add_background_object(create_dvwalledge2_996(1936, 1896), 2);
    add_background_object(create_levelbackdrop02_893(2016, 1864), 2);
    add_background_object(create_dvwalledge1_905(2016, 1864), 2);
    add_background_object(create_dvwalledge2_996(2064, 1864), 2);
    add_background_object(create_dvrockceiling_909(1952, 1904), 2);
    add_background_object(create_levelbackdrop02_893(5536, 2344), 2);
    add_background_object(create_dvwall1_501(5344, 2408), 2);
    add_background_object(create_dvwall6_1000(5472, 2400), 2);
    add_background_object(create_dvfloorcurvesmallright_906(5472, 2336), 2);
    add_background_object(create_levelbackdrop10_916(5176, 2528), 2);
    add_background_object(create_dvwall1_501(5344, 2592), 2);
    add_background_object(create_dvwall7_910(5248, 2400), 2);
    add_background_object(create_levelbackdrop02_893(4840, 2496), 2);
    add_background_object(create_levelbackdrop02_893(4896, 2560), 2);
    add_background_object(create_levelbackdrop13_902(4904, 2496), 2);
    add_background_object(create_levelbackdrop13_902(4960, 2552), 2);
    add_background_object(create_dvwall1_501(4832, 2592), 2);
    add_background_object(create_dvtree1_911(464, 2136), 2);
    add_background_object(create_levelbackdrop13_902(448, 2160), 2);
    add_background_object(create_levelbackdrop02_893(4832, 2432), 2);
    add_background_object(create_levelbackdrop02_893(4768, 2408), 2);
    add_background_object(create_levelbackdrop02_893(4704, 2408), 2);
    add_background_object(create_dvbackwall_884(4512, 2120), 2);
    add_background_object(create_levelbackdrop02_893(4800, 2384), 2);
    add_background_object(create_levelbackdrop14_1001(4864, 2368), 2);
    add_background_object(create_levelbackdrop12_898(4744, 2280), 2);
    add_background_object(create_levelbackdrop13_902(4792, 2296), 2);
    add_background_object(create_levelbackdrop14_1001(4832, 2320), 2);
    add_background_object(create_dvtree6_889(4264, 1904), 2);
    add_background_object(create_dvtree6_889(4136, 1920), 2);
    add_background_object(create_dvtree6_889(4344, 1920), 2);
    add_background_object(create_dvbackrock3_899(4072, 2672), 2);
    add_background_object(create_dvbackrock3_899(4456, 2240), 2);
    add_background_object(create_dvbackrock3_899(3464, 2632), 2);
    add_background_object(create_dvtree6_889(3936, 2552), 2);
    add_background_object(create_dvtree6_889(4064, 2552), 2);
    add_background_object(create_dvtree6_889(4008, 2560), 2);
    add_background_object(create_dvcoral3_994(3816, 2744), 2);
    add_background_object(create_dvcoral5_990(3696, 2696), 2);
    add_background_object(create_dvcoral6_991(3728, 2720), 2);
    add_background_object(create_dvcoral5_990(3760, 2712), 2);
    add_background_object(create_dvcoral6_991(3784, 2696), 2);
    add_background_object(create_dvcoral6_991(3888, 2720), 2);
    add_background_object(create_dvcoral5_990(3856, 2688), 2);
    add_background_object(create_dvcoral6_991(1064, 2688), 2);
    add_background_object(create_dvcoral5_990(952, 2688), 2);
    add_background_object(create_dvcoral6_991(1000, 2720), 2);
    add_background_object(create_dvcoral5_990(1024, 2704), 2);
    add_background_object(create_dvcoral5_990(1112, 2720), 2);
    add_background_object(create_dvcoral6_991(560, 2824), 2);
    add_background_object(create_dvcoral5_990(592, 2848), 2);
    add_background_object(create_dvcoral2_992(432, 2848), 2);
    add_background_object(create_dvcoral3_994(408, 2896), 2);
    add_background_object(create_dvcoral6_991(3040, 3048), 2);
    add_background_object(create_dvcoral5_990(3120, 3056), 2);
    add_background_object(create_dvcoral6_991(3368, 2936), 2);
    add_background_object(create_dvcoral6_991(3208, 2992), 2);
    add_background_object(create_dvcoral5_990(3232, 2960), 2);
    add_background_object(create_dvcoral5_990(2672, 2992), 2);
    add_background_object(create_dvbackwall_884(1792, 2968), 2);
    add_background_object(create_dvcoral5_990(1864, 2992), 2);
    add_background_object(create_dvcoral6_991(1944, 2984), 2);
    add_background_object(create_dvcoral6_991(1960, 3024), 2);
    add_background_object(create_dvcoral5_990(2048, 2976), 2);
    add_background_object(create_dvcoral6_991(1696, 2904), 2);
    add_background_object(create_dvbackrock2_908(1376, 2792), 2);
    add_background_object(create_dvcoral5_990(1464, 2792), 2);
    add_background_object(create_dvcoral6_991(1512, 2808), 2);
    add_background_object(create_dvcoral5_990(1752, 2952), 2);
    add_background_object(create_dvcoral6_991(1624, 2840), 2);
    add_background_object(create_dvcoral3_994(2784, 2984), 2);
    add_background_object(create_dvcoral4_995(2832, 3016), 2);
    add_background_object(create_dvcoral3_994(2856, 3040), 2);
    add_background_object(create_dvbackrock1_900(2856, 3016), 2);
    add_background_object(create_dvcoral4_995(2968, 3096), 2);
    add_background_object(create_dvcoral3_994(2088, 2976), 2);
    add_background_object(create_dvcoral4_995(2072, 3008), 2);
    add_background_object(create_dvcoral3_994(2016, 3040), 2);
    add_background_object(create_dvbackrock3_899(2048, 3024), 2);
    add_background_object(create_dvcoral1_993(1816, 3016), 2);
    add_background_object(create_dvcoral5_990(1536, 2792), 2);
    add_background_object(create_dvcoral6_991(1560, 2816), 2);
    add_background_object(create_dvcoral3_994(1864, 3040), 2);
    add_background_object(create_dvcoral4_995(2048, 3048), 2);
    add_background_object(create_dvcoral2_992(3200, 3032), 2);
    add_background_object(create_dvcoral1_993(3176, 3056), 2);
    add_background_object(create_dvcoral1_993(3264, 2928), 2);
    add_background_object(create_dvcoral2_992(2552, 2984), 2);
    add_background_object(create_dvcoral1_993(2616, 3024), 2);
    add_background_object(create_dvcoral1_993(2688, 2936), 2);
    add_background_object(create_dvcoral2_992(2720, 2952), 2);
    add_background_object(create_dvbackrock3_899(3424, 2072), 2);
    add_background_object(create_dvbackwall_884(4000, 1432), 2);
    add_background_object(create_dvbackrock2_908(3936, 1528), 2);
    add_background_object(create_dvtree5_897(3840, 1232), 2);
    add_background_object(create_levelbackdrop8_912(3880, 1376), 2);
    add_background_object(create_dvtree2_901(3512, 1448), 2);
    add_background_object(create_dvtree5_897(3480, 1664), 2);
    add_background_object(create_dvwall9_907(3112, 2320), 2);
    add_background_object(create_dvbackwall_884(2792, 2328), 2);
    add_background_object(create_levelbackdrop02_893(2912, 2456), 2);
    add_background_object(create_levelbackdrop02_893(2976, 2456), 2);
    add_background_object(create_dvwall2_904(2912, 2712), 2);
    add_background_object(create_dvtree5_897(3264, 2672), 2);
    add_background_object(create_dvtree1_911(3320, 2528), 2);
    add_background_object(create_dvtree5_897(3320, 2656), 2);
    add_background_object(create_dvtree5_897(3264, 2648), 2);
    add_background_object(create_dvbackrock1_900(3216, 2968), 2);
    add_background_object(create_dvbackrock1_900(1608, 2912), 2);
    add_background_object(create_dvcoral2_992(3304, 2960), 2);
    add_background_object(create_dvbackwall_884(2304, 2944), 2);
    add_background_object(create_dvbackrock1_900(2480, 2968), 2);
    add_background_object(create_dvbackrock2_908(2192, 2984), 2);
    add_background_object(create_dvcoral3_994(2464, 3040), 2);
    add_background_object(create_dvwall7_910(3184, 3024), 2);
    add_background_object(create_dvwall3_891(3312, 3032), 2);
    add_background_object(create_levelbackdrop02_893(2832, 3088), 2);
    add_background_object(create_dvwall2_904(2712, 3088), 2);
    add_background_object(create_dvwall8_895(2536, 2856), 2);
    add_background_object(create_levelbackdrop02_893(3424, 2648), 2);
    add_background_object(create_levelbackdrop02_893(3488, 2648), 2);
    add_background_object(create_levelbackdrop12_898(3552, 2664), 2);
    add_background_object(create_levelbackdrop12_898(3616, 2696), 2);
    add_background_object(create_dvbackwall_884(1792, 2776), 2);
    add_background_object(create_levelbackdrop12_898(2192, 3040), 2);
    add_background_object(create_levelbackdrop02_893(1688, 3064), 2);
    add_background_object(create_dvwall8_895(1368, 2712), 2);
    add_background_object(create_dvwall1_501(3680, 2800), 2);
    add_background_object(create_levelbackdrop09_917(3424, 1736), 2);
    add_background_object(create_levelbackdrop09_917(3488, 1704), 2);
    add_background_object(create_dvwall1_501(3424, 1752), 2);
    add_background_object(create_dvwall4_504(3480, 1720), 2);
    add_background_object(create_dvwall2_904(3552, 1624), 2);
    add_background_object(create_dvtree5_897(1936, 2592), 2);
    add_background_object(create_dvtree5_897(1392, 2056), 2);
    add_background_object(create_dvtree5_897(1480, 2096), 2);
    add_background_object(create_dvtree5_897(2992, 1688), 2);
    add_background_object(create_dvbackrock1_900(2872, 1616), 2);
    add_background_object(create_dvtree3_915(2680, 1592), 2);
    add_background_object(create_dvtree3_915(2992, 1600), 2);
    add_background_object(create_dvtree1_911(2816, 1576), 2);
    add_background_object(create_dvbackrock3_899(2784, 1688), 2);
    add_background_object(create_dvbackrock3_899(2712, 1704), 2);
    add_background_object(create_dvbackrock3_899(2856, 1704), 2);
    add_background_object(create_dvwall1_501(3424, 2136), 2);
    add_background_object(create_dvwall1_501(3168, 2136), 2);
    add_background_object(create_dvrockceiling_909(1712, 2656), 2);
    add_background_object(create_bridgeback3_1038(288, 2008), 2);
    add_background_object(create_bridgeback_1037(200, 2008), 2);
    add_background_object(create_dvtree3_915(312, 2056), 2);
    add_background_object(create_levelbackdrop7_935(376, 2120), 2);
    add_background_object(create_levelbackdrop7_935(168, 2120), 2);
    add_background_object(create_dvtree3_915(2512, 1632), 2);
    add_background_object(create_dvbackrock3_899(2544, 1784), 2);
    add_background_object(create_dvbackwall_884(1048, 1568), 2);
    add_background_object(create_dvtree6_889(1200, 1560), 2);
    add_background_object(create_dvbackwall_884(1048, 1760), 2);
    add_background_object(create_dvbackwall_884(1048, 1952), 2);
    add_background_object(create_dvwall1_501(2048, 2472), 2);
    add_background_object(create_dvbackrock2_908(2256, 2064), 2);
    add_background_object(create_dvbackrock2_908(1576, 1808), 2);
    add_background_object(create_dvtree3_915(2480, 2032), 2);
    add_background_object(create_dvtree1_911(1664, 1728), 2);
    add_background_object(create_dvbackrock3_899(1616, 1864), 2);
    add_background_object(create_dvtree3_915(2192, 2256), 2);
    add_background_object(create_dvtree1_911(2120, 2304), 2);
    add_background_object(create_dvbackrock3_899(2160, 2408), 2);
    add_background_object(create_dvbackwall_884(2368, 2160), 2);
    add_background_object(create_dvtree1_911(2584, 2192), 2);
    add_background_object(create_dvbackwall_884(2792, 2136), 2);
    add_background_object(create_levelbackdrop8_912(2592, 1888), 2);
    add_background_object(create_dvwall1_501(2400, 2328), 2);
    add_background_object(create_dvwall1_501(2656, 2328), 2);
    add_background_object(create_dvfloorcurveright_925(2656, 2200), 2);
    add_background_object(create_dvtree2_901(1736, 2144), 2);
    add_background_object(create_dvhalfpipe3_887(1952, 2272), 2);
    add_background_object(create_dvtree4_892(1784, 2368), 2);
    add_background_object(create_dvhalfpipe1_885(1568, 2272), 2);
    add_background_object(create_dvtree4_892(1704, 2352), 2);
    add_background_object(create_dvhalfpipe3_887(1952, 1960), 2);
    add_background_object(create_dvtree2_901(1832, 2048), 2);
    add_background_object(create_levelbackdrop02_893(1320, 2080), 2);
    add_background_object(create_levelbackdrop02_893(1320, 2112), 2);
    add_background_object(create_dvtree3_915(1264, 2224), 2);
    add_background_object(create_dvtree1_911(512, 2128), 2);
    add_background_object(create_dvbackwall_884(688, 2064), 2);
    add_background_object(create_dvtree3_915(584, 2200), 2);
    add_background_object(create_dvtree3_915(528, 2536), 2);
    add_background_object(create_dvtree3_915(272, 2592), 2);
    add_background_object(create_dvtree1_911(112, 2608), 2);
    add_background_object(create_dvbackwall_884(1152, 2448), 2);
    add_background_object(create_levelbackdrop9_896(376, 2752), 2);
    add_background_object(create_levelbackdrop8_912(608, 2688), 2);
    add_background_object(create_levelbackdrop02_893(448, 2352), 2);
    add_background_object(create_levelbackdrop02_893(384, 2288), 2);
    add_background_object(create_levelbackdrop02_893(384, 2352), 2);
    add_background_object(create_dvwall1_501(512, 2352), 2);
    add_background_object(create_dvwall1_501(768, 2352), 2);
    add_background_object(create_dvwall1_501(1120, 2352), 2);
    add_background_object(create_levelbackdrop02_893(384, 2224), 2);
    add_background_object(create_levelbackdrop02_893(448, 2224), 2);
    add_background_object(create_levelbackdrop02_893(384, 2160), 2);
    add_background_object(create_dvwall6_903(488, 2224), 2);
    add_background_object(create_bridgeback_1037(152, 2056), 2);
    add_background_object(create_bridgeback3_1038(336, 2056), 2);
    add_background_object(create_dvbackwall_884(-168, 1992), 2);
    add_background_object(create_dvtree6_889(-64, 2016), 2);
    add_background_object(create_dvsmalltunnel_1040(768, 2296), 2);
    add_background_object(create_dvhalfpipe2_886(1824, 2272), 2);
    add_background_object(create_dvrockedge2_922(1696, 2456), 2);
    add_background_object(create_dvrockslope2_928(2080, 2456), 2);
    add_background_object(create_dvwall1_501(-104, 2936), 2);
    add_background_object(create_dvwall1_501(-192, 2552), 2);
    add_background_object(create_dvwall1_501(-64, 2168), 2);
    add_background_object(create_dvwall1_501(-104, 3128), 2);
    add_background_object(create_dvwall1_501(-104, 2744), 2);
    add_background_object(create_dvwall1_501(152, 2744), 2);
    add_background_object(create_dvwall1_501(152, 2936), 2);
    add_background_object(create_dvwall1_501(152, 3128), 2);
    add_background_object(create_dvwall1_501(408, 2936), 2);
    add_background_object(create_levelbackdrop02_893(0, 1976), 2);
    add_background_object(create_levelbackdrop02_893(64, 1976), 2);
    add_background_object(create_dvwall2_904(0, 1784), 2);
    add_background_object(create_dvwall4_504(0, 1880), 2);
    add_background_object(create_dvwall2_904(0, 1592), 2);
    add_background_object(create_dvwall2_904(0, 824), 2);
    add_background_object(create_dvwall2_904(0, 632), 2);
    add_background_object(create_dvwall2_904(0, 440), 2);
    add_background_object(create_dvwall2_904(0, 248), 2);
    add_background_object(create_dvwall2_904(0, 56), 2);
    add_background_object(create_dvwall2_904(0, -136), 2);
    add_background_object(create_dvrockslope1_914(-96, 2144), 2);
    add_background_object(create_dvwalledge2_996(112, 1968), 2);
    add_background_object(create_dvwalledge2_996(112, 1912), 2);
    add_background_object(create_dvrockceiling_909(0, 2016), 2);
    add_background_object(create_dvceilingoverlay_933(0, 2016), 2);
    add_background_object(create_dvwalledge2_996(112, 1848), 2);
    add_background_object(create_dvwalledge2_996(112, 1784), 2);
    add_background_object(create_dvwalledge2_996(112, 1720), 2);
    add_background_object(create_dvwalledge2_996(112, 1656), 2);
    add_background_object(create_dvwalledge2_996(112, 1592), 2);
    add_background_object(create_dvwall1_501(-64, 2360), 2);
    add_background_object(create_dvwalledge2_996(176, 2168), 2);
    add_background_object(create_dvwalledge2_996(176, 2232), 2);
    add_background_object(create_dvwalledge2_996(176, 2296), 2);
    add_background_object(create_dvwalledge2_996(176, 2352), 2);
    add_background_object(create_dvwalledge2_996(176, 2416), 2);
    add_background_object(create_dvwalledge2_996(176, 2480), 2);
    add_background_object(create_dvwall9_907(616, 2040), 2);
    add_background_object(create_dvwall1_501(744, 1976), 2);
    add_background_object(create_dvwall1_501(744, 1784), 2);
    add_background_object(create_dvwall3_891(616, 1784), 2);
    add_background_object(create_levelbackdrop02_893(616, 1976), 2);
    add_background_object(create_levelbackdrop02_893(680, 1976), 2);
    add_background_object(create_dvwall4_504(616, 1936), 2);
    add_background_object(create_levelbackdrop02_893(768, 2232), 2);
    add_background_object(create_levelbackdrop02_893(768, 2168), 2);
    add_background_object(create_dvwalledge1_905(768, 2168), 2);
    add_background_object(create_dvwalledge1_905(768, 2232), 2);
    add_background_object(create_dvwalledge2_996(816, 2232), 2);
    add_background_object(create_levelbackdrop9_896(832, 2168), 2);
    add_background_object(create_dvrockceiling_909(872, 2152), 2);
    add_background_object(create_dvwall4_504(768, 2072), 2);
    add_background_object(create_dvwall1_501(1000, 1976), 2);
    add_background_object(create_dvwall1_501(1000, 1784), 2);
    add_background_object(create_dvrockceiling_909(1128, 2152), 2);
    add_background_object(create_dvrockceiling_909(1000, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(872, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1000, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1128, 2152), 2);
    add_background_object(create_dvwall9_907(384, 2416), 2);
    add_background_object(create_dvwall6_1000(416, 2232), 2);
    add_background_object(create_dvrockslope5_930(416, 2152), 2);
    add_background_object(create_dvwalledge1_905(384, 2160), 2);
    add_background_object(create_dvrockedge1_923(384, 2152), 2);
    add_background_object(create_dvwalledge1_905(384, 2224), 2);
    add_background_object(create_dvrockedge2_922(736, 2344), 2);
    add_background_object(create_dvrockslope1_914(672, 2344), 2);
    add_background_object(create_dvrockceiling_909(768, 2520), 2);
    add_background_object(create_dvrockceiling_909(640, 2520), 2);
    add_background_object(create_dvrockceiling_909(512, 2520), 2);
    add_background_object(create_dvwalledge2_996(1008, 2352), 2);
    add_background_object(create_dvwalledge1_905(1120, 2352), 2);
    add_background_object(create_dvwalledge1_905(1120, 2416), 2);
    add_background_object(create_dvwalledge1_905(1120, 2480), 2);
    add_background_object(create_dvwalledge1_905(384, 2288), 2);
    add_background_object(create_dvwalledge1_905(384, 2352), 2);
    add_background_object(create_dvwall4_504(384, 2320), 2);
    add_background_object(create_dvwall4_504(504, 2320), 2);
    add_background_object(create_dvrockslope9_920(544, 2248), 2);
    add_background_object(create_dvwalledge2_996(1008, 2416), 2);
    add_background_object(create_dvwalledge2_996(1008, 2480), 2);
    add_background_object(create_dvrockceiling_909(896, 2520), 2);
    add_background_object(create_dvrockceiling_909(1120, 2520), 2);
    add_background_object(create_dvwall1_501(920, 2768), 2);
    add_background_object(create_dvwall1_501(664, 2704), 2);
    add_background_object(create_dvwall1_501(1176, 2704), 2);
    add_background_object(create_dvwalledge1_905(1176, 2704), 2);
    add_background_object(create_dvwalledge1_905(1176, 2768), 2);
    add_background_object(create_dvwalledge2_996(904, 2696), 2);
    add_background_object(create_dvwalledge2_996(904, 2760), 2);
    add_background_object(create_dvwall6_1000(872, 2768), 2);
    add_background_object(create_dvwall6_1000(1112, 2768), 2);
    add_background_object(create_dvrockedge1_923(920, 2768), 2);
    add_background_object(create_dvrockslope4_918(952, 2760), 2);
    add_background_object(create_dvrockslope1_914(1080, 2760), 2);
    add_background_object(create_dvrockedge2_922(1144, 2760), 2);
    add_background_object(create_dvwall1_501(664, 2896), 2);
    add_background_object(create_dvwall1_501(1176, 2896), 2);
    add_background_object(create_dvwall1_501(920, 2960), 2);
    add_background_object(create_dvwall1_501(920, 3152), 2);
    add_background_object(create_dvwall1_501(664, 3088), 2);
    add_background_object(create_dvwall1_501(1176, 3088), 2);
    add_background_object(create_dvceilingoverlay_933(1120, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(896, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(768, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(640, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(512, 2520), 2);
    add_background_object(create_dvwall4_504(-64, 2480), 2);
    add_background_object(create_dvwalledge2_996(48, 2544), 2);
    add_background_object(create_dvwalledge2_996(48, 2608), 2);
    add_background_object(create_dvwalledge2_996(48, 2672), 2);
    add_background_object(create_dvrockceiling_909(64, 2528), 2);
    add_background_object(create_dvceilingoverlay_933(64, 2528), 2);
    add_background_object(create_dvwalledge2_996(48, 2680), 2);
    add_background_object(create_dvwall6_1000(-64, 2672), 2);
    add_background_object(create_dvrockslope4_919(88, 2728), 2);
    add_background_object(create_dvrockedge1_923(160, 2480), 2);
    add_background_object(create_dvrockedge2_922(192, 2480), 2);
    add_background_object(create_dvwall1_501(408, 3128), 2);
    add_background_object(create_geyserbase2_1005(216, 2728), 2);
    add_background_object(create_dvrockslope4_919(280, 2736), 2);
    add_background_object(create_dvrockedge1_923(56, 2728), 2);
    add_background_object(create_dvrockedge2_922(408, 2744), 2);
    add_background_object(create_dvwalledge2_996(392, 2800), 2);
    add_background_object(create_dvwalledge2_996(392, 2864), 2);
    add_background_object(create_dvrockedge1_923(408, 2928), 2);
    add_background_object(create_dvrockslope4_918(440, 2920), 2);
    add_background_object(create_dvrockslope1_914(568, 2920), 2);
    add_background_object(create_dvwall6_1000(624, 2928), 2);
    add_background_object(create_dvrockedge2_922(632, 2920), 2);
    add_background_object(create_dvwalledge1_905(664, 2744), 2);
    add_background_object(create_dvwalledge1_905(664, 2808), 2);
    add_background_object(create_dvwalledge1_905(664, 2872), 2);
    add_background_object(create_dvwalledge1_905(616, 1784), 2);
    add_background_object(create_dvwalledge1_905(616, 1848), 2);
    add_background_object(create_dvwalledge1_905(616, 1912), 2);
    add_background_object(create_dvwalledge1_905(616, 1976), 2);
    add_background_object(create_dvrockedge1_923(256, 2344), 2);
    add_background_object(create_dvrockedge2_922(288, 2344), 2);
    add_background_object(create_dvrockedge1_923(1288, 2328), 2);
    add_background_object(create_dvwall6_903(1376, 2352), 2);
    add_background_object(create_dvrockslope5_930(1376, 2328), 2);
    add_background_object(create_dvrockslope1_914(1312, 2328), 2);
    add_background_object(create_levelbackdrop12_898(1504, 2432), 2);
    add_background_object(create_dvrockceiling_909(1376, 2464), 2);
    add_background_object(create_dvceilingoverlay_933(1376, 2464), 2);
    add_background_object(create_dvrockceiling_909(1472, 2464), 2);
    add_background_object(create_dvceilingoverlay_933(1472, 2464), 2);
    add_background_object(create_dvrockslope9_920(1440, 2360), 2);
    add_background_object(create_dvwalledge2_996(1360, 2480), 2);
    add_background_object(create_dvrockceiling_909(1248, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(1248, 2520), 2);
    add_background_object(create_dvrockslope2_928(1568, 2456), 2);
    add_background_object(create_dvwall3_891(1824, 2392), 2);
    add_background_object(create_dvwall3_891(1824, 2584), 2);
    add_background_object(create_dvhalfpipe1_885(1568, 1960), 2);
    add_background_object(create_dvhalfpipe2_886(1824, 1960), 2);
    add_background_object(create_dvrockedge1_923(2048, 2144), 2);
    add_background_object(create_dvrockslope2_928(2080, 2144), 2);
    add_background_object(create_levelbackdrop02_893(1824, 1896), 2);
    add_background_object(create_dvrockslope4_919(2528, 2320), 2);
    add_background_object(create_dvrockslope4_919(2208, 2144), 2);
    add_background_object(create_dvrockedge2_922(2592, 2152), 2);
    add_background_object(create_dvrockedge2_922(2656, 2328), 2);
    add_background_object(create_dvfloorcurveleft_1041(1256, 1952), 2);
    add_background_object(create_levelbackdrop02_893(1256, 2104), 2);
    add_background_object(create_levelbackdrop02_893(1256, 2080), 2);
    add_background_object(create_levelbackdrop02_893(1384, 2104), 2);
    add_background_object(create_levelbackdrop12_898(1448, 2104), 2);
    add_background_object(create_levelbackdrop12_898(1512, 2120), 2);
    add_background_object(create_levelbackdrop12_898(1448, 2120), 2);
    add_background_object(create_dvwall6_1000(1136, 1976), 2);
    add_background_object(create_dvwall4_504(1168, 2040), 2);
    add_background_object(create_dvrockceiling_909(1256, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1256, 2152), 2);
    add_background_object(create_dvrockceiling_909(1344, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1344, 2152), 2);
    add_background_object(create_dvrockceiling_909(1472, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1472, 2152), 2);
    add_background_object(create_dvrockceiling_909(1600, 2152), 2);
    add_background_object(create_dvceilingoverlay_933(1600, 2152), 2);
    add_background_object(create_dvwall1_501(1000, 1592), 2);
    add_background_object(create_dvwalledge1_905(1824, 1896), 2);
    add_background_object(create_dvwall3_891(1824, 2080), 2);
    add_background_object(create_dvwalledge1_905(1824, 2456), 2);
    add_background_object(create_dvwalledge1_905(1824, 2392), 2);
    add_background_object(create_dvwalledge2_996(1936, 2456), 2);
    add_background_object(create_dvwalledge2_996(1936, 2392), 2);
    add_background_object(create_dvrockslope4_918(2336, 2144), 2);
    add_background_object(create_dvwall3_891(2784, 2136), 2);
    add_background_object(create_dvwall7_910(2272, 2344), 2);
    add_background_object(create_dvwall4_504(2360, 2344), 2);
    add_background_object(create_dvrockslope6_931(2272, 2328), 2);
    add_background_object(create_dvrockslope4_918(2400, 2320), 2);
    add_background_object(create_dvwalledge1_905(2784, 2136), 2);
    add_background_object(create_dvrockslope4_919(2464, 2144), 2);
    add_background_object(create_dvwall1_501(2912, 1752), 2);
    add_background_object(create_dvwall1_501(2656, 1752), 2);
    add_background_object(create_dvwall9_907(2528, 1816), 2);
    add_background_object(create_dvrockceiling_909(2784, 1928), 2);
    add_background_object(create_dvrockceiling_909(2656, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(2656, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(2784, 1928), 2);
    add_background_object(create_dvwall1_501(744, 1592), 2);
    add_background_object(create_dvwall1_501(1000, 1400), 2);
    add_background_object(create_dvwall1_501(744, 1400), 2);
    add_background_object(create_dvwall8_895(1256, 1464), 2);
    add_background_object(create_dvwall3_891(1256, 1272), 2);
    add_background_object(create_dvwall1_501(1000, 1208), 2);
    add_background_object(create_dvwall6_1000(1160, 1464), 2);
    add_background_object(create_dvwalledge2_996(1240, 1592), 2);
    add_background_object(create_dvwalledge2_996(1240, 1656), 2);
    add_background_object(create_dvwalledge2_996(1240, 1720), 2);
    add_background_object(create_dvwalledge2_996(1240, 1784), 2);
    add_background_object(create_dvwalledge2_996(1240, 1848), 2);
    add_background_object(create_dvwalledge2_996(1240, 1912), 2);
    add_background_object(create_dvwall1_501(2304, 2472), 2);
    add_background_object(create_dvwall1_501(2304, 2664), 2);
    add_background_object(create_dvwall6_1000(2240, 2440), 2);
    add_background_object(create_dvrockslope10_929(2208, 2360), 2);
    add_background_object(create_dvwall6_1000(2344, 2456), 2);
    add_background_object(create_dvwalledge1_905(2048, 2600), 2);
    add_background_object(create_dvwalledge1_905(2048, 2536), 2);
    add_background_object(create_dvwalledge1_905(2048, 2472), 2);
    add_background_object(create_dvrockedge1_923(2048, 2456), 2);
    add_background_object(create_dvwalledge2_996(1936, 2520), 2);
    add_background_object(create_dvwall1_501(2304, 2792), 2);
    add_background_object(create_dvwall1_501(1792, 2664), 2);
    add_background_object(create_dvwall1_501(2048, 2664), 2);
    add_background_object(create_dvwall4_504(1824, 2600), 2);
    add_background_object(create_dvwalledge2_996(1936, 2584), 2);
    add_background_object(create_dvrockedge1_923(616, 1776), 2);
    add_background_object(create_dvrockslope1_914(648, 1776), 2);
    add_background_object(create_dvrockedge2_922(712, 1776), 2);
    add_background_object(create_dvwalledge1_905(2656, 1752), 2);
    add_background_object(create_bridgeback2_1039(288, 2056), 2);
    add_background_object(create_bridgeback2_1039(240, 2056), 2);
    add_background_object(create_dvwalledge2_996(3152, 1752), 2);
    add_background_object(create_dvwalledge2_996(3152, 1816), 2);
    add_background_object(create_dvwalledge2_996(3152, 1880), 2);
    add_background_object(create_dvwalledge1_905(3424, 1752), 2);
    add_background_object(create_dvwalledge1_905(3424, 1816), 2);
    add_background_object(create_dvwalledge1_905(3424, 1880), 2);
    add_background_object(create_dvrockedge1_923(3424, 1736), 2);
    add_background_object(create_dvwalledge1_905(1824, 2584), 2);
    add_background_object(create_dvwalledge1_905(1824, 2520), 2);
    add_background_object(create_dvwalledge1_905(1792, 2688), 2);
    add_background_object(create_dvwall1_501(1432, 2896), 2);
    add_background_object(create_dvwall1_501(1432, 3088), 2);
    add_background_object(create_dvwall1_501(3168, 2712), 2);
    add_background_object(create_dvwall1_501(2656, 2520), 2);
    add_background_object(create_dvwall1_501(2656, 2712), 2);
    add_background_object(create_dvwall3_891(2528, 2520), 2);
    add_background_object(create_dvwall3_891(2528, 2712), 2);
    add_background_object(create_dvrockslope4_919(3328, 2112), 2);
    add_background_object(create_dvrockslope4_918(3520, 2112), 2);
    add_background_object(create_dvrockslope4_918(3200, 2112), 2);
    add_background_object(create_dvrockceiling_909(3424, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(3424, 1928), 2);
    add_background_object(create_dvwalledge2_996(3664, 1808), 2);
    add_background_object(create_dvwalledge2_996(3664, 1848), 2);
    add_background_object(create_dvwalledge2_996(3664, 1880), 2);
    add_background_object(create_dvrockceiling_909(3552, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(3552, 1928), 2);
    add_background_object(create_dvrockslope1_914(3456, 2120), 2);
    add_background_object(create_dvwalledge2_996(3664, 2128), 2);
    add_background_object(create_dvwalledge2_996(3664, 2200), 2);
    add_background_object(create_dvwalledge1_905(744, 1736), 2);
    add_background_object(create_dvwalledge1_905(744, 1672), 2);
    add_background_object(create_dvwalledge1_905(744, 1608), 2);
    add_background_object(create_dvwalledge1_905(744, 1544), 2);
    add_background_object(create_dvwalledge1_905(744, 1480), 2);
    add_background_object(create_dvwalledge1_905(744, 1432), 2);
    add_background_object(create_dvwall1_501(744, 1208), 2);
    add_background_object(create_dvwalledge1_905(744, 1208), 2);
    add_background_object(create_dvwalledge2_996(240, 1528), 2);
    add_background_object(create_dvwalledge2_996(240, 1464), 2);
    add_background_object(create_dvwalledge2_996(240, 1400), 2);
    add_background_object(create_dvwalledge2_996(240, 1336), 2);
    add_background_object(create_dvwalledge2_996(3664, 1744), 2);
    add_background_object(create_dvwalledge2_996(3664, 1688), 2);
    add_background_object(create_dvwalledge1_905(3552, 1624), 2);
    add_background_object(create_dvwalledge2_996(3664, 1624), 2);
    add_background_object(create_dvrockedge1_923(3552, 1616), 2);
    add_background_object(create_dvrockedge2_922(3648, 1616), 2);
    add_background_object(create_dvrockslope1_914(3584, 1616), 2);
    add_background_object(create_dvwall1_501(3936, 1624), 2);
    add_background_object(create_dvrockedge2_922(3520, 1704), 2);
    add_background_object(create_dvwall6_1000(3536, 1712), 2);
    add_background_object(create_dvwalledge1_905(3936, 1624), 2);
    add_background_object(create_dvwalledge1_905(3936, 1688), 2);
    add_background_object(create_dvwalledge1_905(3936, 1752), 2);
    add_background_object(create_dvwall1_501(3936, 1816), 2);
    add_background_object(create_dvwalledge1_905(3936, 1816), 2);
    add_background_object(create_dvwalledge1_905(3936, 1880), 2);
    add_background_object(create_dvwalledge1_905(3936, 1944), 2);
    add_background_object(create_dvwall1_501(3936, 2008), 2);
    add_background_object(create_dvwalledge1_905(3936, 2008), 2);
    add_background_object(create_dvwalledge1_905(3936, 2072), 2);
    add_background_object(create_dvwalledge1_905(3936, 2136), 2);
    add_background_object(create_dvwalledge2_996(3664, 2264), 2);
    add_background_object(create_dvwalledge2_996(3664, 2136), 2);
    add_background_object(create_dvrockedge2_922(3648, 2112), 2);
    add_background_object(create_dvwall1_501(3424, 2328), 2);
    add_background_object(create_dvwalledge2_996(3664, 2392), 2);
    add_background_object(create_dvwalledge2_996(3664, 2456), 2);
    add_background_object(create_dvwalledge2_996(3664, 2328), 2);
    add_background_object(create_dvwall1_501(3936, 2200), 2);
    add_background_object(create_dvwalledge1_905(3936, 2200), 2);
    add_background_object(create_dvwalledge1_905(3936, 2264), 2);
    add_background_object(create_dvwalledge1_905(3936, 2328), 2);
    add_background_object(create_dvwall1_501(3936, 2392), 2);
    add_background_object(create_dvwalledge1_905(3936, 2392), 2);
    add_background_object(create_dvwalledge1_905(3936, 2456), 2);
    add_background_object(create_dvwalledge1_905(3936, 2520), 2);
    add_background_object(create_dvwall1_501(3424, 2712), 2);
    add_background_object(create_dvwall1_501(3168, 2328), 2);
    add_background_object(create_dvwall1_501(3424, 2904), 2);
    add_background_object(create_dvwall1_501(3680, 2904), 2);
    add_background_object(create_dvwall1_501(3936, 2896), 2);
    add_background_object(create_dvwall1_501(3936, 2704), 2);
    add_background_object(create_dvwall1_501(4192, 2704), 2);
    add_background_object(create_dvwall1_501(4192, 2896), 2);
    add_background_object(create_dvwall4_504(3632, 2800), 2);
    add_background_object(create_dvwall4_504(3872, 2792), 2);
    add_background_object(create_dvwalledge2_996(3664, 2712), 2);
    add_background_object(create_dvrockedge1_923(3680, 2784), 2);
    add_background_object(create_dvwalledge2_996(3664, 2736), 2);
    add_background_object(create_dvrockedge2_922(3904, 2776), 2);
    add_background_object(create_dvrockslope4_918(3712, 2776), 2);
    add_background_object(create_dvrockslope1_914(3840, 2776), 2);
    add_background_object(create_dvwalledge1_905(3936, 2736), 2);
    add_background_object(create_dvwalledge1_905(3936, 2712), 2);
    add_background_object(create_dvrockceiling_909(3936, 2568), 2);
    add_background_object(create_dvceilingoverlay_933(3936, 2568), 2);
    add_background_object(create_dvwall4_504(1328, 2688), 2);
    add_background_object(create_dvwalledge2_996(1416, 2816), 2);
    add_background_object(create_dvwalledge2_996(1416, 2832), 2);
    add_background_object(create_dvrockedge1_923(1432, 2880), 2);
    add_background_object(create_dvrockslope4_919(1464, 2880), 2);
    add_background_object(create_levelbackdrop12_898(1688, 3016), 2);
    add_background_object(create_levelbackdrop12_898(1752, 3048), 2);
    add_background_object(create_dvwall9_907(1792, 2856), 2);
    add_background_object(create_dvrockslope1_914(1592, 2888), 2);
    add_background_object(create_dvwalledge2_996(1672, 2904), 2);
    add_background_object(create_dvrockedge2_922(1656, 2888), 2);
    add_background_object(create_dvwalledge2_996(1672, 2944), 2);
    add_background_object(create_dvwall1_501(1688, 3088), 2);
    add_background_object(create_dvwall1_501(1944, 3088), 2);
    add_background_object(create_dvwall1_501(2200, 3088), 2);
    add_background_object(create_dvwall4_504(1728, 3072), 2);
    add_background_object(create_dvwall6_1000(1624, 3016), 2);
    add_background_object(create_dvrockslope11_924(1712, 3008), 2);
    add_background_object(create_dvrockedge1_923(1680, 3008), 2);
    add_background_object(create_dvrockslope4_919(1840, 3072), 2);
    add_background_object(create_dvrockslope4_918(1968, 3072), 2);
    add_background_object(create_dvwall6_1000(1792, 2760), 2);
    add_background_object(create_dvwalledge1_905(1792, 2752), 2);
    add_background_object(create_dvwalledge1_905(1792, 2800), 2);
    add_background_object(create_dvwalledge2_996(1904, 2856), 2);
    add_background_object(create_dvwalledge2_996(1904, 2920), 2);
    add_background_object(create_dvrockedge1_923(1912, 2960), 2);
    add_background_object(create_dvrockslope1_914(1944, 2960), 2);
    add_background_object(create_dvrockedge2_922(2008, 2960), 2);
    add_background_object(create_dvrockceiling_909(1920, 2840), 2);
    add_background_object(create_dvceilingoverlay_933(1920, 2840), 2);
    add_background_object(create_dvrockceiling_909(2048, 2840), 2);
    add_background_object(create_dvceilingoverlay_933(2048, 2840), 2);
    add_background_object(create_dvwall4_504(2240, 2736), 2);
    add_background_object(create_levelbackdrop02_893(2128, 3024), 2);
    add_background_object(create_dvwall4_504(2160, 3064), 2);
    add_background_object(create_dvwalledge1_905(2128, 3024), 2);
    add_background_object(create_dvrockedge1_923(2128, 3008), 2);
    add_background_object(create_dvrockslope11_924(2160, 3008), 2);
    add_background_object(create_dvwall6_1000(2120, 3064), 2);
    add_background_object(create_dvrockedge2_922(2096, 3072), 2);
    add_background_object(create_dvrockslope4_919(2288, 3072), 2);
    add_background_object(create_dvrockceiling_909(2304, 2968), 2);
    add_background_object(create_dvceilingoverlay_933(2304, 2968), 2);
    add_background_object(create_dvrockceiling_909(2432, 2968), 2);
    add_background_object(create_dvceilingoverlay_933(2432, 2968), 2);
    add_background_object(create_dvwall6_1000(3512, 2688), 2);
    add_background_object(create_dvwall4_504(3424, 2664), 2);
    add_background_object(create_dvwalledge1_905(3424, 2648), 2);
    add_background_object(create_dvrockceiling_909(3424, 2504), 2);
    add_background_object(create_dvrockceiling_909(3552, 2504), 2);
    add_background_object(create_dvceilingoverlay_933(3552, 2504), 2);
    add_background_object(create_dvceilingoverlay_933(3424, 2504), 2);
    add_background_object(create_dvwall4_504(2432, 2792), 2);
    add_background_object(create_dvwall6_1000(2424, 2680), 2);
    add_background_object(create_dvwall6_1000(2304, 2696), 2);
    add_background_object(create_dvwall1_501(3424, 3096), 2);
    add_background_object(create_dvwall1_501(3680, 3096), 2);
    add_background_object(create_dvwall1_501(2456, 3088), 2);
    add_background_object(create_dvrockslope4_918(2416, 3072), 2);
    add_background_object(create_dvrockslope4_919(2544, 3072), 2);
    add_background_object(create_dvwall4_504(2456, 2848), 2);
    add_background_object(create_dvrockceiling_909(2632, 2888), 2);
    add_background_object(create_dvceilingoverlay_933(2632, 2888), 2);
    add_background_object(create_dvwall4_504(2520, 2792), 2);
    add_background_object(create_dvrockceiling_909(2760, 2888), 2);
    add_background_object(create_dvceilingoverlay_933(2760, 2888), 2);
    add_background_object(create_dvrockedge2_922(2672, 3080), 2);
    add_background_object(create_levelbackdrop02_893(2704, 3024), 2);
    add_background_object(create_levelbackdrop02_893(2768, 3024), 2);
    add_background_object(create_dvwall6_1000(2704, 3024), 2);
    add_background_object(create_dvwalledge1_905(2704, 3024), 2);
    add_background_object(create_dvrockedge1_923(2704, 3008), 2);
    add_background_object(create_dvwalledge1_905(2704, 3040), 2);
    add_background_object(create_dvrockslope1_914(2736, 3008), 2);
    add_background_object(create_dvwall1_501(2840, 3152), 2);
    add_background_object(create_dvwall4_504(2776, 3072), 2);
    add_background_object(create_dvrockslope5_930(2800, 3008), 2);
    add_background_object(create_dvwall6_1000(2856, 3136), 2);
    add_background_object(create_dvrockslope9_920(2864, 3040), 2);
    add_background_object(create_dvwall1_501(3096, 3152), 2);
    add_background_object(create_dvrockslope6_931(3200, 3008), 2);
    add_background_object(create_dvrockslope1_914(3328, 3008), 2);
    add_background_object(create_dvwall4_504(3272, 3096), 2);
    add_background_object(create_dvwalledge1_905(3424, 2904), 2);
    add_background_object(create_dvwalledge1_905(3424, 2968), 2);
    add_background_object(create_dvwall4_504(3408, 3016), 2);
    add_background_object(create_dvrockedge2_922(3392, 3008), 2);
    add_background_object(create_dvwall3_891(3040, 1944), 2);
    add_background_object(create_dvwall3_891(3040, 2136), 2);
    add_background_object(create_dvwalledge2_996(3152, 2072), 2);
    add_background_object(create_dvwalledge2_996(3152, 2008), 2);
    add_background_object(create_dvwalledge2_996(3152, 1944), 2);
    add_background_object(create_dvrockedge1_923(3168, 2120), 2);
    add_background_object(create_dvwalledge1_905(3040, 2072), 2);
    add_background_object(create_dvwalledge1_905(3040, 2008), 2);
    add_background_object(create_dvwalledge1_905(3040, 1944), 2);
    add_background_object(create_dvrockceiling_909(2912, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(2912, 1928), 2);
    add_background_object(create_dvwalledge1_905(3040, 2200), 2);
    add_background_object(create_dvwalledge1_905(3040, 2136), 2);
    add_background_object(create_dvwalledge2_996(2896, 2136), 2);
    add_background_object(create_dvwalledge2_996(2896, 2200), 2);
    add_background_object(create_dvwalledge2_996(2896, 2264), 2);
    add_background_object(create_dvwalledge1_905(3040, 2264), 2);
    add_background_object(create_dvrockceiling_909(3296, 2504), 2);
    add_background_object(create_dvceilingoverlay_933(3296, 2504), 2);
    add_background_object(create_dvrockslope1_914(3328, 2704), 2);
    add_background_object(create_dvrockedge2_922(3392, 2704), 2);
    add_background_object(create_dvrockceiling_909(3040, 2312), 2);
    add_background_object(create_dvceilingoverlay_933(3040, 2312), 2);
    add_background_object(create_dvceilingoverlay_933(2912, 2888), 2);
    add_background_object(create_dvrockceiling_909(3296, 2888), 2);
    add_background_object(create_dvceilingoverlay_933(3296, 2888), 2);
    add_background_object(create_dvrockceiling_909(2816, 2888), 2);
    add_background_object(create_dvceilingoverlay_933(2816, 2888), 2);
    add_background_object(create_dvwall2_904(2912, 2520), 2);
    add_background_object(create_dvwall4_504(3160, 3136), 2);
    add_background_object(create_dvrockslope10_929(3136, 3040), 2);
    add_background_object(create_dvrockslope2_928(2992, 3136), 2);
    add_background_object(create_dvrockslope1_914(3072, 3136), 2);
    add_background_object(create_geyserbase2_1005(3064, 3128), 2);
    add_background_object(create_dvwalledge2_996(2896, 2328), 2);
    add_background_object(create_dvwalledge2_996(2896, 2392), 2);
    add_background_object(create_dvwalledge2_996(3024, 2456), 2);
    add_background_object(create_dvwalledge2_996(3024, 2584), 2);
    add_background_object(create_dvwalledge2_996(3024, 2648), 2);
    add_background_object(create_dvwalledge2_996(3024, 2712), 2);
    add_background_object(create_dvwalledge2_996(3024, 2776), 2);
    add_background_object(create_dvwalledge2_996(3024, 2840), 2);
    add_background_object(create_dvrockceiling_909(2912, 2888), 2);
    add_background_object(create_dvceilingoverlay_933(2912, 2888), 2);
    add_background_object(create_dvladder_932(3040, 2448), 2);
    add_background_object(create_dvladder_932(3040, 2480), 2);
    add_background_object(create_dvladder_932(3040, 2512), 2);
    add_background_object(create_dvladder_932(3040, 2544), 2);
    add_background_object(create_dvwalledge2_996(3024, 2520), 2);
    add_background_object(create_dvwall4_504(2896, 2464), 2);
    add_background_object(create_geyserbase2_1005(2944, 2440), 2);
    add_background_object(create_dvrockedge2_922(3008, 2448), 2);
    add_background_object(create_dvrockedge1_923(2912, 2448), 2);
    add_background_object(create_dvwall4_504(3152, 2280), 2);
    add_background_object(create_dvwalledge1_905(3168, 2712), 2);
    add_background_object(create_dvwalledge1_905(3168, 2776), 2);
    add_background_object(create_dvwalledge1_905(3168, 2840), 2);
    add_background_object(create_dvceilingoverlay_933(3168, 2888), 2);
    add_background_object(create_dvrockceiling_909(3168, 2888), 2);
    add_background_object(create_dvrockslope13_1042(3456, 1704), 2);
    add_background_object(create_dvwalledge1_905(3552, 1648), 2);
    add_background_object(create_dvwall3_891(4064, 1432), 2);
    add_background_object(create_dvrockedge1_923(3936, 1616), 2);
    add_background_object(create_dvrockslope1_914(3968, 1616), 2);
    add_background_object(create_dvrockedge2_922(4032, 1616), 2);
    add_background_object(create_dvwalledge1_905(4064, 1560), 2);
    add_background_object(create_dvwalledge1_905(4064, 1496), 2);
    add_background_object(create_dvwalledge1_905(4064, 1432), 2);
    add_background_object(create_dvwall1_501(3936, 1240), 2);
    add_background_object(create_dvwall9_907(3808, 1304), 2);
    add_background_object(create_dvwall1_501(3936, 1048), 2);
    add_background_object(create_dvwall1_501(3936, 856), 2);
    add_background_object(create_dvwalledge1_905(3936, 1240), 2);
    add_background_object(create_dvwalledge1_905(3936, 1176), 2);
    add_background_object(create_dvwalledge1_905(3936, 1112), 2);
    add_background_object(create_dvwalledge1_905(3936, 1048), 2);
    add_background_object(create_dvwall1_501(3936, 664), 2);
    add_background_object(create_dvwall1_501(3936, 472), 2);
    add_background_object(create_dvwalledge1_905(3936, 600), 2);
    add_background_object(create_dvwalledge1_905(3936, 536), 2);
    add_background_object(create_dvwalledge1_905(3936, 472), 2);
    add_background_object(create_dvwall1_501(3936, 280), 2);
    add_background_object(create_dvwall1_501(3936, 88), 2);
    add_background_object(create_dvwalledge1_905(3936, 408), 2);
    add_background_object(create_dvwalledge1_905(3936, 344), 2);
    add_background_object(create_dvwalledge1_905(3936, 280), 2);
    add_background_object(create_dvwalledge1_905(3936, 216), 2);
    add_background_object(create_dvwalledge1_905(3936, 152), 2);
    add_background_object(create_dvwalledge1_905(3936, 88), 2);
    add_background_object(create_dvwall1_501(3936, -104), 2);
    add_background_object(create_dvwalledge1_905(3936, 24), 2);
    add_background_object(create_dvwalledge1_905(3936, -40), 2);
    add_background_object(create_dvwalledge1_905(3936, -104), 2);
    add_background_object(create_dvrockedge1_923(3808, 1288), 2);
    add_background_object(create_dvrockslope1_914(3840, 1288), 2);
    add_background_object(create_dvrockedge2_922(3904, 1288), 2);
    add_background_object(create_dvrockceiling_909(3936, 1416), 2);
    add_background_object(create_dvceilingoverlay_933(3936, 1416), 2);
    add_background_object(create_dvwall1_501(4192, 1624), 2);
    add_background_object(create_dvwall1_501(4192, 1240), 2);
    add_background_object(create_dvwall1_501(4192, 1048), 2);
    add_background_object(create_dvwall1_501(4192, 856), 2);
    add_background_object(create_dvwall1_501(4192, 664), 2);
    add_background_object(create_dvwall1_501(4192, 472), 2);
    add_background_object(create_dvwall1_501(4192, 280), 2);
    add_background_object(create_dvwall1_501(4192, 88), 2);
    add_background_object(create_dvwall1_501(4192, -104), 2);
    add_background_object(create_dvwall1_501(4192, 1432), 2);
    add_background_object(create_dvcoral6_991(1656, 2792), 2);
    add_background_object(create_dvcoral5_990(416, 2832), 2);
    add_background_object(create_dvwall1_501(4448, 2664), 2);
    add_background_object(create_dvwall1_501(4448, 2856), 2);
    add_background_object(create_dvwall1_501(4448, 2280), 2);
    add_background_object(create_dvwall1_501(4448, 2472), 2);
    add_background_object(create_dvwall4_504(4408, 2688), 2);
    add_background_object(create_dvwall6_1000(4400, 2800), 2);
    add_background_object(create_dvwalledge1_905(4448, 2640), 2);
    add_background_object(create_dvwalledge1_905(4448, 2280), 2);
    add_background_object(create_dvwalledge1_905(4448, 2344), 2);
    add_background_object(create_dvwalledge1_905(4448, 2408), 2);
    add_background_object(create_dvwalledge1_905(4448, 2472), 2);
    add_background_object(create_dvwalledge1_905(4448, 2536), 2);
    add_background_object(create_dvwalledge1_905(4448, 2600), 2);
    add_background_object(create_dvwall1_501(4192, 1752), 2);
    add_background_object(create_dvrockceiling_909(4192, 1928), 2);
    add_background_object(create_dvwall6_1000(1168, 1352), 2);
    add_background_object(create_dvrockedge1_923(4448, 2272), 2);
    add_background_object(create_dvrockslope4_918(4480, 2264), 2);
    add_background_object(create_dvwall8_895(4448, 1816), 2);
    add_background_object(create_dvrockedge2_922(4544, 1800), 2);
    add_background_object(create_dvrockslope1_914(4480, 1800), 2);
    add_background_object(create_dvrockedge1_923(4448, 1800), 2);
    add_background_object(create_dvwall4_504(4344, 1816), 2);
    add_background_object(create_dvrockceiling_909(4320, 1928), 2);
    add_background_object(create_dvwalledge2_996(4176, 2520), 2);
    add_background_object(create_dvceilingoverlay_933(4064, 2568), 2);
    add_background_object(create_dvrockceiling_909(4064, 2568), 2);
    add_background_object(create_dvwalledge2_996(4176, 2456), 2);
    add_background_object(create_dvwalledge2_996(4176, 2392), 2);
    add_background_object(create_dvwalledge2_996(4176, 2328), 2);
    add_background_object(create_dvwalledge2_996(4176, 2264), 2);
    add_background_object(create_dvwalledge2_996(4176, 2200), 2);
    add_background_object(create_dvwalledge2_996(4176, 2136), 2);
    add_background_object(create_dvwalledge2_996(4176, 2072), 2);
    add_background_object(create_dvwalledge2_996(4176, 2008), 2);
    add_background_object(create_dvrockceiling_909(4448, 2112), 2);
    add_background_object(create_dvrockceiling_909(4536, 2104), 2);
    add_background_object(create_dvrockslope4_918(4480, 2096), 2);
    add_background_object(create_dvrockedge1_923(4448, 2104), 2);
    add_background_object(create_dvrockceiling_909(4640, 2112), 2);
    add_background_object(create_dvrockedge2_922(4736, 2104), 2);
    add_background_object(create_dvrockslope4_919(4608, 2096), 2);
    add_background_object(create_dvceilingoverlay_933(4448, 2112), 2);
    add_background_object(create_dvceilingoverlay_933(4640, 2112), 2);
    add_background_object(create_dvceilingoverlay2_934(4576, 2112), 2);
    add_background_object(create_dvwalledge2_996(4432, 1568), 2);
    add_background_object(create_dvwalledge2_996(4432, 1504), 2);
    add_background_object(create_dvwalledge2_996(4176, 1944), 2);
    add_background_object(create_dvwall6_1000(4096, 1688), 2);
    add_background_object(create_dvwall4_504(4128, 1816), 2);
    add_background_object(create_dvwall6_1000(4320, 1664), 2);
    add_background_object(create_dvwalledge2_996(4432, 1632), 2);
    add_background_object(create_dvwalledge2_996(4432, 1696), 2);
    add_background_object(create_dvwalledge2_996(4432, 1760), 2);
    add_background_object(create_dvwall4_504(4248, 1720), 2);
    add_background_object(create_dvwall6_903(4704, 2280), 2);
    add_background_object(create_dvrockslope4_919(4608, 2264), 2);
    add_background_object(create_dvwall4_504(4720, 2320), 2);
    add_background_object(create_dvrockslope7_1003(4736, 2272), 2);
    add_background_object(create_dvwall2_904(4704, 2472), 2);
    add_background_object(create_dvwall4_504(4664, 2424), 2);
    add_background_object(create_levelbackdrop14_1001(4896, 2432), 2);
    add_background_object(create_dvwalledge2_996(4432, 1440), 2);
    add_background_object(create_dvwalledge2_996(4432, 1432), 2);
    add_background_object(create_dvwall2_904(4704, 2664), 2);
    add_background_object(create_levelbackdrop02_893(4832, 2560), 2);
    add_background_object(create_dvwall6_1000(4760, 2440), 2);
    add_background_object(create_dvwall4_504(4824, 2536), 2);
    add_background_object(create_dvwall6_1000(4896, 2576), 2);
    add_background_object(create_dvrockslope9_920(4928, 2496), 2);
    add_background_object(create_dvrockedge1_923(4896, 2496), 2);
    add_background_object(create_dvwall6_1000(4752, 2648), 2);
    add_background_object(create_dvwall1_501(5088, 2592), 2);
    add_background_object(create_dvrockslope1_914(5056, 2592), 2);
    add_background_object(create_dvwall4_504(5232, 2504), 2);
    add_background_object(create_dvrockslope10_929(5120, 2496), 2);
    add_background_object(create_dvwall6_1000(5352, 2416), 2);
    add_background_object(create_dvrockslope2_928(5376, 2400), 2);
    add_background_object(create_dvrockslope6_931(5248, 2400), 2);
    add_background_object(create_dvwall1_501(5344, 2784), 2);
    add_background_object(create_dvwall1_501(4832, 2784), 2);
    add_background_object(create_dvwall1_501(5088, 2784), 2);
    add_background_object(create_dvwall1_501(5696, 2272), 2);
    add_background_object(create_dvwalledge1_905(5696, 2272), 2);
    add_background_object(create_dvwalledge1_905(5696, 2336), 2);
    add_background_object(create_dvwalledge1_905(5696, 2400), 2);
    add_background_object(create_dvwalledge2_996(5584, 2472), 2);
    add_background_object(create_dvwalledge2_996(5584, 2408), 2);
    add_background_object(create_dvrockedge2_922(5504, 2400), 2);
    add_background_object(create_levelbackdrop02_893(5536, 2280), 2);
    add_background_object(create_dvwalledge2_996(5584, 2344), 2);
    add_background_object(create_dvwalledge2_996(5584, 2280), 2);
    add_background_object(create_dvwalledge1_905(5536, 2296), 2);
    add_background_object(create_dvwalledge1_905(5536, 2272), 2);
    add_background_object(create_dvrockedge1_923(2016, 1856), 2);
    add_background_object(create_dvrockedge2_922(2048, 1856), 2);
    add_background_object(create_dvfloorcurveleft_1041(5600, 2536), 2);
    add_background_object(create_dvwalledge2_996(5584, 2536), 2);
    add_background_object(create_dvwall4_504(5512, 2656), 2);
    add_background_object(create_dvwall6_1000(5480, 2560), 2);
    add_background_object(create_dvwall8_895(5960, 2336), 2);
    add_background_object(create_levelbackdrop02_893(5952, 2272), 2);
    add_background_object(create_levelbackdrop02_893(6016, 2272), 2);
    add_background_object(create_dvwall2_904(5952, 2080), 2);
    add_background_object(create_levelbackdrop02_893(5888, 2208), 2);
    add_background_object(create_dvwall4_504(5888, 2224), 2);
    add_background_object(create_dvwall6_1000(5952, 2224), 2);
    add_background_object(create_dvwall4_504(5864, 2344), 2);
    add_background_object(create_dvwalledge1_905(5888, 2208), 2);
    add_background_object(create_dvrockedge1_923(5888, 2200), 2);
    add_background_object(create_dvrockedge2_922(5920, 2200), 2);
    add_background_object(create_dvwalledge1_905(5952, 2080), 2);
    add_background_object(create_dvwalledge1_905(5952, 2144), 2);
    add_background_object(create_dvwalledge2_996(6072, 2144), 2);
    add_background_object(create_dvwalledge2_996(6072, 2272), 2);
    add_background_object(create_dvwalledge2_996(6072, 2208), 2);
    add_background_object(create_dvrockceiling_909(5696, 2440), 2);
    add_background_object(create_dvrockceiling_909(5824, 2440), 2);
    add_background_object(create_dvwalledge2_996(6072, 2080), 2);
    add_background_object(create_dvceilingoverlay_933(5696, 2440), 2);
    add_background_object(create_dvceilingoverlay_933(5824, 2440), 2);
    add_background_object(create_dvwall9_907(5696, 1960), 2);
    add_background_object(create_dvwall1_501(5696, 1696), 2);
    add_background_object(create_levelbackdrop02_893(5696, 1896), 2);
    add_background_object(create_levelbackdrop02_893(5760, 1896), 2);
    add_background_object(create_dvwall4_504(5712, 1856), 2);
    add_background_object(create_dvwall4_504(5792, 1960), 2);
    add_background_object(create_dvrockceiling_909(5824, 2064), 2);
    add_background_object(create_dvceilingoverlay_933(5824, 2064), 2);
    add_background_object(create_dvwalledge1_905(5696, 1696), 2);
    add_background_object(create_dvwalledge1_905(5696, 1760), 2);
    add_background_object(create_dvwalledge1_905(5696, 1824), 2);
    add_background_object(create_dvwalledge1_905(5696, 1888), 2);
    add_background_object(create_dvwalledge1_905(5696, 1904), 2);
    add_background_object(create_dvwall4_504(6224, 2688), 2);
    add_background_object(create_dvwalledge2_996(6336, 2776), 2);
    add_background_object(create_dvwalledge2_996(6336, 2824), 2);
    add_background_object(create_levelbackdrop10_1043(7280, 2560), 2);
    add_background_object(create_dvwall1_501(5952, 1888), 2);
    add_background_object(create_dvwalledge2_996(6192, 1888), 2);
    add_background_object(create_dvwalledge2_996(6192, 1952), 2);
    add_background_object(create_dvwalledge2_996(6192, 2016), 2);
    add_background_object(create_dvrockceiling_909(6080, 2064), 2);
    add_background_object(create_dvceilingoverlay_933(6080, 2064), 2);
    add_background_object(create_dvfloorcurvesmallleft_936(5840, 2720), 2);
    add_background_object(create_levelbackdrop02_893(5776, 2736), 2);
    add_background_object(create_levelbackdrop02_893(5712, 2736), 2);
    add_background_object(create_dvwall4_504(5664, 2672), 2);
    add_background_object(create_dvwall4_504(5632, 2760), 2);
    add_background_object(create_dvwall6_1000(5728, 2784), 2);
    add_background_object(create_dvrockedge1_923(5720, 2664), 2);
    add_background_object(create_dvrockslope1_914(5744, 2664), 2);
    add_background_object(create_dvwalledge2_996(5824, 2672), 2);
    add_background_object(create_dvrockedge2_922(5808, 2664), 2);
    add_background_object(create_dvwalledge2_996(5824, 2720), 2);
    add_background_object(create_dvrockedge1_923(5832, 2784), 2);
    add_background_object(create_dvrockslope4_918(5864, 2776), 2);
    add_background_object(create_dvrockslope1_914(5992, 2776), 2);
    add_background_object(create_dvwalledge1_905(6088, 2720), 2);
    add_background_object(create_dvwall6_1000(6056, 2776), 2);
    add_background_object(create_dvrockedge2_922(6056, 2776), 2);
    add_background_object(create_dvwall1_501(6640, 2696), 2);
    add_background_object(create_dvwalledge1_905(6632, 2824), 2);
    add_background_object(create_dvwalledge1_905(6632, 2776), 2);
    add_background_object(create_dvwall4_504(6632, 2696), 2);
    add_background_object(create_dvrockedge1_923(6592, 2680), 2);
    add_background_object(create_dvrockedge2_922(7264, 2672), 2);
    add_background_object(create_levelbackdrop02_893(7280, 2632), 2);
    add_background_object(create_levelbackdrop02_893(7344, 2632), 2);
    add_background_object(create_dvwall4_504(7280, 2632), 2);
    add_background_object(create_dvwalledge1_905(7280, 2632), 2);
    add_background_object(create_dvrockedge1_923(7280, 2616), 2);
    add_background_object(create_dvrockedge2_922(7312, 2616), 2);
    add_background_object(create_levelbackdrop02_893(7344, 2568), 2);
    add_background_object(create_dvwalledge1_905(7344, 2568), 2);
    add_background_object(create_dvwall1_501(7408, 2504), 2);
    add_background_object(create_dvwalledge1_905(7408, 2504), 2);
    add_background_object(create_dvwall6_1000(7392, 2560), 2);
    add_background_object(create_dvrockedge2_922(7376, 2552), 2);
    add_background_object(create_levelbackdrop7_935(7280, 2272), 2);
    add_background_object(create_levelbackdrop10_1043(7336, 2496), 2);
    add_background_object(create_levelbackdrop10_1043(7280, 2496), 2);
    add_background_object(create_levelbackdrop7_935(7336, 2272), 2);
    add_background_object(create_levelbackdrop10_1043(7336, 2368), 2);
    add_background_object(create_levelbackdrop10_1043(7280, 2368), 2);
    add_background_object(create_dvwall1_501(7408, 2312), 2);
    add_background_object(create_dvwalledge1_905(7408, 2312), 2);
    add_background_object(create_dvwalledge1_905(7408, 2376), 2);
    add_background_object(create_dvwalledge1_905(7408, 2440), 2);
    add_background_object(create_levelbackdrop10_1043(7280, 2304), 2);
    add_background_object(create_levelbackdrop10_1043(7336, 2304), 2);
    add_background_object(create_dvrockedge1_923(7344, 2296), 2);
    add_background_object(create_dvrockedge2_922(7272, 2296), 2);
    add_background_object(create_dvladder_932(7304, 2296), 2);
    add_background_object(create_dvrockedge1_923(7344, 2552), 2);
    add_background_object(create_dvrockedge2_922(7376, 2296), 2);
    add_background_object(create_dvladder_932(7304, 2328), 2);
    add_background_object(create_dvladder_932(7304, 2360), 2);
    add_background_object(create_levelbackdrop10_1043(7336, 2432), 2);
    add_background_object(create_levelbackdrop10_1043(7280, 2432), 2);
    add_background_object(create_dvladder_932(7304, 2392), 2);
    add_background_object(create_dvladder_932(7304, 2424), 2);
    add_background_object(create_dvrockceiling_909(6224, 2872), 2);
    add_background_object(create_levelbackdrop02_893(3352, 3224), 2);
    add_background_object(create_levelbackdrop02_893(3360, 3224), 2);
    add_background_object(create_dvrockslope4_919(7144, 2288), 2);
    add_background_object(create_dvrockslope4_918(7136, 2672), 2);
    add_background_object(create_dvrockslope2_928(6624, 2680), 2);
    add_background_object(create_dvrockslope2_928(6752, 2680), 2);
    add_background_object(create_dvrockslope2_928(6880, 2680), 2);
    add_background_object(create_dvrockslope2_928(7008, 2680), 2);
    add_background_object(create_dvwall1_501(7408, 2120), 2);
    add_background_object(create_dvwalledge1_905(7408, 2120), 2);
    add_background_object(create_dvwalledge1_905(7408, 2184), 2);
    add_background_object(create_dvwalledge1_905(7408, 2248), 2);
    add_background_object(create_dvwall1_501(7408, 1928), 2);
    add_background_object(create_dvwalledge1_905(7344, 1928), 2);
    add_background_object(create_dvwalledge1_905(7408, 1992), 2);
    add_background_object(create_dvwalledge1_905(7408, 2056), 2);
    add_background_object(create_levelbackdrop7_935(6376, 2296), 2);
    add_background_object(create_levelbackdrop7_935(6584, 2296), 2);
    add_background_object(create_dvwall9_907(6816, 2008), 2);
    add_background_object(create_signwarning_1044(7120, 2248), 2);
    add_background_object(create_signwarning_1044(6736, 2280), 2);
    add_background_object(create_signleft_1045(3000, 2048), 2);
    add_background_object(create_dvverticalbridge_1036(7104, 2288), 2);
    add_background_object(create_dvverticalbridge_1036(7104, 2320), 2);
    add_background_object(create_dvverticalbridge_1036(6776, 2320), 2);
    add_background_object(create_dvverticalbridge_1036(6776, 2352), 2);
    add_background_object(create_dvverticalbridge_1036(7104, 2352), 2);
    add_background_object(create_dvverticalbridge_1036(7104, 2384), 2);
    add_background_object(create_dvwall4_504(6816, 1904), 2);
    add_background_object(create_dvwalledge1_905(6816, 1816), 2);
    add_background_object(create_dvwalledge1_905(6816, 1880), 2);
    add_background_object(create_dvwalledge1_905(6816, 1944), 2);
    add_background_object(create_dvwalledge2_996(7056, 1816), 2);
    add_background_object(create_dvwalledge2_996(7056, 1880), 2);
    add_background_object(create_dvwalledge2_996(7056, 1944), 2);
    add_background_object(create_dvwall1_501(6816, 1432), 2);
    add_background_object(create_dvwalledge2_996(7056, 1432), 2);
    add_background_object(create_dvwalledge2_996(7056, 1496), 2);
    add_background_object(create_dvwalledge2_996(7056, 1560), 2);
    add_background_object(create_dvrockedge2_922(7040, 1416), 2);
    add_background_object(create_dvwall1_501(5952, 1696), 2);
    add_background_object(create_dvwalledge2_996(6192, 1696), 2);
    add_background_object(create_dvwalledge2_996(6192, 1760), 2);
    add_background_object(create_dvwalledge2_996(6192, 1824), 2);
    add_background_object(create_dvwall1_501(6272, 1888), 2);
    add_background_object(create_dvwall8_895(6528, 1952), 2);
    add_background_object(create_dvrockedge2_922(6624, 1936), 2);
    add_background_object(create_dvwalledge2_996(6512, 1920), 2);
    add_background_object(create_dvwalledge2_996(6512, 1888), 2);
    add_background_object(create_dvwall4_504(6440, 1952), 2);
    add_background_object(create_dvrockedge1_923(6528, 1936), 2);
    add_background_object(create_dvrockslope1_914(6560, 1936), 2);
    add_background_object(create_dvrockceiling_909(6400, 2064), 2);
    add_background_object(create_dvceilingoverlay_933(6400, 2064), 2);
    add_background_object(create_dvwalledge1_905(6272, 1888), 2);
    add_background_object(create_dvwalledge1_905(6272, 1952), 2);
    add_background_object(create_dvwalledge1_905(6272, 2016), 2);
    add_background_object(create_dvceilingoverlay_933(6272, 2064), 2);
    add_background_object(create_dvrockceiling_909(6272, 2064), 2);
    add_background_object(create_dvwall1_501(5440, 1504), 2);
    add_background_object(create_dvwalledge1_905(5440, 1504), 2);
    add_background_object(create_dvwalledge1_905(5440, 1568), 2);
    add_background_object(create_dvwalledge1_905(5440, 1632), 2);
    add_background_object(create_dvwall1_501(5952, 1504), 2);
    add_background_object(create_dvwalledge2_996(6192, 1632), 2);
    add_background_object(create_dvwall1_501(5440, 1312), 2);
    add_background_object(create_dvwalledge1_905(5440, 1312), 2);
    add_background_object(create_dvwalledge1_905(5440, 1376), 2);
    add_background_object(create_dvwalledge1_905(5440, 1440), 2);
    add_background_object(create_dvwall1_501(5952, 1312), 2);
    add_background_object(create_dvrockslope4_919(6368, 1872), 2);
    add_background_object(create_dvrockedge2_922(6496, 1880), 2);
    add_background_object(create_dvrockedge1_923(6272, 1872), 2);
    add_background_object(create_dvrockslope1_914(6304, 1872), 2);
    add_background_object(create_dvwall1_501(6816, 1624), 2);
    add_background_object(create_dvwall1_501(6560, 1624), 2);
    add_background_object(create_dvwall1_501(6304, 1624), 2);
    add_background_object(create_dvwall4_504(6192, 1624), 2);
    add_background_object(create_dvwall6_1000(6192, 1696), 2);
    add_background_object(create_dvrockceiling_909(6328, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(6328, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(6200, 1800), 2);
    add_background_object(create_dvrockceiling_909(6200, 1800), 2);
    add_background_object(create_dvrockceiling_909(6584, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(6584, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(6456, 1800), 2);
    add_background_object(create_dvrockceiling_909(6456, 1800), 2);
    add_background_object(create_dvrockceiling_909(6688, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(6688, 1800), 2);
    add_background_object(create_dvrockslope4_919(6912, 1408), 2);
    add_background_object(create_dvrockslope4_918(6784, 1408), 2);
    add_background_object(create_dvrockslope4_919(6656, 1408), 2);
    add_background_object(create_dvrockslope4_918(6528, 1408), 2);
    add_background_object(create_dvrockslope4_919(6400, 1408), 2);
    add_background_object(create_dvrockslope4_918(6272, 1408), 2);
    add_background_object(create_dvrockslope1_914(6208, 1416), 2);
    add_background_object(create_dvwall4_504(6192, 1448), 2);
    add_background_object(create_dvwall6_1000(6192, 1520), 2);
    add_background_object(create_switchwallbase_1046(6088, 2264), 2);
    add_background_object(create_dvwall1_501(5856, 2976), 2);
    add_background_object(create_dvwall1_501(5600, 2976), 2);
    add_background_object(create_dvwall1_501(5856, 3168), 2);
    add_background_object(create_dvwall1_501(6216, 3080), 2);
    add_background_object(create_dvwall1_501(6472, 3080), 2);
    add_background_object(create_dvwall4_504(6096, 2824), 2);
    add_background_object(create_dvwall6_1000(6048, 2944), 2);
    add_background_object(create_dvwall4_504(6040, 3064), 2);
    add_background_object(create_dvwall6_1000(6152, 3080), 2);
    add_background_object(create_dvrockslope4_918(6248, 3064), 2);
    add_background_object(create_dvwalledge2_996(6208, 2888), 2);
    add_background_object(create_dvwalledge2_996(6208, 2952), 2);
    add_background_object(create_dvwalledge2_996(6208, 3016), 2);
    add_background_object(create_dvrockedge1_923(6216, 3072), 2);
    add_background_object(create_dvrockslope4_919(6376, 3064), 2);
    add_background_object(create_dvrockslope4_918(6504, 3064), 2);
    add_background_object(create_levelbackdrop02_893(6664, 3016), 2);
    add_background_object(create_dvrockedge2_922(6632, 3064), 2);
    add_background_object(create_levelbackdrop02_893(6728, 2952), 2);
    add_background_object(create_levelbackdrop02_893(6728, 3016), 2);
    add_background_object(create_dvrockedge2_922(6696, 3000), 2);
    add_background_object(create_dvwalledge1_905(6664, 3016), 2);
    add_background_object(create_dvwalledge1_905(6728, 2952), 2);
    add_background_object(create_dvrockedge1_923(6728, 2936), 2);
    add_background_object(create_dvrockedge1_923(6664, 3000), 2);
    add_background_object(create_dvwall1_501(6728, 3080), 2);
    add_background_object(create_dvwall1_501(6984, 3080), 2);
    add_background_object(create_dvwall1_501(7240, 3080), 2);
    add_background_object(create_dvwall1_501(7496, 3080), 2);
    add_background_object(create_dvwall1_501(7752, 3080), 2);
    add_background_object(create_dvrockslope5_930(6760, 2936), 2);
    add_background_object(create_dvwall4_504(6672, 3040), 2);
    add_background_object(create_dvwall6_1000(6784, 3056), 2);
    add_background_object(create_dvrockslope9_920(6824, 2968), 2);
    add_background_object(create_dvrockslope4_919(6952, 3064), 2);
    add_background_object(create_dvrockslope1_914(7528, 3072), 2);
    add_background_object(create_dvwall7_910(7144, 2952), 2);
    add_background_object(create_dvwall6_903(7336, 2952), 2);
    add_background_object(create_levelbackdrop02_893(7272, 2952), 2);
    add_background_object(create_levelbackdrop02_893(7272, 3016), 2);
    add_background_object(create_dvwall4_504(7240, 2952), 2);
    add_background_object(create_dvwall4_504(7112, 3056), 2);
    add_background_object(create_dvwall6_1000(7360, 3048), 2);
    add_background_object(create_dvrockslope1_914(7272, 2944), 2);
    add_background_object(create_dvrockslope9_920(7400, 2976), 2);
    add_background_object(create_dvrockslope5_930(7336, 2944), 2);
    add_background_object(create_dvrockslope6_931(7144, 2944), 2);
    add_background_object(create_dvrockslope10_929(7080, 2976), 2);
    add_background_object(create_dvwall1_501(7408, 1736), 2);
    add_background_object(create_dvwalledge1_905(7344, 1800), 2);
    add_background_object(create_dvwalledge1_905(7344, 1864), 2);
    add_background_object(create_dvwall1_501(7408, 1544), 2);
    add_background_object(create_dvwalledge1_905(7408, 1544), 2);
    add_background_object(create_dvwall1_501(7408, 1352), 2);
    add_background_object(create_dvwalledge1_905(7408, 1352), 2);
    add_background_object(create_dvwalledge1_905(7408, 1416), 2);
    add_background_object(create_dvwalledge1_905(7408, 1480), 2);
    add_background_object(create_dvcoral6_991(6496, 2976), 2);
    add_background_object(create_dvwall7_910(7656, 2952), 2);
    add_background_object(create_dvwall4_504(7632, 3048), 2);
    add_background_object(create_dvrockslope6_931(7656, 2944), 2);
    add_background_object(create_dvrockslope10_929(7592, 2976), 2);
    add_background_object(create_dvwall8_895(7536, 2760), 2);
    add_background_object(create_levelbackdrop02_893(7536, 2696), 2);
    add_background_object(create_levelbackdrop02_893(7600, 2696), 2);
    add_background_object(create_dvwall4_504(7480, 2736), 2);
    add_background_object(create_dvrockedge2_922(7784, 2944), 2);
    add_background_object(create_dvwalledge2_996(7776, 3000), 2);
    add_background_object(create_dvwalledge2_996(7776, 3016), 2);
    add_background_object(create_dvrockedge1_923(7784, 3064), 2);
    add_background_object(create_dvwall4_504(7936, 3056), 2);
    add_background_object(create_dvwall4_504(7840, 3056), 2);
    add_background_object(create_dvrockedge2_922(8008, 3056), 2);
    add_background_object(create_dvwall4_504(8040, 3056), 2);
    add_background_object(create_dvwall4_504(8152, 3056), 2);
    add_background_object(create_dvrockslope13_1042(7816, 3032), 2);
    add_background_object(create_dvrockedge2_922(7880, 3032), 2);
    add_background_object(create_dvrockedge1_923(7912, 3056), 2);
    add_background_object(create_dvwalledge1_905(8040, 3016), 2);
    add_background_object(create_dvwalledge1_905(8040, 2888), 2);
    add_background_object(create_dvwalledge1_905(8040, 2952), 2);
    add_background_object(create_dvwall1_501(8040, 2696), 2);
    add_background_object(create_dvwalledge1_905(8040, 2824), 2);
    add_background_object(create_dvwall4_504(8040, 2600), 2);
    add_background_object(create_dvwall1_501(8296, 2696), 2);
    add_background_object(create_dvwall1_501(8296, 2888), 2);
    add_background_object(create_dvwall1_501(8296, 3080), 2);
    add_background_object(create_dvwall4_504(8256, 3032), 2);
    add_background_object(create_dvwall4_504(8240, 3112), 2);
    add_background_object(create_dvwall1_501(7408, 1160), 2);
    add_background_object(create_dvwalledge1_905(7408, 1160), 2);
    add_background_object(create_dvwalledge1_905(7408, 1224), 2);
    add_background_object(create_dvwalledge1_905(7408, 1288), 2);
    add_background_object(create_dvwall1_501(7408, 968), 2);
    add_background_object(create_dvwalledge1_905(7408, 968), 2);
    add_background_object(create_dvwalledge1_905(7408, 1032), 2);
    add_background_object(create_dvwalledge1_905(7408, 1096), 2);
    add_background_object(create_dvwall1_501(7408, 776), 2);
    add_background_object(create_dvwalledge1_905(7408, 776), 2);
    add_background_object(create_dvwalledge1_905(7408, 840), 2);
    add_background_object(create_dvwalledge1_905(7408, 904), 2);
    add_background_object(create_dvwall1_501(7408, 584), 2);
    add_background_object(create_dvwalledge1_905(7408, 584), 2);
    add_background_object(create_dvwalledge1_905(7408, 648), 2);
    add_background_object(create_dvwalledge1_905(7408, 712), 2);
    add_background_object(create_dvwall8_895(7720, 2576), 2);
    add_background_object(create_dvwall4_504(7608, 2568), 2);
    add_background_object(create_geyserbase2_1005(7944, 3048), 2);
    add_background_object(create_dvrockceiling_909(7624, 2680), 2);
    add_background_object(create_dvwall6_1000(7536, 2648), 2);
    add_background_object(create_dvceilingoverlay_933(7624, 2680), 2);
    add_background_object(create_dvwalledge2_996(7648, 2440), 2);
    add_background_object(create_dvwalledge2_996(7648, 2504), 2);
    add_background_object(create_dvwalledge1_905(8040, 2568), 2);
    add_background_object(create_dvwalledge1_905(8040, 2632), 2);
    add_background_object(create_dvwalledge1_905(8040, 2760), 2);
    add_background_object(create_bridgeback3_1038(7968, 2416), 2);
    add_background_object(create_bridgeback_1037(7832, 2416), 2);
    add_background_object(create_levelbackdrop7_935(8032, 2528), 2);
    add_background_object(create_levelbackdrop7_935(7824, 2528), 2);
    add_background_object(create_levelbackdrop7_935(7912, 2440), 2);
    add_background_object(create_levelbackdrop7_935(7944, 2440), 2);
    add_background_object(create_bridgeback3_1038(7992, 2464), 2);
    add_background_object(create_bridgeback_1037(7808, 2464), 2);
    add_background_object(create_bridgeback2_1039(7944, 2464), 2);
    add_background_object(create_bridgeback2_1039(7896, 2464), 2);
    add_background_object(create_dvwall2_904(7664, 2120), 2);
    add_background_object(create_dvwall6_1000(7664, 2208), 2);
    add_background_object(create_dvwall4_504(7584, 2296), 2);
    add_background_object(create_dvwalledge2_996(7776, 2120), 2);
    add_background_object(create_dvwalledge2_996(7776, 2184), 2);
    add_background_object(create_dvwalledge2_996(7776, 2248), 2);
    add_background_object(create_dvwall2_904(7664, 1928), 2);
    add_background_object(create_dvwall2_904(7664, 1736), 2);
    add_background_object(create_dvwalledge2_996(7776, 1736), 2);
    add_background_object(create_dvwalledge2_996(7776, 1800), 2);
    add_background_object(create_dvwalledge2_996(7776, 1864), 2);
    add_background_object(create_dvwall2_904(7664, 1544), 2);
    add_background_object(create_dvwalledge2_996(7776, 1544), 2);
    add_background_object(create_dvwalledge2_996(7776, 1608), 2);
    add_background_object(create_dvwalledge2_996(7776, 1672), 2);
    add_background_object(create_dvwall2_904(7664, 1352), 2);
    add_background_object(create_dvwalledge2_996(7776, 1416), 2);
    add_background_object(create_dvwalledge2_996(7776, 1480), 2);
    add_background_object(create_dvwall2_904(7664, 1160), 2);
    add_background_object(create_dvwalledge2_996(7776, 1352), 2);
    add_background_object(create_dvwall2_904(7664, 968), 2);
    add_background_object(create_dvwalledge2_996(7776, 1224), 2);
    add_background_object(create_dvwalledge2_996(7776, 1288), 2);
    add_background_object(create_dvwall2_904(7664, 776), 2);
    add_background_object(create_dvwalledge2_996(7776, 776), 2);
    add_background_object(create_dvwall2_904(7664, 584), 2);
    add_background_object(create_dvwalledge2_996(7776, 584), 2);
    add_background_object(create_dvwalledge2_996(7776, 648), 2);
    add_background_object(create_dvwalledge2_996(7776, 712), 2);
    add_background_object(create_dvwall1_501(8296, 2504), 2);
    add_background_object(create_dvwall6_1000(8184, 2568), 2);
    add_background_object(create_dvwalledge1_905(8296, 2504), 2);
    add_background_object(create_dvwalledge1_905(8040, 2696), 2);
    add_background_object(create_dvverticalbridge_1036(6192, 2080), 2);
    add_background_object(create_dvverticalbridge_1036(6272, 2080), 2);
    add_background_object(create_dvverticalbridge_1036(6192, 2112), 2);
    add_background_object(create_dvverticalbridge_1036(6272, 2112), 2);
    add_background_object(create_dvverticalbridge_1036(6272, 2144), 2);
    add_background_object(create_dvverticalbridge_1036(6192, 2144), 2);
    add_background_object(create_dvwall3_891(8424, 2120), 2);
    add_background_object(create_dvwall3_891(8424, 2312), 2);
    add_background_object(create_dvwalledge1_905(8424, 2248), 2);
    add_background_object(create_dvwalledge1_905(8424, 2184), 2);
    add_background_object(create_dvwalledge1_905(8424, 2120), 2);
    add_background_object(create_dvladder_932(8384, 2112), 2);
    add_background_object(create_dvladder_932(8384, 2144), 2);
    add_background_object(create_dvladder_932(8384, 2176), 2);
    add_background_object(create_dvladder_932(8384, 2208), 2);
    add_background_object(create_dvrockedge1_923(8424, 2112), 2);
    add_background_object(create_switchbase_1004(9224, 248), 2);
    add_background_object(create_dvwall3_891(8424, 1792), 2);
    add_background_object(create_dvwall1_501(8296, 1600), 2);
    add_background_object(create_dvwall9_907(8296, 1856), 2);
    add_background_object(create_levelbackdrop02_893(8296, 1792), 2);
    add_background_object(create_levelbackdrop02_893(8360, 1792), 2);
    add_background_object(create_dvwall6_1000(8384, 1776), 2);
    add_background_object(create_dvwall4_504(8392, 1856), 2);
    add_background_object(create_dvwall6_1000(8432, 2216), 2);
    add_background_object(create_dvwalledge1_905(8424, 2440), 2);
    add_background_object(create_dvwalledge1_905(8424, 2376), 2);
    add_background_object(create_dvwalledge1_905(8424, 2312), 2);
    add_background_object(create_dvladder_932(8384, 2240), 2);
    add_background_object(create_dvwall4_504(8296, 1752), 2);
    add_background_object(create_dvrockedge1_923(736, 1200), 2);
    add_background_object(create_dvrockslope4_918(768, 1192), 2);
    add_background_object(create_dvrockslope4_918(1024, 1192), 2);
    add_background_object(create_dvrockslope4_919(1152, 1192), 2);
    add_background_object(create_dvrockedge2_922(1280, 1200), 2);
    add_background_object(create_dvrockedge1_923(1256, 1264), 2);
    add_background_object(create_dvrockslope1_914(1288, 1264), 2);
    add_background_object(create_dvrockedge2_922(1352, 1264), 2);
    add_background_object(create_dvrockedge1_923(5440, 1304), 2);
    add_background_object(create_dvrockslope4_918(5472, 1296), 2);
    add_background_object(create_dvrockslope1_914(5600, 1296), 2);
    add_background_object(create_dvwalledge2_996(6192, 1368), 2);
    add_background_object(create_dvrockedge1_923(6176, 1416), 2);
    add_background_object(create_dvwalledge1_905(8296, 1600), 2);
    add_background_object(create_dvwalledge1_905(8296, 1664), 2);
    add_background_object(create_dvwalledge1_905(8296, 1728), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvwall1_501(8552, 1600), 2);
    add_background_object(create_dvwall6_1000(8528, 2136), 2);
    add_background_object(create_dvrockslope4_919(8456, 2112), 2);
    add_background_object(create_dvrockslope4_919(8584, 2120), 2);
    add_background_object(create_dvwall4_504(8568, 2272), 2);
    add_background_object(create_dvwall4_504(8680, 2240), 2);
    add_background_object(create_dvwall1_501(8552, 2504), 2);
    add_background_object(create_dvrockslope4_918(8392, 1576), 2);
    add_background_object(create_dvrockslope1_914(8328, 1584), 2);
    add_background_object(create_dvwall1_501(8552, 2696), 2);
    add_background_object(create_dvwall1_501(8552, 1408), 2);
    add_background_object(create_dvrockedge1_923(8296, 1584), 2);
    add_background_object(create_dvwalledge1_905(8544, 1536), 2);
    add_background_object(create_dvwalledge1_905(8544, 1480), 2);
    add_background_object(create_dvwalledge1_905(8544, 1416), 2);
    add_background_object(create_dvrockedge2_922(8520, 1576), 2);
    add_background_object(create_dvwalledge2_996(8792, 1408), 2);
    add_background_object(create_dvwalledge2_996(8792, 1472), 2);
    add_background_object(create_dvwalledge2_996(8792, 1536), 2);
    add_background_object(create_dvwall1_501(8552, 1024), 2);
    add_background_object(create_dvwall1_501(8296, 1024), 2);
    add_background_object(create_dvrockceiling_909(8296, 1200), 2);
    add_background_object(create_dvwalledge2_996(8792, 1088), 2);
    add_background_object(create_dvwalledge2_996(8792, 1152), 2);
    add_background_object(create_dvwalledge2_996(8792, 1024), 2);
    add_background_object(create_dvwall1_501(8040, 1024), 2);
    add_background_object(create_dvwall1_501(7784, 1024), 2);
    add_background_object(create_dvwall4_504(7720, 1088), 2);
    add_background_object(create_dvrockceiling_909(8168, 1200), 2);
    add_background_object(create_dvrockceiling_909(8040, 1200), 2);
    add_background_object(create_dvrockceiling_909(7912, 1200), 2);
    add_background_object(create_dvrockceiling_909(7784, 1200), 2);
    add_background_object(create_dvwall1_501(8552, 1216), 2);
    add_background_object(create_dvwalledge1_905(8544, 1352), 2);
    add_background_object(create_dvwalledge1_905(8544, 1296), 2);
    add_background_object(create_dvwalledge1_905(8544, 1232), 2);
    add_background_object(create_dvwalledge1_905(8544, 1216), 2);
    add_background_object(create_dvrockceiling_909(8424, 1200), 2);
    add_background_object(create_dvwalledge2_996(8792, 1280), 2);
    add_background_object(create_dvwalledge2_996(8792, 1344), 2);
    add_background_object(create_dvwalledge2_996(8792, 1216), 2);
    add_background_object(create_dvwall1_501(8552, 832), 2);
    add_background_object(create_dvwall1_501(8296, 832), 2);
    add_background_object(create_dvwall1_501(8040, 832), 2);
    add_background_object(create_dvwall1_501(7784, 832), 2);
    add_background_object(create_dvwalledge2_996(8792, 896), 2);
    add_background_object(create_dvwalledge2_996(8792, 960), 2);
    add_background_object(create_dvwalledge2_996(8792, 832), 2);
    add_background_object(create_levelbackdrop9_896(8552, 1920), 2);
    add_background_object(create_dvwall4_504(8464, 1848), 2);
    add_background_object(create_dvrockedge2_922(8712, 2128), 2);
    add_background_object(create_dvwall1_501(8808, 2144), 2);
    add_background_object(create_dvwall1_501(8808, 2336), 2);
    add_background_object(create_dvwall4_504(8736, 2344), 2);
    add_background_object(create_dvrockceiling_909(8608, 1776), 2);
    add_background_object(create_dvrockceiling_909(8680, 1776), 2);
    add_background_object(create_dvwall1_501(8808, 1600), 2);
    add_background_object(create_dvwall1_501(9064, 1600), 2);
    add_background_object(create_dvrockceiling_909(8808, 1776), 2);
    add_background_object(create_dvrockceiling_909(8936, 1776), 2);
    add_background_object(create_dvrockedge1_923(8808, 1584), 2);
    add_background_object(create_dvrockslope2_928(8840, 1584), 2);
    add_background_object(create_dvrockslope1_914(8968, 1584), 2);
    add_background_object(create_dvrockedge2_922(9288, 1584), 2);
    add_background_object(create_dvrockslope2_928(9032, 1584), 2);
    add_background_object(create_dvrockslope2_928(9160, 1584), 2);
    add_background_object(create_dvrockceiling_909(9064, 1776), 2);
    add_background_object(create_dvrockceiling_909(9192, 1776), 2);
    add_background_object(create_levelbackdrop02_893(8744, 2080), 2);
    add_background_object(create_dvwalledge1_905(8744, 2080), 2);
    add_background_object(create_levelbackdrop02_893(8808, 2080), 2);
    add_background_object(create_dvwall4_504(8744, 2112), 2);
    add_background_object(create_dvwalledge1_905(8936, 2000), 2);
    add_background_object(create_dvwalledge1_905(8936, 2064), 2);
    add_background_object(create_dvwall6_1000(8832, 2112), 2);
    add_background_object(create_dvwall4_504(8928, 2080), 2);
    add_background_object(create_dvwall1_501(9128, 1928), 2);
    add_background_object(create_dvwall1_501(9064, 2144), 2);
    add_background_object(create_dvwall1_501(9064, 2336), 2);
    add_background_object(create_dvwall1_501(9064, 2000), 2);
    add_background_object(create_dvwall4_504(9008, 2000), 2);
    add_background_object(create_dvrockslope4_919(9288, 1920), 2);
    add_background_object(create_dvrockslope4_919(9160, 1912), 2);
    add_background_object(create_dvwall4_504(9000, 2104), 2);
    add_background_object(create_dvwall4_504(9128, 1952), 2);
    add_background_object(create_dvwall6_1000(9224, 1968), 2);
    add_background_object(create_dvwalledge1_905(9128, 1928), 2);
    add_background_object(create_dvrockedge1_923(9128, 1912), 2);
    add_background_object(create_dvladder_932(8384, 2272), 2);
    add_background_object(create_dvwall1_501(3680, 856), 2);
    add_background_object(create_dvwall1_501(3680, 664), 2);
    add_background_object(create_dvwall1_501(3424, 856), 2);
    add_background_object(create_dvwall1_501(3424, 664), 2);
    add_background_object(create_dvwall1_501(3168, 856), 2);
    add_background_object(create_dvwall1_501(3168, 664), 2);
    add_background_object(create_dvwall1_501(2912, 856), 2);
    add_background_object(create_dvwall1_501(2912, 664), 2);
    add_background_object(create_dvwall1_501(2656, 856), 2);
    add_background_object(create_dvwall1_501(2656, 664), 2);
    add_background_object(create_dvwall1_501(2400, 856), 2);
    add_background_object(create_dvwall1_501(2400, 664), 2);
    add_background_object(create_dvwall1_501(2144, 856), 2);
    add_background_object(create_dvwall1_501(2144, 664), 2);
    add_background_object(create_dvwall1_501(1888, 856), 2);
    add_background_object(create_dvwall1_501(1888, 664), 2);
    add_background_object(create_dvwall1_501(1632, 856), 2);
    add_background_object(create_dvwall1_501(1632, 664), 2);
    add_background_object(create_dvwall1_501(1376, 856), 2);
    add_background_object(create_dvwall1_501(1376, 664), 2);
    add_background_object(create_dvwall1_501(1120, 856), 2);
    add_background_object(create_dvwall1_501(1120, 664), 2);
    add_background_object(create_dvwall1_501(864, 856), 2);
    add_background_object(create_dvwall1_501(864, 664), 2);
    add_background_object(create_dvwall1_501(608, 856), 2);
    add_background_object(create_dvwall1_501(608, 664), 2);
    add_background_object(create_dvwall1_501(352, 856), 2);
    add_background_object(create_dvwall1_501(352, 664), 2);
    add_background_object(create_dvwall1_501(96, 856), 2);
    add_background_object(create_dvwall1_501(96, 664), 2);
    add_background_object(create_dvwall4_504(0, 944), 2);
    add_background_object(create_dvwall4_504(32, 840), 2);
    add_background_object(create_dvwalledge2_996(240, 1272), 2);
    add_background_object(create_dvwalledge2_996(240, 1208), 2);
    add_background_object(create_dvrockceiling_909(256, 1032), 2);
    add_background_object(create_dvrockceiling_909(384, 1032), 2);
    add_background_object(create_dvrockceiling_909(512, 1032), 2);
    add_background_object(create_dvrockceiling_909(640, 1032), 2);
    add_background_object(create_dvrockceiling_909(768, 1032), 2);
    add_background_object(create_dvrockceiling_909(896, 1032), 2);
    add_background_object(create_dvrockceiling_909(1024, 1032), 2);
    add_background_object(create_dvrockceiling_909(1152, 1032), 2);
    add_background_object(create_dvrockceiling_909(1280, 1032), 2);
    add_background_object(create_dvrockceiling_909(1408, 1032), 2);
    add_background_object(create_dvrockceiling_909(1536, 1032), 2);
    add_background_object(create_dvrockceiling_909(1664, 1032), 2);
    add_background_object(create_dvrockceiling_909(1792, 1032), 2);
    add_background_object(create_dvrockceiling_909(1920, 1032), 2);
    add_background_object(create_dvrockceiling_909(2048, 1032), 2);
    add_background_object(create_dvrockceiling_909(2176, 1032), 2);
    add_background_object(create_dvrockceiling_909(2304, 1032), 2);
    add_background_object(create_dvrockceiling_909(2432, 1032), 2);
    add_background_object(create_dvrockceiling_909(2560, 1032), 2);
    add_background_object(create_dvrockceiling_909(2688, 1032), 2);
    add_background_object(create_dvrockceiling_909(2816, 1032), 2);
    add_background_object(create_dvrockceiling_909(2944, 1032), 2);
    add_background_object(create_dvrockceiling_909(3072, 1032), 2);
    add_background_object(create_dvrockceiling_909(3200, 1032), 2);
    add_background_object(create_dvrockceiling_909(3328, 1032), 2);
    add_background_object(create_dvrockceiling_909(3456, 1032), 2);
    add_background_object(create_dvrockceiling_909(3584, 1032), 2);
    add_background_object(create_dvrockceiling_909(3712, 1032), 2);
    add_background_object(create_dvrockceiling_909(3816, 1032), 2);
    add_background_object(create_dvrockceiling_909(5440, 1680), 2);
    add_background_object(create_dvceilingoverlay_933(5440, 1680), 2);
    add_background_object(create_dvrockceiling_909(5568, 1680), 2);
    add_background_object(create_dvceilingoverlay_933(5568, 1680), 2);
    add_background_object(create_dvwall1_501(7072, 1624), 2);
    add_background_object(create_levelbackdrop02_893(7328, 1752), 2);
    add_background_object(create_levelbackdrop02_893(7328, 1688), 2);
    add_background_object(create_levelbackdrop02_893(7344, 1624), 2);
    add_background_object(create_dvwall4_504(7272, 1624), 2);
    add_background_object(create_levelbackdrop02_893(7344, 1752), 2);
    add_background_object(create_dvwall6_1000(7344, 1648), 2);
    add_background_object(create_dvwall4_504(7280, 1688), 2);
    add_background_object(create_dvrockceiling_909(7072, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(7072, 1800), 2);
    add_background_object(create_dvrockceiling_909(7200, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(7200, 1800), 2);
    add_background_object(create_dvrockceiling_909(7280, 1800), 2);
    add_background_object(create_dvceilingoverlay_933(7280, 1800), 2);
    add_background_object(create_dvrockedge1_923(7072, 1616), 2);
    add_background_object(create_dvrockslope4_918(7096, 1608), 2);
    add_background_object(create_dvrockslope4_919(7256, 1608), 2);
    add_background_object(create_dvrockedge2_922(7376, 1616), 2);
    add_background_object(create_dvrockslope1_914(7208, 1608), 2);
    add_background_object(create_dvwall8_895(7792, 1992), 2);
    add_background_object(create_levelbackdrop02_893(7792, 1928), 2);
    add_background_object(create_levelbackdrop02_893(7856, 1928), 2);
    add_background_object(create_dvwalledge2_996(7904, 1928), 2);
    add_background_object(create_dvrockedge2_922(7888, 1912), 2);
    add_background_object(create_dvwall6_1000(7736, 1920), 2);
    add_background_object(create_dvrockedge1_923(7792, 1912), 2);
    add_background_object(create_dvrockslope1_914(7824, 1912), 2);
    add_background_object(create_dvwall4_504(7688, 1992), 2);
    add_background_object(create_dvwall4_504(112, 984), 2);
    add_background_object(create_dvwalledge2_996(240, 1048), 2);
    add_background_object(create_dvwalledge2_996(240, 1080), 2);
    add_background_object(create_dvwalledge2_996(240, 1144), 2);
    add_background_object(create_dvrockceiling_909(128, 1576), 2);
    add_background_object(create_dvceilingoverlay_933(128, 1576), 2);
    add_background_object(create_dvwall9_907(616, 1272), 2);
    add_background_object(create_dvwalledge1_905(744, 1400), 2);
    add_background_object(create_dvrockedge1_923(616, 1256), 2);
    add_background_object(create_levelbackdrop02_893(896, 1144), 2);
    add_background_object(create_levelbackdrop02_893(960, 1144), 2);
    add_background_object(create_levelbackdrop02_893(896, 1080), 2);
    add_background_object(create_levelbackdrop02_893(960, 1080), 2);
    add_background_object(create_levelbackdrop02_893(896, 1016), 2);
    add_background_object(create_levelbackdrop02_893(960, 1016), 2);
    add_background_object(create_dvwall4_504(896, 928), 2);
    add_background_object(create_dvwall4_504(896, 1104), 2);
    add_background_object(create_dvwall6_1000(896, 1024), 2);
    add_background_object(create_dvwalledge1_905(896, 1040), 2);
    add_background_object(create_dvwalledge1_905(896, 1104), 2);
    add_background_object(create_dvwalledge1_905(896, 1152), 2);
    add_background_object(create_dvwalledge2_996(1008, 1048), 2);
    add_background_object(create_dvwalledge2_996(1008, 1112), 2);
    add_background_object(create_dvwalledge2_996(1008, 1160), 2);
    add_background_object(create_dvceilingoverlay2_934(7792, 2088), 2);
    add_background_object(create_dvceilingoverlay2_934(680, 1368), 2);
    add_background_object(create_dvrockedge1_923(352, 1776), 2);
    add_background_object(create_dvrockedge2_922(384, 1776), 2);
    add_background_object(create_dvrockedge1_923(4872, 1888), 2);
    add_background_object(create_dvrockedge2_922(4904, 1888), 2);
    add_background_object(create_dvrockedge1_923(5376, 1832), 2);
    add_background_object(create_dvrockedge2_922(5408, 1832), 2);
    add_background_object(create_dvrockedge1_923(5104, 2104), 2);
    add_background_object(create_dvrockedge2_922(5136, 2104), 2);
    add_background_object(create_levelbackdrop02_893(6944, 2008), 2);
    add_background_object(create_levelbackdrop9_896(6944, 2072), 2);
    add_background_object(create_dvwall4_504(6872, 1992), 2);
    add_background_object(create_dvwall4_504(7376, 1864), 2);
    add_background_object(create_dvwall4_504(7368, 1760), 2);
    add_background_object(create_dvsapling_989(672, 1696), 2);
    add_background_object(create_dvsapling_989(688, 1176), 2);
    add_background_object(create_dvsapling_989(1448, 2608), 2);
    add_background_object(create_dvsapling_989(8192, 2472), 2);
    add_background_object(create_dvladder_932(3040, 2576), 2);
    add_background_object(create_dvladder_932(3040, 2608), 2);
    add_background_object(create_dvladder_932(3040, 2640), 2);
    add_background_object(create_dvladder_932(3040, 2656), 2);
    add_background_object(create_dvceilingoverlay2_934(1792, 2864), 2);
    add_background_object(create_dvceilingoverlay2_934(1808, 2896), 2);
    add_background_object(create_dvceilingoverlay2_934(1824, 2928), 2);
    add_background_object(create_dvceilingoverlay2_934(1856, 2952), 2);
    add_background_object(create_dvceilingoverlay2_934(2504, 2968), 2);
    add_background_object(create_dvceilingoverlay2_934(2560, 2944), 2);
    add_background_object(create_dvceilingoverlay2_934(2576, 2912), 2);
    add_background_object(create_dvrockceiling_909(2176, 2840), 2);
    add_background_object(create_dvceilingoverlay_933(2176, 2840), 2);
    add_background_object(create_dvwalledge1_905(2304, 2848), 2);
    add_background_object(create_dvwalledge1_905(2304, 2912), 2);
    add_background_object(create_dvgrass3_524(-32, 2144), 2);
    add_background_object(create_dvgrass6_1047(96, 2152), 2);
    add_background_object(create_dvgrass2_527(160, 2152), 2);
    add_background_object(create_dvgrass1_526(832, 2344), 2);
    add_background_object(create_dvgrass4_525(864, 2344), 2);
    add_background_object(create_dvgrass2_527(992, 2344), 2);
    add_background_object(create_dvgrass4_525(1144, 2344), 2);
    add_background_object(create_dvgrass2_527(1272, 2344), 2);
    add_background_object(create_dvgrass1_526(1120, 2344), 2);
    add_background_object(create_dvgrass1_526(600, 2688), 2);
    add_background_object(create_dvgrass2_527(888, 2688), 2);
    add_background_object(create_dvgrass3_524(760, 2680), 2);
    add_background_object(create_dvgrass5_528(632, 2680), 2);
    add_background_object(create_dvgrass1_526(1176, 2688), 2);
    add_background_object(create_dvgrass5_528(1208, 2680), 2);
    add_background_object(create_dvgrass3_524(1336, 2680), 2);
    add_background_object(create_dvgrass2_527(1464, 2688), 2);
    add_background_object(create_dvgrass1_526(1704, 2648), 2);
    add_background_object(create_dvgrass6_1047(1736, 2648), 2);
    add_background_object(create_dvgrass2_527(1800, 2648), 2);
    add_background_object(create_dvceilingoverlay_933(1704, 2656), 2);
    add_background_object(create_dvgrass1_526(1936, 2648), 2);
    add_background_object(create_dvgrass6_1047(1968, 2648), 2);
    add_background_object(create_dvgrass2_527(2032, 2648), 2);
    add_background_object(create_dvgrass6_1047(2816, 2120), 2);
    add_background_object(create_dvgrass1_526(2784, 2120), 2);
    add_background_object(create_dvgrass2_527(2880, 2120), 2);
    add_background_object(create_dvgrass2_527(1696, 2144), 2);
    add_background_object(create_dvgrass4_525(1568, 2144), 2);
    add_background_object(create_dvgrass7_940(1440, 2080), 2);
    add_background_object(create_dvgrass6_1047(1376, 2080), 2);
    add_background_object(create_dvgrass1_526(1344, 2080), 2);
    add_background_object(create_dvgrass1_526(1520, 1888), 2);
    add_background_object(create_dvgrass3_524(1552, 1888), 2);
    add_background_object(create_dvgrass5_528(1680, 1888), 2);
    add_background_object(create_dvgrass4_525(1808, 1888), 2);
    add_background_object(create_dvgrass6_1047(1928, 1888), 2);
    add_background_object(create_dvgrass2_527(1984, 1888), 2);
    add_background_object(create_dvgrass1_526(2656, 1744), 2);
    add_background_object(create_dvgrass5_528(2688, 1736), 2);
    add_background_object(create_dvgrass3_524(2816, 1736), 2);
    add_background_object(create_dvgrass5_528(2944, 1736), 2);
    add_background_object(create_dvgrass6_1047(3072, 1736), 2);
    add_background_object(create_dvgrass2_527(3136, 1736), 2);
    add_background_object(create_dvgrass1_526(2528, 1800), 2);
    add_background_object(create_dvgrass6_1047(2560, 1800), 2);
    add_background_object(create_dvgrass2_527(2624, 1800), 2);
    add_background_object(create_dvgrass2_527(3648, 2696), 2);
    add_background_object(create_dvgrass7_940(3520, 2632), 2);
    add_background_object(create_dvgrass6_1047(3456, 2632), 2);
    add_background_object(create_dvgrass1_526(3424, 2632), 2);
    add_background_object(create_dvgrass1_526(3936, 2696), 2);
    add_background_object(create_dvgrass5_528(3968, 2688), 2);
    add_background_object(create_dvgrass5_528(4096, 2680), 2);
    add_background_object(create_dvgrass4_525(4224, 2680), 2);
    add_background_object(create_dvgrass6_1047(4352, 2680), 2);
    add_background_object(create_dvgrass2_527(4416, 2680), 2);
    add_background_object(create_dvgrass1_526(5536, 2264), 2);
    add_background_object(create_dvgrass2_527(5568, 2264), 2);
    add_background_object(create_dvgrass1_526(5696, 2264), 2);
    add_background_object(create_dvgrass4_525(5728, 2264), 2);
    add_background_object(create_dvgrass2_527(5856, 2264), 2);
    add_background_object(create_dvgrass1_526(6080, 2696), 2);
    add_background_object(create_dvgrass5_528(6112, 2688), 2);
    add_background_object(create_dvgrass5_528(6240, 2680), 2);
    add_background_object(create_dvgrass2_527(6368, 2680), 2);
    add_background_object(create_dvgrass2_527(6368, 2328), 2);
    add_background_object(create_dvgrass3_524(6240, 2320), 2);
    add_background_object(create_dvgrass3_524(6112, 2312), 2);
    add_background_object(create_dvgrass1_526(6080, 2312), 2);
    add_background_object(create_dvgrass1_526(6592, 2328), 2);
    add_background_object(create_dvgrass5_528(6624, 2320), 2);
    add_background_object(create_dvgrass2_527(6752, 2320), 2);
    add_background_object(create_dvgrass2_527(7816, 2560), 2);
    add_background_object(create_dvgrass3_524(7688, 2552), 2);
    add_background_object(create_dvgrass1_526(7656, 2552), 2);
    add_background_object(create_dvgrass1_526(8040, 2560), 2);
    add_background_object(create_dvgrass5_528(8072, 2552), 2);
    add_background_object(create_dvgrass6_1047(8200, 2552), 2);
    add_background_object(create_dvgrass2_527(8264, 2552), 2);
    add_background_object(create_dvgrass1_526(8296, 2488), 2);
    add_background_object(create_dvgrass6_1047(8328, 2488), 2);
    add_background_object(create_dvgrass2_527(8392, 2488), 2);
    add_background_object(create_dvgrass1_526(8744, 2072), 2);
    add_background_object(create_dvgrass5_528(8776, 2064), 2);
    add_background_object(create_dvgrass2_527(8904, 2064), 2);
    add_background_object(create_dvgrass2_527(9096, 1992), 2);
    add_background_object(create_dvgrass3_524(8968, 1984), 2);
    add_background_object(create_dvgrass1_526(8936, 1984), 2);
    add_background_object(create_dvladder_932(1384, 1264), 2);
    add_background_object(create_dvladder_932(1384, 1296), 2);
    add_background_object(create_dvladder_932(1384, 1328), 2);
    add_background_object(create_dvladder_932(1384, 1360), 2);
    add_background_object(create_dvladder_932(1384, 1392), 2);
    add_background_object(create_dvladder_932(1384, 1424), 2);
    add_background_object(create_dvwall4_504(704, 1272), 2);
    add_background_object(create_dvrockedge2_922(712, 1256), 2);
    add_background_object(create_dvrockslope1_914(648, 1256), 2);
    add_background_object(create_dvwall6_1000(712, 2040), 2);
    add_background_object(create_dvwall4_504(2616, 1824), 2);
    add_background_object(create_dvgrass5_528(1424, 1864), 2);
    add_background_object(create_dvgrass1_526(1392, 1872), 2);
    add_background_object(create_dvgrass2_527(1552, 1864), 2);
    add_background_object(create_dvrockedge1_923(7112, 2288), 2);
    add_background_object(create_dvceilingoverlay_933(3168, 2504), 2);
    add_background_object(create_dvwalledge2_996(6192, 1304), 2);
    add_background_object(create_dvwall1_501(5952, 1120), 2);
    add_background_object(create_dvwalledge2_996(5944, 1120), 2);
    add_background_object(create_dvwalledge2_996(5944, 1184), 2);
    add_background_object(create_dvwalledge2_996(5944, 1248), 2);
    add_background_object(create_dvrockedge2_922(5920, 1296), 2);
    add_background_object(create_dvwall1_501(5952, 928), 2);
    add_background_object(create_dvwall1_501(5696, 928), 2);
    add_background_object(create_dvwall1_501(5952, 736), 2);
    add_background_object(create_dvwall1_501(5696, 736), 2);
    add_background_object(create_dvwall1_501(5952, 544), 2);
    add_background_object(create_dvwall1_501(5696, 544), 2);
    add_background_object(create_dvwall1_501(5952, 352), 2);
    add_background_object(create_dvwall1_501(5696, 352), 2);
    add_background_object(create_dvwall1_501(5952, 160), 2);
    add_background_object(create_dvwall1_501(5696, 160), 2);
    add_background_object(create_dvwall1_501(5952, -32), 2);
    add_background_object(create_dvwall1_501(5696, -32), 2);
    add_background_object(create_dvrockceiling_909(5824, 1104), 2);
    add_background_object(create_dvrockceiling_909(5696, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5696, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5824, 1104), 2);
    add_background_object(create_dvwall1_501(5440, 928), 2);
    add_background_object(create_dvwall1_501(5440, 736), 2);
    add_background_object(create_dvwall1_501(5440, 544), 2);
    add_background_object(create_dvwall1_501(5440, 352), 2);
    add_background_object(create_dvwall1_501(5440, 160), 2);
    add_background_object(create_dvwall1_501(5440, -32), 2);
    add_background_object(create_dvrockceiling_909(5568, 1104), 2);
    add_background_object(create_dvrockceiling_909(5440, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5440, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5568, 1104), 2);
    add_background_object(create_dvwall1_501(5184, 928), 2);
    add_background_object(create_dvwall1_501(5184, 736), 2);
    add_background_object(create_dvwall1_501(5184, 544), 2);
    add_background_object(create_dvwall1_501(5184, 352), 2);
    add_background_object(create_dvwall1_501(5184, 160), 2);
    add_background_object(create_dvwall1_501(5184, -32), 2);
    add_background_object(create_dvrockceiling_909(5312, 1104), 2);
    add_background_object(create_dvrockceiling_909(5184, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5184, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5312, 1104), 2);
    add_background_object(create_dvwall1_501(4928, 928), 2);
    add_background_object(create_dvwall1_501(4928, 736), 2);
    add_background_object(create_dvwall1_501(4928, 544), 2);
    add_background_object(create_dvwall1_501(4928, 352), 2);
    add_background_object(create_dvwall1_501(4928, 160), 2);
    add_background_object(create_dvwall1_501(4928, -32), 2);
    add_background_object(create_dvrockceiling_909(5056, 1104), 2);
    add_background_object(create_dvrockceiling_909(4928, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4928, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(5056, 1104), 2);
    add_background_object(create_dvwall1_501(4672, 928), 2);
    add_background_object(create_dvwall1_501(4672, 736), 2);
    add_background_object(create_dvwall1_501(4672, 544), 2);
    add_background_object(create_dvwall1_501(4672, 352), 2);
    add_background_object(create_dvwall1_501(4672, 160), 2);
    add_background_object(create_dvwall1_501(4672, -32), 2);
    add_background_object(create_dvrockceiling_909(4800, 1104), 2);
    add_background_object(create_dvrockceiling_909(4672, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4672, 1104), 2);
    add_background_object(create_dvceilingoverlay_933(4800, 1104), 2);
    add_background_object(create_dvrockslope2_928(5664, 1296), 2);
    add_background_object(create_dvrockslope2_928(5792, 1296), 2);
    add_background_object(create_dvwall1_501(4448, 1240), 2);
    add_background_object(create_dvwall1_501(4448, 1048), 2);
    add_background_object(create_dvwall1_501(4448, 856), 2);
    add_background_object(create_dvwall1_501(4448, 664), 2);
    add_background_object(create_dvwall1_501(4448, 472), 2);
    add_background_object(create_dvwall1_501(4448, 280), 2);
    add_background_object(create_dvwall1_501(4448, 88), 2);
    add_background_object(create_dvrockceiling_909(4576, 1416), 2);
    add_background_object(create_dvrockceiling_909(4448, 1416), 2);
    add_background_object(create_dvceilingoverlay_933(4448, 1416), 2);
    add_background_object(create_dvceilingoverlay_933(4576, 1416), 2);
    add_background_object(create_dvceilingoverlay_933(3168, 2504), 2);
    add_background_object(create_dvwalledge1_905(3168, 2448), 2);
    add_background_object(create_dvrockceiling_909(3168, 2504), 2);
    add_background_object(create_dvrockedge1_923(3168, 2704), 2);
    add_background_object(create_dvrockslope2_928(3200, 2704), 2);
    add_background_object(create_dvwall2_904(4704, 2856), 2);
    add_background_object(create_dvrockslope2_928(-240, -176), 2);
    add_background_object(create_dvrockslope2_928(-112, -176), 2);
    add_object(create_objectpetal_319(6761, 2657), 2);
    add_object(create_objectpetal_319(6865, 2657), 2);
    add_object(create_objectpetal_319(6897, 2657), 2);
    add_object(create_objectpetal_319(6985, 2657), 2);
    add_object(create_objectpetal_319(7017, 2657), 2);
    add_object(create_objectpetal_319(7073, 2657), 2);
    add_object(create_objectjumppad_549(5664, 1712), 2);
    add_object(create_objectjumppad_549(5408, 1864), 2);
    add_object(create_objectjumppad_549(5136, 2104), 2);
    add_object(create_objectjumppad_549(4904, 1920), 2);
    add_object(create_objectjumppad_549(4736, 2104), 2);
    add_object(create_objectjumppad_549(384, 1776), 2);
    add_object(create_objectjumppad_549(128, 1704), 2);
    add_object(create_objectjumppad_549(776, 1064), 2);
    add_object(create_objectjumppad_549(520, 1064), 2);
    add_object(create_objectjumppad_549(256, 1328), 2);
    add_object(create_objectjumppad_549(744, 1528), 2);
    add_object(create_objectjumppad_549(680, 1776), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9616, 373), 2);
    add_object(create_playerstartingpoint_375(21, 2125), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_levelfloatingplatform_1048(1008, -152), 2);
    add_object(create_bosssnakebody_1013(3748, -180), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_959(1624, 2455), 2);
    add_object(create_halfcorkscrewright_960(2152, 2455), 2);
    add_object(create_layerchangeswitch_421(1728, 2368), 2);
    add_object(create_layerchangeswitch_421(2032, 2368), 2);
    add_object(create_levelballtunnel1_1049(768, 2296), 2);
    add_object(create_levelgeyserplate_1016(248, 2727), 2);
    add_object(create_bossserpentinehead_966(3780, -184), 2);
    add_object(create_bosssnakehitbox_1017(3836, -136), 2);
    add_object(create_cameratriggerboss_441(9064, 168), 2);
    add_object(create_bosssnakehandler_1020(3824, -112), 2);
    add_object(create_gimmickbridge12logs_370(192, 2096), 2);
    add_object(create_treetrunk_1050(991, 2343), 2);
    add_object(create_yellowspringup_451(192, 2464), 2);
    add_object(create_yellowspringupleft_449(632, 2888), 2);
    add_object(create_enemylimiter_367(541, 2802), 2);
    add_object(create_enemysporepod_1023(527, 2854), 2);
    add_object(create_yellowspringup_451(272, 2328), 2);
    add_object(create_halfcorkscrewleft_959(1624, 2143), 2);
    add_object(create_halfcorkscrewright_960(2152, 2143), 2);
    add_object(create_layerchangeswitch_421(1728, 2056), 2);
    add_object(create_layerchangeswitch_421(2032, 2056), 2);
    add_object(create_enemydragonfly_962(2391, 2044), 2);
    add_object(create_enemyturretus_956(1359, 2304), 2);
    add_object(create_yellowspringupleft_449(2880, 2088), 2);
    add_object(create_enemydragonfly_962(2623, 2020), 2);
    add_object(create_levelvalleyplatform1_957(2144, 1832), 2);
    add_object(create_objectcrystal_296(1069, 2386), 2);
    add_object(create_objectcrystal_296(1069, 2434), 2);
    add_object(create_objectcrystal_296(1069, 2482), 2);
    add_object(create_objectcrystal_296(2733, 2018), 2);
    add_object(create_objectcrystal_296(2701, 2018), 2);
    add_object(create_objectcrystal_296(2669, 2018), 2);
    add_object(create_enemycacteon_1008(760, 2673), 2);
    add_object(create_enemycacteon_1008(2776, 1729), 2);
    add_object(create_enemycacteon_1008(2864, 1729), 2);
    add_object(create_objectpetal_319(1785, 1801), 2);
    add_object(create_objectpetal_319(1697, 1769), 2);
    add_object(create_objectpetal_319(1553, 1777), 2);
    add_object(create_objectpetal_319(1497, 1785), 2);
    add_object(create_yellowspringup_451(1952, 2632), 2);
    add_object(create_yellowspringup_451(1984, 2632), 2);
    add_object(create_yellowspringup_451(2016, 2632), 2);
    add_object(create_objectpetal_319(1969, 2601), 2);
    add_object(create_objectpetal_319(2001, 2601), 2);
    add_object(create_objectpetal_319(2033, 2601), 2);
    add_object(create_objectpetal_319(1033, 2297), 2);
    add_object(create_objectpetal_319(1113, 2297), 2);
    add_object(create_objectpetal_319(1073, 2297), 2);
    add_object(create_levelfloatingplatform_1048(168, 2056), 2);
    add_object(create_levelfloatingplatform_1048(264, 2056), 2);
    add_object(create_levelfloatingplatform_1048(216, 2008), 2);
    add_object(create_waterfallfront2_1051(3200, 1800), 2);
    add_object(create_waterfallfront2_1051(3264, 1800), 2);
    add_object(create_waterfallfront2_1051(3328, 1800), 2);
    add_object(create_waterfallfront2_1051(3392, 1800), 2);
    add_object(create_waterfallfront2_1051(224, 2248), 2);
    add_object(create_waterfallfront2_1051(288, 2248), 2);
    add_object(create_waterfallfront2_1051(352, 2248), 2);
    add_object(create_bubblepatch_824(1607, 2887), 2);
    add_object(create_waterfallfront3_1052(3200, 2159), 2);
    add_object(create_waterfallfront3_1052(3264, 2159), 2);
    add_object(create_waterfallfront3_1052(3328, 2159), 2);
    add_object(create_waterfallfront3_1052(3392, 2159), 2);
    add_object(create_yellowspringup_451(1792, 2632), 2);
    add_object(create_yellowspringup_451(1760, 2632), 2);
    add_object(create_waterfalllog_1029(3296, 1800), 2);
    add_object(create_waterfallfront2_1051(3712, 1672), 2);
    add_object(create_waterfallfront2_1051(3776, 1672), 2);
    add_object(create_waterfallfront2_1051(3840, 1672), 2);
    add_object(create_waterfallfront2_1051(3904, 1672), 2);
    add_object(create_objectcodec_371(1977, 2916), 2);
    add_object(create_objectcrystal_296(1941, 2890), 2);
    add_object(create_objectcrystal_296(1941, 2938), 2);
    add_object(create_objectcrystal_296(2013, 2938), 2);
    add_object(create_objectcrystal_296(2013, 2890), 2);
    add_object(create_bubblepatch_824(2671, 3079), 2);
    add_object(create_levelgeyserplate_1016(3096, 3127), 2);
    add_object(create_levelvalleyplatform1_957(2912, 2136), 2);
    add_object(create_breakablerock_969(2416, 3040), 2);
    add_object(create_breakablerock_969(2384, 3040), 2);
    add_object(create_laddertop_374(3060, 2471), 2);
    add_object(create_levelgeyserplate_1016(2976, 2439), 2);
    add_object(create_waterfallloggenerator_1053(3296, 1779), 2);
    add_object(create_waterfallloggenerator_1053(3808, 1651), 2);
    add_object(create_waterfalllog_1029(3360, 1928), 2);
    add_object(create_waterfalllog_1029(3232, 2056), 2);
    add_object(create_waterfalllog_1029(3808, 1672), 2);
    add_object(create_waterfalllog_1029(3872, 1800), 2);
    add_object(create_waterfalllog_1029(3744, 1928), 2);
    add_object(create_waterfalllog_1029(3808, 2056), 2);
    add_object(create_waterfalllog_1029(3872, 2184), 2);
    add_object(create_waterfalllog_1029(3744, 2312), 2);
    add_object(create_waterfallfront3_1052(3712, 2799), 2);
    add_object(create_waterfallfront3_1052(3776, 2799), 2);
    add_object(create_waterfallfront3_1052(3840, 2799), 2);
    add_object(create_waterfallfront3_1052(3904, 2799), 2);
    add_object(create_monitorrings_424(3328, 2576), 2);
    add_object(create_treefront_1054(3320, 2528), 2);
    add_object(create_objectcrystal_296(3573, 1594), 2);
    add_object(create_objectcrystal_296(3613, 1594), 2);
    add_object(create_objectcrystal_296(3653, 1594), 2);
    add_object(create_waterfallfront2_1051(4224, 2152), 2);
    add_object(create_waterfallfront2_1051(4288, 2152), 2);
    add_object(create_waterfallfront2_1051(4352, 2152), 2);
    add_object(create_waterfallfront2_1051(4416, 2152), 2);
    add_object(create_waterfallloggenerator_1053(4320, 2131), 2);
    add_object(create_waterfalllog_1029(4320, 2152), 2);
    add_object(create_waterfalllog_1029(4384, 2280), 2);
    add_object(create_waterfalllog_1029(4256, 2408), 2);
    add_object(create_gimmickhangingidlesensor_758(4265, 1976), 2);
    add_object(create_treetrunk_1050(5623, -33), 2);
    add_object(create_treetrunk_1050(1855, 1887), 2);
    add_object(create_levelvalleyplatform1_957(2344, 1808), 2);
    add_object(create_objectcodec_371(5921, 2172), 2);
    add_object(create_enemystarflounder_1024(1499, 2836), 2);
    add_object(create_enemystarflounder_1024(1955, 3020), 2);
    add_object(create_enemystarflounder_1024(2059, 2916), 2);
    add_object(create_enemystarflounder_1024(2667, 3028), 2);
    add_object(create_enemystarflounder_1024(1995, 3044), 2);
    add_object(create_enemystarflounder_1024(2651, 3044), 2);
    add_object(create_enemystarflounder_1024(2075, 3036), 2);
    add_object(create_enemystarflounder_1024(3403, 2956), 2);
    add_object(create_enemystarflounder_1024(3787, 2748), 2);
    add_object(create_gimmickbridge12logs_370(6400, 2624), 2);
    add_object(create_enemystarflounder_1024(5931, 2740), 2);
    add_object(create_objectcrystal_296(5893, 2570), 2);
    add_object(create_objectcrystal_296(5933, 2554), 2);
    add_object(create_objectcrystal_296(5981, 2554), 2);
    add_object(create_objectcrystal_296(6021, 2570), 2);
    add_object(create_yellowspringupleft_449(6056, 2744), 2);
    add_object(create_objectcrystal_296(4469, 2082), 2);
    add_object(create_objectcrystal_296(4749, 2082), 2);
    add_object(create_objectcrystal_296(4693, 2082), 2);
    add_object(create_objectcrystal_296(4525, 2082), 2);
    add_object(create_objectcrystal_296(4581, 2074), 2);
    add_object(create_objectcrystal_296(4637, 2074), 2);
    add_object(create_laddertop_374(7324, 2319), 2);
    add_object(create_enemycacteon_1008(7376, 2537), 2);
    add_object(create_enemycacteon_1008(7312, 2601), 2);
    add_object(create_minibosstreddright2_1055(6816, 2616), 2);
    add_object(create_minibosstreddright4_1056(6784, 2584), 2);
    add_object(create_minibosstreddright6_1057(6785, 2567), 2);
    add_object(create_minibosstreddright5_1058(6801, 2575), 2);
    add_object(create_minibosstreddright3_1059(6816, 2640), 2);
    add_object(create_minibosstredd_1060(6768, 2576), 2);
    add_object(create_minibosstreddright1_1061(6816, 2577), 2);
    add_object(create_minibosstreddleft6_1062(6753, 2567), 2);
    add_object(create_minibosstreddleft4_1063(6752, 2584), 2);
    add_object(create_minibosstreddleft5_1064(6737, 2575), 2);
    add_object(create_minibosstreddleft2_1065(6720, 2616), 2);
    add_object(create_minibosstreddleft3_1066(6720, 2640), 2);
    add_object(create_minibosstreddleft1_1067(6720, 2577), 2);
    add_object(create_objectpetal_319(4041, 1561), 2);
    add_object(create_objectpetal_319(4009, 1529), 2);
    add_object(create_objectpetal_319(3977, 1561), 2);
    add_object(create_breakablerock_969(6744, 2640), 2);
    add_object(create_breakablerock_969(6848, 2640), 2);
    add_object(create_breakablerock_969(6880, 2640), 2);
    add_object(create_breakablerock_969(7000, 2640), 2);
    add_object(create_breakablerock_969(7056, 2640), 2);
    add_object(create_breakablerock_969(6968, 2640), 2);
    add_object(create_enemydragonfly_962(6359, 2588), 2);
    add_object(create_gimmickbridge12logs_370(6400, 2272), 2);
    add_object(create_gimmickhangingidlesensor_758(6945, 2160), 2);
    add_object(create_objectcrystal_296(7053, 2210), 2);
    add_object(create_objectcrystal_296(7005, 2194), 2);
    add_object(create_objectcrystal_296(6845, 2170), 2);
    add_object(create_objectcrystal_296(6805, 2178), 2);
    add_object(create_gimmickboulder_1068(6240, 2136), 2);
    add_object(create_enemyturretus_956(6231, 2296), 2);
    add_object(create_breakablerock_969(6280, 1832), 2);
    add_object(create_objectcrystal_296(6229, 1930), 2);
    add_object(create_objectcrystal_296(6253, 1930), 2);
    add_object(create_objectcrystal_296(6229, 1954), 2);
    add_object(create_objectcrystal_296(6253, 1954), 2);
    add_object(create_objectcrystal_296(6229, 1978), 2);
    add_object(create_objectcrystal_296(6253, 1978), 2);
    add_object(create_objectcrystal_296(6229, 1906), 2);
    add_object(create_objectcrystal_296(6253, 1906), 2);
    add_object(create_objectcrystal_296(6229, 1882), 2);
    add_object(create_objectcrystal_296(6253, 1882), 2);
    add_object(create_monitor1up_427(6576, 1904), 2);
    add_object(create_objectpetal_319(7385, 2433), 2);
    add_object(create_objectpetal_319(7385, 2393), 2);
    add_object(create_objectpetal_319(7385, 2353), 2);
    add_object(create_breakablerock_969(6312, 1832), 2);
    add_object(create_switchwallplate_1069(6088, 2264), 2);
    add_object(create_switchtrapdoor_1070(6200, 2168), 2);
    add_object(create_bubblepatch_824(6255, 3071), 2);
    add_object(create_enemystarflounder_1024(6667, 2956), 2);
    add_object(create_enemystarflounder_1024(6635, 3012), 2);
    add_object(create_enemystarflounder_1024(7627, 2948), 2);
    add_object(create_enemystarflounder_1024(7539, 2972), 2);
    add_object(create_enemystarflounder_1024(7587, 3004), 2);
    add_object(create_objectcrystal_296(6845, 2962), 2);
    add_object(create_objectcrystal_296(6877, 2994), 2);
    add_object(create_objectcrystal_296(6909, 3026), 2);
    add_object(create_objectcrystal_296(7109, 3042), 2);
    add_object(create_objectcrystal_296(7141, 3018), 2);
    add_object(create_objectcrystal_296(7173, 2986), 2);
    add_object(create_objectcrystal_296(7413, 2962), 2);
    add_object(create_objectcrystal_296(7445, 2994), 2);
    add_object(create_objectcrystal_296(7477, 3026), 2);
    add_object(create_levelgeyserplate_1016(7976, 3047), 2);
    add_object(create_gimmickbridge12logs_370(7848, 2504), 2);
    add_object(create_levelfloatingplatform_1048(7824, 2464), 2);
    add_object(create_levelfloatingplatform_1048(7920, 2464), 2);
    add_object(create_levelfloatingplatform_1048(7848, 2416), 2);
    add_object(create_levelfloatingplatform_1048(7896, 2416), 2);
    add_object(create_levelfloatingplatform_1048(7872, 2368), 2);
    add_object(create_laddertop_374(8404, 2135), 2);
    add_object(create_switchpressureplate_770(9224, 248), 2);
    add_object(create_switchdoor_1071(9288, 136), 2);
    add_object(create_monitorrings_424(7928, 2341), 2);
    add_object(create_objectcodec_371(3497, 2052), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 328), 2);
    add_object(create_shieldwood_330(-140, 340), 2);
    add_object(create_shieldmagnetic_334(-124, 348), 2);
    add_object(create_shieldwater_335(-76, 348), 2);
    add_object(create_shieldflamefront_333(-68, 340), 2);
    add_object(create_monitorfireshield_345(8376, 1552), 2);
    add_object(create_objectpetal_319(8521, 1561), 2);
    add_object(create_objectpetal_319(8489, 1561), 2);
    add_object(create_objectpetal_319(8457, 1561), 2);
    add_object(create_objectcrystal_296(221, 2130), 2);
    add_object(create_objectcrystal_296(357, 2130), 2);
    add_object(create_objectcrystal_296(325, 2130), 2);
    add_object(create_objectcrystal_296(253, 2130), 2);
    add_object(create_gimmickbamboospike3_1072(8848, 2012), 2);
    add_object(create_gimmickbamboospike2_1073(8848, 2016), 2);
    add_object(create_gimmickbamboospike4_1074(8848, 1960), 2);
    add_object(create_gimmickbamboospike3_1072(9040, 1932), 2);
    add_object(create_gimmickbamboospike2_1073(9040, 1936), 2);
    add_object(create_gimmickbamboospike4_1074(9040, 1880), 2);
    add_object(create_gimmickbamboospike3_1072(8512, 2060), 2);
    add_object(create_gimmickbamboospike2_1073(8512, 2064), 2);
    add_object(create_gimmickbamboospike4_1074(8512, 2008), 2);
    add_object(create_yellowspringup_451(8392, 2472), 2);
    add_object(create_objectcrystal_296(8725, 2082), 2);
    add_object(create_objectcrystal_296(8701, 2082), 2);
    add_object(create_objectcrystal_296(8701, 2114), 2);
    add_object(create_objectcrystal_296(8725, 2114), 2);
    add_object(create_monitorearthshield_343(712, 1224), 2);
    add_object(create_objectpetal_319(5673, 1737), 2);
    add_object(create_objectpetal_319(5649, 1737), 2);
    add_object(create_objectpetal_319(5673, 1761), 2);
    add_object(create_objectpetal_319(5649, 1761), 2);
    add_object(create_objectjumppad_549(7344, 1952), 2);
    add_object(create_objectjumppad_549(7072, 1952), 2);
    add_object(create_objectpetal_319(5673, 1785), 2);
    add_object(create_objectpetal_319(5649, 1785), 2);
    add_object(create_objectcrystal_296(7213, 1954), 2);
    add_object(create_objectcrystal_296(7189, 1930), 2);
    add_object(create_objectcrystal_296(7237, 1930), 2);
    add_object(create_objectcrystal_296(7165, 1954), 2);
    add_object(create_objectcrystal_296(7261, 1954), 2);
    add_object(create_objectcrystal_296(7189, 1978), 2);
    add_object(create_objectcrystal_296(7237, 1978), 2);
    add_object(create_objectjumppad_549(7408, 2200), 2);
    add_object(create_monitorcrystals_341(7792, 1880), 2);
    add_object(create_monitorkeystone_581(3904, 1256), 2);
    add_object(create_monitorearthshield_343(1024, 1168), 2);
    add_object(create_objectcrystal_296(621, 1170), 2);
    add_object(create_objectcrystal_296(597, 1234), 2);
    add_object(create_objectcrystal_296(605, 1202), 2);
    add_object(create_objectcrystal_296(597, 1274), 2);
    add_object(create_objectcrystal_296(605, 1306), 2);
    add_object(create_objectcrystal_296(621, 1338), 2);
    add_object(create_objectcrystal_296(1045, 1082), 2);
    add_object(create_objectcrystal_296(1085, 1082), 2);
    add_object(create_objectcrystal_296(1125, 1082), 2);
    add_object(create_objectcrystal_296(373, 1642), 2);
    add_object(create_objectcrystal_296(397, 1642), 2);
    add_object(create_objectcodec_371(529, 2892), 2);
    add_object(create_laddertop_374(1404, 1287), 2);
    add_object(create_objectcrystal_296(7901, 2450), 2);
    add_object(create_objectcrystal_296(7989, 2450), 2);
    add_object(create_objectcrystal_296(7877, 2450), 2);
    add_object(create_objectcrystal_296(8013, 2450), 2);
    add_object(create_objectpetal_319(4265, 2001), 2);
    add_object(create_objectpetal_319(1585, 1825), 2);
    add_object(create_objectpetal_319(1649, 1785), 2);
    add_object(create_objectpetal_319(1681, 1809), 2);
    add_object(create_objectcrystal_296(2421, 2306), 2);
    add_object(create_objectcrystal_296(2469, 2298), 2);
    add_object(create_objectcrystal_296(2517, 2298), 2);
    add_object(create_objectcrystal_296(2565, 2298), 2);
    add_object(create_objectcrystal_296(5621, 2290), 2);
    add_object(create_objectcrystal_296(5621, 2322), 2);
    add_object(create_objectcrystal_296(141, 1938), 2);
    add_object(create_objectcrystal_296(141, 1970), 2);
    add_object(create_objectcrystal_296(7965, 3034), 2);
    add_object(create_objectcrystal_296(7989, 3034), 2);
    add_object(create_monitorwatershield_344(64, 2696), 2);
    add_object(create_monitorkeystone_581(4448, 1768), 2);
    add_object(create_monitorearthshield_343(5624, 1264), 2);
    add_object(create_monitorwoodshield_342(5704, 1264), 2);
    add_object(create_monitorwatershield_344(5784, 1264), 2);
    add_object(create_monitorfireshield_345(5864, 1264), 2);
    add_object(create_pushableblock2_1028(-208, -177), 2);
    add_object(create_objectfuel_547(884, 1180), 2);
    add_object(create_monitorkeystone_581(272, 1981), 2);
    add_object(create_enemytreddpushleft2_1075(6696, 2584), 2);
    add_object(create_enemytreddpushleft_1076(7136, 2584), 2);
    add_object(create_objecttaostone_551(3379, 2962), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_dvwall3_891(1824, 2200), 3);
    add_background_object(create_dvwall3_891(1824, 2008), 3);
    add_background_object(create_levelbackdrop02_893(1824, 1960), 3);
    add_background_object(create_levelbackdrop02_893(1888, 1960), 3);
    add_background_object(create_dvwall6_1000(1824, 1944), 3);
    add_background_object(create_dvwalledge1_905(1824, 2328), 3);
    add_background_object(create_dvwalledge1_905(1824, 2264), 3);
    add_background_object(create_dvwalledge1_905(1824, 2200), 3);
    add_background_object(create_dvwalledge1_905(1824, 2136), 3);
    add_background_object(create_dvwalledge1_905(1824, 2072), 3);
    add_background_object(create_dvwalledge1_905(1824, 2008), 3);
    add_background_object(create_dvwalledge2_996(1936, 2328), 3);
    add_background_object(create_dvwalledge2_996(1936, 2264), 3);
    add_background_object(create_dvwalledge2_996(1936, 2200), 3);
    add_background_object(create_dvwalledge2_996(1936, 2136), 3);
    add_background_object(create_dvwalledge2_996(1936, 2072), 3);
    add_background_object(create_dvwalledge2_996(1936, 2008), 3);
    add_background_object(create_dvwalledge1_905(1824, 1944), 3);
    add_background_object(create_dvwalledge2_996(1936, 1944), 3);
    add_background_object(create_dvwall1_501(3168, 2136), 3);
    add_background_object(create_dvrockslope4_918(3192, 2112), 3);
    add_background_object(create_dvrockedge1_923(3160, 2120), 3);
    add_background_object(create_dvrockslope4_919(3320, 2112), 3);
    add_background_object(create_dvwall1_501(3680, 2800), 3);
    add_background_object(create_dvwall1_501(3680, 2904), 3);
    add_background_object(create_dvwall4_504(3872, 2792), 3);
    add_background_object(create_dvwall4_504(3632, 2800), 3);
    add_background_object(create_dvrockslope1_914(3840, 2776), 3);
    add_background_object(create_dvrockslope4_918(3712, 2776), 3);
    add_background_object(create_dvrockedge2_922(3904, 2776), 3);
    add_background_object(create_dvrockedge1_923(3680, 2784), 3);
    add_background_object(create_dvwall1_501(4192, 2704), 3);
    add_background_object(create_dvwall1_501(4192, 2896), 3);
    add_background_object(create_dvwall4_504(4408, 2688), 3);
    add_background_object(create_dvwall6_1000(4400, 2800), 3);
    add_background_object(create_dvwalledge1_905(4448, 2640), 3);
    add_background_object(create_dvrockceiling_909(6632, 2864), 3);
    add_background_object(create_dvrockceiling_909(6760, 2864), 3);
    add_background_object(create_dvrockceiling_909(6888, 2864), 3);
    add_background_object(create_dvrockceiling_909(7016, 2864), 3);
    add_background_object(create_dvrockceiling_909(7144, 2864), 3);
    add_background_object(create_dvrockceiling_909(7272, 2864), 3);
    add_background_object(create_dvrockceiling_909(7400, 2864), 3);
    add_background_object(create_dvrockslope4_918(6248, 3064), 3);
    add_background_object(create_dvrockedge1_923(6216, 3072), 3);
    add_background_object(create_dvrockslope4_919(6376, 3064), 3);
    add_background_object(create_dvrockslope4_918(6504, 3064), 3);
    add_background_object(create_dvrockedge2_922(6632, 3064), 3);
    add_background_object(create_dvrockceiling_909(8424, 1960), 3);
    add_background_object(create_dvrockedge1_923(8680, 2192), 3);
    add_background_object(create_dvrockslope4_919(9224, 1984), 3);
    add_background_object(create_dvrockedge1_923(8472, 2248), 3);
    add_background_object(create_dvrockedge2_922(8632, 2240), 3);
    add_background_object(create_dvtree4_892(8384, 2080), 3);
    add_background_object(create_dvrockslope4_918(8504, 2240), 3);
    add_background_object(create_dvtree2_901(9184, 1816), 3);
    add_background_object(create_dvbackrock2_908(8824, 2096), 3);
    add_background_object(create_dvtree2_901(8888, 2008), 3);
    add_background_object(create_dvwall4_504(9048, 2112), 3);
    add_background_object(create_dvwall4_504(9016, 2144), 3);
    add_background_object(create_dvrockslope10_929(8968, 2080), 3);
    add_background_object(create_dvrockslope6_931(9096, 1984), 3);
    add_background_object(create_dvtree5_897(8760, 2136), 3);
    add_background_object(create_dvrockslope4_918(8840, 2176), 3);
    add_background_object(create_dvrockslope4_918(8712, 2184), 3);
    add_background_object(create_dvrockceiling_909(6632, 2856), 3);
    add_background_object(create_dvrockceiling_909(6696, 2856), 3);
    add_background_object(create_dvrockceiling_909(6824, 2856), 3);
    add_background_object(create_dvrockceiling_909(6952, 2856), 3);
    add_background_object(create_dvrockceiling_909(7080, 2856), 3);
    add_background_object(create_dvrockceiling_909(7208, 2856), 3);
    add_background_object(create_dvrockceiling_909(7464, 2856), 3);
    add_background_object(create_dvgrass5_528(4096, 2680), 3);
    add_background_object(create_dvgrass4_525(4224, 2680), 3);
    add_background_object(create_dvgrass6_1047(4352, 2680), 3);
    add_background_object(create_dvgrass2_527(4416, 2680), 3);
    add_background_object(create_dvrockceiling_909(7336, 2856), 3);
    add_background_object(create_dvwall3_891(1824, 2392), 3);
    add_background_object(create_dvwalledge1_905(1824, 2456), 3);
    add_background_object(create_dvwalledge1_905(1824, 2392), 3);
    add_background_object(create_dvwalledge2_996(1936, 2456), 3);
    add_background_object(create_dvwalledge2_996(1936, 2392), 3);
    add_background_object(create_dvwalledge2_996(1936, 2520), 3);
    add_background_object(create_dvwalledge1_905(1824, 2520), 3);
    add_object(create_waterfallfront_1077(224, 2264), 3);
    add_object(create_waterfallfront_1077(288, 2264), 3);
    add_object(create_waterfallfront_1077(352, 2264), 3);
    add_object(create_waterfallfront_1077(224, 2360), 3);
    add_object(create_waterfallfront_1077(288, 2360), 3);
    add_object(create_waterfallfront_1077(352, 2360), 3);
    add_object(create_waterfallfront_1077(224, 2456), 3);
    add_object(create_waterfallfront_1077(288, 2456), 3);
    add_object(create_waterfallfront_1077(352, 2456), 3);
    add_object(create_waterfallfront_1077(224, 2552), 3);
    add_object(create_waterfallfront_1077(288, 2552), 3);
    add_object(create_waterfallfront_1077(352, 2552), 3);
    add_object(create_waterfallfront_1077(224, 2648), 3);
    add_object(create_waterfallfront_1077(288, 2648), 3);
    add_object(create_waterfallfront_1077(352, 2648), 3);
    add_object(create_waterfallfront_1077(3200, 1816), 3);
    add_object(create_waterfallfront_1077(3264, 1816), 3);
    add_object(create_waterfallfront_1077(3328, 1816), 3);
    add_object(create_waterfallfront_1077(3392, 1816), 3);
    add_object(create_waterfallfront_1077(3200, 1912), 3);
    add_object(create_waterfallfront_1077(3264, 1912), 3);
    add_object(create_waterfallfront_1077(3328, 1912), 3);
    add_object(create_waterfallfront_1077(3392, 1912), 3);
    add_object(create_waterfallfront_1077(3200, 2008), 3);
    add_object(create_waterfallfront_1077(3264, 2008), 3);
    add_object(create_waterfallfront_1077(3328, 2008), 3);
    add_object(create_waterfallfront_1077(3392, 2008), 3);
    add_object(create_waterfallfront_1077(3200, 2104), 3);
    add_object(create_waterfallfront_1077(3264, 2104), 3);
    add_object(create_waterfallfront_1077(3328, 2104), 3);
    add_object(create_waterfallfront_1077(3392, 2104), 3);
    add_object(create_waterfallfront_1077(3200, 2200), 3);
    add_object(create_waterfallfront_1077(3264, 2200), 3);
    add_object(create_waterfallfront_1077(3328, 2200), 3);
    add_object(create_waterfallfront_1077(3392, 2200), 3);
    add_object(create_waterfallfront_1077(3200, 2272), 3);
    add_object(create_waterfallfront_1077(3264, 2272), 3);
    add_object(create_waterfallfront_1077(3328, 2272), 3);
    add_object(create_waterfallfront_1077(3392, 2272), 3);
    add_object(create_waterfallfront_1077(3712, 1784), 3);
    add_object(create_waterfallfront_1077(3776, 1784), 3);
    add_object(create_waterfallfront_1077(3840, 1784), 3);
    add_object(create_waterfallfront_1077(3904, 1784), 3);
    add_object(create_waterfallfront_1077(3712, 1880), 3);
    add_object(create_waterfallfront_1077(3776, 1880), 3);
    add_object(create_waterfallfront_1077(3840, 1880), 3);
    add_object(create_waterfallfront_1077(3904, 1880), 3);
    add_object(create_waterfallfront_1077(3712, 1976), 3);
    add_object(create_waterfallfront_1077(3776, 1976), 3);
    add_object(create_waterfallfront_1077(3840, 1976), 3);
    add_object(create_waterfallfront_1077(3904, 1976), 3);
    add_object(create_waterfallfront_1077(3712, 2072), 3);
    add_object(create_waterfallfront_1077(3776, 2072), 3);
    add_object(create_waterfallfront_1077(3840, 2072), 3);
    add_object(create_waterfallfront_1077(3904, 2072), 3);
    add_object(create_waterfallfront_1077(3712, 2168), 3);
    add_object(create_waterfallfront_1077(3776, 2168), 3);
    add_object(create_waterfallfront_1077(3840, 2168), 3);
    add_object(create_waterfallfront_1077(3904, 2168), 3);
    add_object(create_waterfallfront_1077(3712, 2264), 3);
    add_object(create_waterfallfront_1077(3776, 2264), 3);
    add_object(create_waterfallfront_1077(3840, 2264), 3);
    add_object(create_waterfallfront_1077(3904, 2264), 3);
    add_object(create_waterfallfront_1077(3712, 1688), 3);
    add_object(create_waterfallfront_1077(3776, 1688), 3);
    add_object(create_waterfallfront_1077(3840, 1688), 3);
    add_object(create_waterfallfront_1077(3904, 1688), 3);
    add_object(create_waterfallfront_1077(3712, 2360), 3);
    add_object(create_waterfallfront_1077(3776, 2360), 3);
    add_object(create_waterfallfront_1077(3840, 2360), 3);
    add_object(create_waterfallfront_1077(3904, 2360), 3);
    add_object(create_waterfallfront_1077(3712, 2456), 3);
    add_object(create_waterfallfront_1077(3776, 2456), 3);
    add_object(create_waterfallfront_1077(3840, 2456), 3);
    add_object(create_waterfallfront_1077(3904, 2456), 3);
    add_object(create_waterfallfront_1077(3712, 2552), 3);
    add_object(create_waterfallfront_1077(3776, 2552), 3);
    add_object(create_waterfallfront_1077(3840, 2552), 3);
    add_object(create_waterfallfront_1077(3904, 2552), 3);
    add_object(create_waterfallfront_1077(3712, 2648), 3);
    add_object(create_waterfallfront_1077(3776, 2648), 3);
    add_object(create_waterfallfront_1077(3840, 2648), 3);
    add_object(create_waterfallfront_1077(3904, 2648), 3);
    add_object(create_waterfallfront_1077(3200, 2368), 3);
    add_object(create_waterfallfront_1077(3264, 2368), 3);
    add_object(create_waterfallfront_1077(3328, 2368), 3);
    add_object(create_waterfallfront_1077(3392, 2368), 3);
    add_object(create_waterfallfront_1077(3200, 2464), 3);
    add_object(create_waterfallfront_1077(3264, 2464), 3);
    add_object(create_waterfallfront_1077(3328, 2464), 3);
    add_object(create_waterfallfront_1077(3392, 2464), 3);
    add_object(create_waterfallfront_1077(3200, 2560), 3);
    add_object(create_waterfallfront_1077(3264, 2560), 3);
    add_object(create_waterfallfront_1077(3328, 2560), 3);
    add_object(create_waterfallfront_1077(3392, 2560), 3);
    add_object(create_waterfallfront_1077(3200, 2656), 3);
    add_object(create_waterfallfront_1077(3264, 2656), 3);
    add_object(create_waterfallfront_1077(3328, 2656), 3);
    add_object(create_waterfallfront_1077(3392, 2656), 3);
    add_object(create_waterfallfront_1077(4224, 2552), 3);
    add_object(create_waterfallfront_1077(4288, 2552), 3);
    add_object(create_waterfallfront_1077(4352, 2552), 3);
    add_object(create_waterfallfront_1077(4416, 2552), 3);
    add_object(create_waterfallfront_1077(4224, 2648), 3);
    add_object(create_waterfallfront_1077(4288, 2648), 3);
    add_object(create_waterfallfront_1077(4352, 2648), 3);
    add_object(create_waterfallfront_1077(4416, 2648), 3);
    add_object(create_waterfallfront_1077(4224, 2360), 3);
    add_object(create_waterfallfront_1077(4288, 2360), 3);
    add_object(create_waterfallfront_1077(4352, 2360), 3);
    add_object(create_waterfallfront_1077(4416, 2360), 3);
    add_object(create_waterfallfront_1077(4224, 2456), 3);
    add_object(create_waterfallfront_1077(4288, 2456), 3);
    add_object(create_waterfallfront_1077(4352, 2456), 3);
    add_object(create_waterfallfront_1077(4416, 2456), 3);
    add_object(create_waterfallfront_1077(4224, 2168), 3);
    add_object(create_waterfallfront_1077(4288, 2168), 3);
    add_object(create_waterfallfront_1077(4352, 2168), 3);
    add_object(create_waterfallfront_1077(4416, 2168), 3);
    add_object(create_waterfallfront_1077(4224, 2264), 3);
    add_object(create_waterfallfront_1077(4288, 2264), 3);
    add_object(create_waterfallfront_1077(4352, 2264), 3);
    add_object(create_waterfallfront_1077(4416, 2264), 3);
    add_object(create_waterfallfront4_1078(4160, 2680), 3);
    add_object(create_waterfallfront4_1078(4368, 2680), 3);
    add_object(create_waterfallfront4_1078(4224, 2680), 3);
    add_object(create_waterfallfront4_1078(4296, 2680), 3);
    add_object(create_waterfallfront4_1078(3648, 2680), 3);
    add_object(create_waterfallfront4_1078(3856, 2680), 3);
    add_object(create_waterfallfront4_1078(3712, 2680), 3);
    add_object(create_waterfallfront4_1078(3784, 2680), 3);
    add_object(create_waterfallfront4_1078(3136, 2680), 3);
    add_object(create_waterfallfront4_1078(3344, 2680), 3);
    add_object(create_waterfallfront4_1078(3200, 2680), 3);
    add_object(create_waterfallfront4_1078(3272, 2680), 3);
    add_object(create_waterfallfront4_1078(168, 2680), 3);
    add_object(create_waterfallfront4_1078(304, 2680), 3);
    add_object(create_waterfallfront4_1078(240, 2680), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_background_object(create_dvwall1_501(4448, -104), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(9056, 383), 5);
    add_object(create_cameralimitbossleft_438(9016, 256), 5);
    add_object(create_cameralimitbossright_439(9127, 256), 5);
    add_object(create_cameralimitbosstop_440(9072, 128), 5);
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
    add_object(create_bubblepatch_824(-544, 95), 5);
    add_object(create_mediumbubble_787(-518, 82), 5);
    add_object(create_bigbubble_445(-496, 80), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 216), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(308, 19), 6);
    add_object(create_guitimermilli2_378(298, 19), 6);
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
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_background_object(create_dvwall1_501(7840, 192), 7);
    add_background_object(create_dvwall3_891(8096, 256), 7);
    add_background_object(create_dvwall3_891(8096, 64), 7);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_waterfall_snake_running = false;
    loop_waterfall_snake_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_waterfalllog_running = false;
    loop_waterfalllog_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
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
    loop_trunk_running = false;
    loop_trunk_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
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
    loop_sporepod_running = false;
    loop_sporepod_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_22, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_22, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_22, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_22, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_22, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_22, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_22, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_22, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_22, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_22, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_22, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_22, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_22, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_22, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_22, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_22, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_22, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_22, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_22, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_22, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_22, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_22, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_22, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_22, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_22, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_22, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_22, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_22, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_22, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_22, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_22, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_22, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_22, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_22, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_22, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_22, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_22, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_22, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_22, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_22, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_22, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_22, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_22, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_22, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_22, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_22, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_22, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_22, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_22, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_22, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_22, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_22, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_22, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_22, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1621_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    once_condition_1618_22 = false;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_1505_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = false;
    not_always_1524_21 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    once_condition_137_0 = false;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    not_always_1525_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    not_always_1545_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1138_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    once_condition_1852_22 = false;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_175_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1548_20 = loop_count;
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
    not_always_1532_22 = loop_count;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1546_20 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1540_22 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1926_22 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1756_21 = loop_count;
    not_always_1407_13 = loop_count;
    not_always_1549_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_45_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1529_22 = loop_count;
    not_always_841_13 = loop_count;
    not_always_102_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1530_22 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    once_condition_1610_22 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_1527_22 = loop_count;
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
    not_always_1537_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_1531_22 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1538_22 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1528_22 = loop_count;
    not_always_1539_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1568_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1536_22 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_1547_20 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1532_13 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    not_always_1535_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_62_0 = false;
    once_condition_35_13 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_5316()
{
    // event 1744_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1744_23_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1744_23_end;
        FrameObject * single_instance_1744_23_0; single_instance_1744_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1744_23_0 == NULL)
                    single_instance_1744_23_0 = new_obj;
            }
        }
        if (single_instance_1744_23_0 == NULL) {
            single_instance_1744_23_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1744_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1744_23_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1744_23_0))->set_direction(5+loop_spawn_rings_index);
        ((Active*)((Active*)single_instance_1744_23_0))->alterables->values.set(0, 2);
    }
    event_1744_23_end: ;
}
void Frames::loop_spawn_rings_23()
{
    event_func_1304();
    event_func_1305();
    event_func_5316();
}
void Frames::event_func_5317()
{
    // event 1860_23
    {
        if (!(group_main_engine_1)) goto event_1860_23_end;
        next_frame = 22 + 0;    
    
    }
    event_1860_23_end: ;
}
void Frames::loop_death_23()
{
    event_func_5317();
}
void Frames::event_func_5318()
{
    // event 2085_23
    {
        if (!(group_pause_1)) goto event_2085_23_end;
        if (!((global_values->get(1)) == (5))) goto event_2085_23_end;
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
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossbouncemode_1098_instances.clear_selection();
        for (ObjectIterator it(bossbouncemode_1098_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        littlebubble_1084_instances.clear_selection();
        for (ObjectIterator it(littlebubble_1084_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2085_23_end: ;
}
void Frames::loop_weaponpause_23()
{
    event_func_5318();
    event_func_4717();
}
void Frames::event_func_5319()
{
    // event 1806_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1806_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1806_23_end;
        
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1806_23_end: ;
}
void Frames::event_func_5320()
{
    // event 1829_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1829_23_end;
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1013_instances.has_selection()) goto event_1829_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (-8))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1829_23_end;
        
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(40*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1013_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1829_23_end: ;
}
void Frames::loop_movesnake_23()
{
    event_func_5319();
    event_func_5320();
}
void Frames::event_func_5321()
{
    // event 2099_23
    {
        if (!(group_pause_1)) goto event_2099_23_end;
        next_frame = 22 + 0;    
    
    }
    event_2099_23_end: ;
}
void Frames::event_func_5322()
{
    // event 2112_23
    {
        if (!(group_torque_weapon_pause_1)) goto event_2112_23_end;
        next_frame = (index+1-0)-1-1 + 0;    
    
    }
    event_2112_23_end: ;
}
