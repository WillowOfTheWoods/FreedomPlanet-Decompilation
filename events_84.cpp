#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7008()
{
    // event 2156_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2156_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2156_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2156_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2156_28_end: ;
}
void Frames::event_func_7009()
{
    // event 2157_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2157_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (150))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2157_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2157_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2157_28_end: ;
}
void Frames::event_func_7010()
{
    // event 2158_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2158_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2158_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_2158_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_2158_28_end: ;
}
void Frames::event_func_7011()
{
    // event 2159_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2159_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2159_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(frame_left(), get_min(frame_left()+global_values->get(16), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23))));
    }
    event_2159_28_end: ;
}
void Frames::event_func_7012()
{
    // event 2160_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2160_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2160_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-6, ((Active*)get_instance(player_406_instances))->get_y()));
    }
    event_2160_28_end: ;
}
void Frames::event_func_7013()
{
    // event 2161_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2161_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (300))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2161_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_2161_28_end: ;
}
void Frames::event_func_7014()
{
    // event 2162_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2162_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2162_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2162_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_2162_28_end: ;
}
void Frames::event_func_7015()
{
    // event 2164_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2164_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (200))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2164_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2164_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2164_28_end: ;
}
void Frames::event_func_7016()
{
    // event 2166_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2166_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (310))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2166_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_2166_28_end: ;
}
void Frames::event_func_7017()
{
    // event 2167_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2167_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (330))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2167_28_end;
        if (not_always_2167_28 > loop_count) {
            not_always_2167_28 = loop_count + 2;
            goto event_2167_28_end;
        }
        not_always_2167_28 = loop_count + 2;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_2167_28_end: ;
}
void Frames::event_func_7018()
{
    // event 2168_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2168_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2168_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(24, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)*1.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->move_front();
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->move_front();
    }
    event_2168_28_end: ;
}
void Frames::event_func_7019()
{
    // event 2169_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2169_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_2169_28_end: ;
}
void Frames::event_func_7020()
{
    // event 2170_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2170_28_end;
        if (not_always_2170_28 > loop_count) {
            not_always_2170_28 = loop_count + 2;
            goto event_2170_28_end;
        }
        not_always_2170_28 = loop_count + 2;
        media.play_id(SOUND_CAVE_COLLAPSE_214, -1, 0);
    }
    event_2170_28_end: ;
}
void Frames::event_func_7021()
{
    // event 2171_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2171_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2171_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_2171_28_end: ;
}
void Frames::event_func_7022()
{
    // event 2172_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2172_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (45))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2172_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        breakableruins_1200_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruins_1505(-32, 0), 2);
            breakableruins_1200_instances.add_back();
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()-50);
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()-150);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
        }
    }
    event_2172_28_end: ;
}
void Frames::event_func_7023()
{
    // event 2173_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2173_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2173_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2173_28_end;
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1444(-32, 0), 2);
            breakableruinspiece_1118_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(guipause_472_instances))->get_x()-250+randrange_event(501));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_2173_28_end: ;
}
void Frames::event_func_7024()
{
    // event 2174_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2174_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (180))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2174_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_2174_28_end;
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1444(-32, 0), 2);
            breakableruinspiece_1118_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(guipause_472_instances))->get_x()-250+randrange_event(501));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_2174_28_end: ;
}
void Frames::event_func_7025()
{
    // event 2175_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2175_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2175_28_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+10);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
    }
    event_2175_28_end: ;
}
void Frames::event_func_7026()
{
    // event 2177_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2177_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (70))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2177_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(11);
        }
    }
    event_2177_28_end: ;
}
void Frames::event_func_7027()
{
    // event 2178_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2178_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2178_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2178_28_end;
        if (not_always_2178_28 > loop_count) {
            not_always_2178_28 = loop_count + 2;
            goto event_2178_28_end;
        }
        not_always_2178_28 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1 = true;
        }
    }
    event_2178_28_end: ;
}
void Frames::event_func_7028()
{
    // event 2179_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2179_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2179_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_2179_28_end;
        if (not_always_2179_28 > loop_count) {
            not_always_2179_28 = loop_count + 2;
            goto event_2179_28_end;
        }
        not_always_2179_28 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1 = true;
        }
    }
    event_2179_28_end: ;
}
void Frames::event_func_7029()
{
    // event 2180_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2180_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2180_28_end;
        if (not_always_2180_28 > loop_count) {
            not_always_2180_28 = loop_count + 2;
            goto event_2180_28_end;
        }
        not_always_2180_28 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2180_28_end: ;
}
void Frames::event_func_7030()
{
    // event 2181_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2181_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2181_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_2181_28_end: ;
}
void Frames::event_func_7031()
{
    // event 2182_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2182_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2182_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2182_28_end;
        media.stop_samples();
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(2);
        next_frame = 8 + 0;    
    
    }
    event_2182_28_end: ;
}
void Frames::event_func_7032()
{
    // event 2183_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2183_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (115))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2183_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2183_28_end: ;
}
void Frames::event_func_7033()
{
    // event 2184_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2184_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (130))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2184_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2184_28_end: ;
}
void Frames::event_func_7034()
{
    // event 2185_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2185_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2185_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (1))) goto event_2185_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (-1))) goto event_2185_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(2-1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2185_28_end: ;
}
void Frames::event_func_7035()
{
    // event 2186_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2186_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2186_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+3, 0));
    }
    event_2186_28_end: ;
}
void Frames::event_func_7036()
{
    // event 2187_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2187_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2187_28_end;
        if (not_always_2187_28 > loop_count) {
            not_always_2187_28 = loop_count + 2;
            goto event_2187_28_end;
        }
        not_always_2187_28 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2187_28_end: ;
}
void Frames::event_func_7037()
{
    // event 2188_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1)) goto event_2188_28_end;
        media.stop_sample(SOUND_FULLENERGY_26);
    }
    event_2188_28_end: ;
}
void Frames::event_func_7038()
{
    // event 2189_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2189_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (115))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2189_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2189_28_end: ;
}
void Frames::event_func_7039()
{
    // event 2190_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2190_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (125))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2190_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2190_28_end: ;
}
void Frames::event_func_7040()
{
    // event 2191_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2191_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2191_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (1))) goto event_2191_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (-1))) goto event_2191_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 24);
        {
            loop_sound_pounce_running = true;
            int times = int(1);
            loop_sound_pounce_index = 0;
            while (loop_sound_pounce_index < times) {
                loop_sound_pounce_13();
                if (!loop_sound_pounce_running) break;
                loop_sound_pounce_index++;
            }
        }
        // {}
        // {(1613, 2): 'bossmantalithhead_1613_instances'}
    }
    event_2191_28_end: ;
}
void Frames::event_func_7041()
{
    // event 2192_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2192_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2192_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2192_28_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_2192_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2192_28_end: ;
}
void Frames::event_func_7042()
{
    // event 2193_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2193_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2193_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7700))) goto event_2193_28_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(2-1);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2193_28_end: ;
}
void Frames::event_func_7043()
{
    // event 2194_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2194_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2194_28_end;
        if (not_always_2194_28 > loop_count) {
            not_always_2194_28 = loop_count + 2;
            goto event_2194_28_end;
        }
        not_always_2194_28 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2194_28_end: ;
}
void Frames::event_func_7044()
{
    // event 2195_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1 && group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1)) goto event_2195_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (260))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2195_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_2195_28_end: ;
}
void Frames::event_func_7045()
{
    // event 2197_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2197_28_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_2197_28_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2197_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2197_28_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_2197_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2197_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2197_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2197_28_end: ;
}
void Frames::event_func_7046()
{
    // event 2199_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2199_28_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2199_28_end: ;
}
void Frames::event_func_7047()
{
    // event 2200_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2200_28_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_2200_28_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2200_28_end: ;
}
void Frames::event_func_7048()
{
    // event 2201_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_2201_28_end;
        hazardshockwave_1539_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1539_instances, playercharactersensor_400_instances)) goto event_2201_28_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_2201_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2201_28_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2201_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1539_instances, default_active_instance))->alterables->values.get(0));
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2201_28_end: ;
}
void Frames::event_func_7049()
{
    // event 2204_28
    {
        if (!(group_main_engine_1)) goto event_2204_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2204_28_end;
        if (once_condition_2204_28) goto event_2204_28_end;
        once_condition_2204_28 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 44)) == (0))) goto event_2204_28_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_2204_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 44);
    }
    event_2204_28_end: ;
}
void Frames::event_func_7050()
{
    // event 2205_28
    {
        if (!(group_main_engine_1)) goto event_2205_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto event_2205_28_end;
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_2205_28_end: ;
}
void Frames::event_func_7051()
{
    // event 2206_28
    {
        if (!(group_main_engine_1)) goto event_2206_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 35)) == (0))) goto event_2206_28_end;
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbonegolem_1591_instances.has_selection()) goto event_2206_28_end;
        minibossbonegolemhead_1599_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolemhead_1599_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbonegolemhead_1599_instances.has_selection()) goto event_2206_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 35);
    }
    event_2206_28_end: ;
}
void Frames::event_func_7052()
{
    // event 2207_28
    {
        if (!(group_main_engine_1)) goto event_2207_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2207_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 42)) == (0))) goto event_2207_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 42);
    }
    event_2207_28_end: ;
}
void Frames::event_func_7053()
{
    // event 2208_28
    {
        if (!(group_main_engine_1)) goto event_2208_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2208_28_end;
        if (once_condition_2208_28) goto event_2208_28_end;
        once_condition_2208_28 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 24)) == (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 11)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 12)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 13)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 14)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 15)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 16)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 17)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 18)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 19)) > (0))) goto event_2208_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 20)) > (0))) goto event_2208_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 24);
    }
    event_2208_28_end: ;
}
void Frames::event_func_7054()
{
    // event 2209_28
    {
        if (!(group_main_engine_1)) goto event_2209_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2209_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2209_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2209_28_end: ;
}
void Frames::event_func_7055()
{
    // event 2210_28
    {
        if (!(group_main_engine_1)) goto event_2210_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2210_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2210_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2210_28_end: ;
}
void Frames::event_func_7056()
{
    // event 2211_28
    {
        if (!(group_main_engine_1)) goto event_2211_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2211_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2211_28_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2211_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2211_28_end: ;
}
void Frames::event_func_7057()
{
    // event 2212_28
    {
        if (!(group_main_engine_1)) goto event_2212_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2212_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2212_28_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2212_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2212_28_end: ;
}
void Frames::event_func_7058()
{
    // event 2213_28
    {
        if (!(group_main_engine_1)) goto event_2213_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2213_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2213_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_2213_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2213_28_end: ;
}
void Frames::event_func_7059()
{
    // event 2214_28
    {
        if (!(group_main_engine_1)) goto event_2214_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2214_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2214_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_2214_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2214_28_end: ;
}
void Frames::event_func_7060()
{
    // event 2215_28
    {
        if (!(group_main_engine_1)) goto event_2215_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2215_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_2215_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2215_28_end: ;
}
void Frames::event_func_7061()
{
    // event 2216_28
    {
        if (!(group_main_engine_1)) goto event_2216_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2216_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2216_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2216_28_end: ;
}
void Frames::event_func_7062()
{
    // event 2217_28
    {
        if (!(group_main_engine_1)) goto event_2217_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2217_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2217_28_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2217_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2217_28_end: ;
}
void Frames::event_func_7063()
{
    // event 2306_28
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2306_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2306_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (0))) goto event_2306_28_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) < (3200))) goto event_2306_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2306_28_end: ;
}
void Frames::event_func_7064()
{
    // event 2420_28
    {
        if (!(group_pause_1)) goto event_2420_28_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2420_28_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2420_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2420_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2420_28_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(lightstonebase_1584_instances))->stop_animation();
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
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->stop_animation();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleg2_1550_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleg3_1549_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithbody_1544_instances))->stop_animation();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->stop_animation();
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->stop_animation();
    }
    event_2420_28_end: ;
}
void Frames::event_func_7065()
{
    // event 2421_28
    bool or_result_2421_28 = false;
    bool or_temp_result_2421_28_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2421_28_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2421_28_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2421_28_0_end;
        or_result_2421_28 = true;
        or_temp_result_2421_28_0 = true;
    }
    or_event_2421_28_0_end: ;
    // event 2421_28
    bool or_temp_result_2421_28_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2421_28_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2421_28_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2421_28_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2421_28_1_end;
        or_result_2421_28 = true;
        or_temp_result_2421_28_1 = true;
        or_event_2421_28_1_end: ;
        if (!or_result_2421_28) goto or_final_or_event_2421_28_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(lightstonebase_1584_instances))->start_animation();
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
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->start_animation();
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->start_animation();
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmantalithdebris_1617_instances.clear_selection();
        for (ObjectIterator it(bossmantalithdebris_1617_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithbody_1544_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->start_animation();
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleg3_1549_instances))->start_animation();
        ((Active*)get_instance(bossmantalithleg2_1550_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->start_animation();
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->start_animation();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->start_animation();
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->start_animation();
    }
    or_final_or_event_2421_28_1_end: ;
}
void Frames::event_func_7066()
{
    // event 2436_28
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2436_28_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2436_28_end;
        if (not_always_2436_28 > loop_count) {
            not_always_2436_28 = loop_count + 2;
            goto event_2436_28_end;
        }
        not_always_2436_28 = loop_count + 2;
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(lightstonebase_1584_instances))->stop_animation();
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
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->stop_animation();
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->stop_animation();
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2436_28_end: ;
}
void Frames::event_func_7067()
{
    // event 2437_28
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2437_28_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2437_28_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2437_28_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        enemysentinelspike_1445_instances.clear_selection();
        for (ObjectIterator it(enemysentinelspike_1445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(lightstonebase_1584_instances))->start_animation();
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
        bossslash_1542_instances.clear_selection();
        for (ObjectIterator it(bossslash_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bossmantalithleg1_1543_instances.clear_selection();
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->start_animation();
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->start_animation();
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2437_28_end: ;
}
void Frames::handle_frame_29_events()
{
    test_collisions_28();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_4593();
    event_func_4595();
    event_func_6993();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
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
    event_func_1594();
    event_func_1595();
    event_func_1596();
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
    event_func_3054();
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
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_5850();
    event_func_5851();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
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
    event_func_3063();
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
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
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
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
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
    event_func_3072();
    event_func_3073();
    event_func_3074();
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
    event_func_3077();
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
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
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
    event_func_3085();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_3086();
    event_func_1908();
    event_func_3088();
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
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_3090();
    event_func_3092();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_3102();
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
    event_func_6498();
    event_func_6499();
    event_func_3106();
    event_func_6500();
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
    event_func_6501();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_6369();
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
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_6370();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_3115();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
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
    event_func_3151();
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
    event_func_6371();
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
    event_func_3152();
    event_func_2212();
    event_func_3153();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_6372();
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
    event_func_6373();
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
    event_func_2236();
    event_func_2237();
    event_func_2238();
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
    event_func_2263();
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_3164();
    event_func_2283();
    event_func_3165();
    event_func_3166();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_3181();
    event_func_3182();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    event_func_3186();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_3231();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
    event_func_2628();
    event_func_2629();
    event_func_2630();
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
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_6502();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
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
    event_func_6048();
    event_func_3300();
    event_func_4949();
    event_func_6049();
    event_func_6050();
    event_func_6051();
    event_func_4953();
    event_func_4954();
    event_func_6504();
    event_func_6505();
    event_func_6506();
    event_func_6507();
    event_func_6508();
    event_func_6509();
    event_func_6510();
    event_func_5347();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_3316();
    event_func_3317();
    event_func_6511();
    event_func_3318();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_6514();
    event_func_6515();
    event_func_6516();
    event_func_6517();
    event_func_4542();
    event_func_5839();
    event_func_6518();
    event_func_5841();
    event_func_6519();
    event_func_5645();
    event_func_5646();
    event_func_6379();
    event_func_6380();
    event_func_5649();
    event_func_6381();
    event_func_6382();
    event_func_5651();
    event_func_5652();
    event_func_6520();
    event_func_6521();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    event_func_6394();
    event_func_6395();
    event_func_6396();
    event_func_6397();
    event_func_6398();
    event_func_6399();
    event_func_6400();
    event_func_6401();
    event_func_6402();
    event_func_6403();
    event_func_6522();
    event_func_6405();
    event_func_6406();
    event_func_6407();
    event_func_6408();
    event_func_6409();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_6140();
    event_func_6141();
    event_func_6142();
    event_func_6143();
    event_func_6144();
    event_func_6145();
    event_func_6146();
    event_func_6410();
    event_func_6148();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_5371();
    event_func_4588();
    event_func_4589();
    event_func_4590();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5375();
    event_func_6523();
    event_func_6524();
    event_func_6525();
    event_func_6526();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_6527();
    event_func_4613();
    event_func_5379();
    event_func_6528();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_6529();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_6530();
    event_func_6531();
    event_func_6532();
    event_func_6533();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1_end;
    event_func_6534();
    event_func_6535();
    event_func_6536();
    event_func_6537();
    event_func_6538();
    event_func_6539();
    event_func_6540();
    event_func_6541();
    event_func_6542();
    event_func_6543();
    event_func_6544();
    event_func_6545();
    event_func_6546();
    event_func_6547();
    event_func_6548();
    event_func_6549();
    event_func_6550();
    event_func_6551();
    event_func_6552();
    event_func_6553();
    event_func_6554();
    event_func_6555();
    event_func_6556();
    event_func_6557();
    event_func_6558();
    event_func_6559();
    event_func_6560();
    event_func_6561();
    event_func_6562();
    event_func_6563();
    event_func_6564();
    event_func_6565();
    event_func_6566();
    event_func_6567();
    event_func_6568();
    event_func_6569();
    event_func_6570();
    event_func_6571();
    event_func_6572();
    event_func_6573();
    event_func_6574();
    event_func_6575();
    event_func_6576();
    event_func_6577();
    event_func_6578();
    event_func_6579();
    event_func_6580();
    event_func_6581();
    event_func_6582();
    event_func_6583();
    event_func_6584();
    event_func_6585();
    event_func_6586();
    event_func_6587();
    event_func_6588();
    event_func_6589();
    event_func_6590();
    event_func_6591();
    event_func_6592();
    event_func_6593();
    event_func_6594();
    event_func_6595();
    event_func_6596();
    event_func_6597();
    event_func_6598();
    event_func_6599();
    event_func_6600();
    event_func_6601();
    event_func_6602();
    event_func_6603();
    event_func_6604();
    event_func_6605();
    event_func_6606();
    event_func_6607();
    event_func_6608();
    event_func_6609();
    event_func_6610();
    event_func_6611();
    event_func_6612();
    event_func_6613();
    event_func_6614();
    event_func_6615();
    event_func_6616();
    event_func_6617();
    event_func_6618();
    event_func_6619();
    event_func_6620();
    event_func_6621();
    event_func_6622();
    event_func_6623();
    event_func_6624();
    event_func_6625();
    event_func_6626();
    event_func_6627();
    event_func_6628();
    event_func_6629();
    event_func_6630();
    event_func_6631();
    event_func_6632();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_6633();
    event_func_6634();
    event_func_6635();
    event_func_6636();
    event_func_6637();
    event_func_6638();
    event_func_6639();
    event_func_6640();
    event_func_6641();
    event_func_6642();
    event_func_6643();
    event_func_6644();
    event_func_6645();
    event_func_6646();
    event_func_6647();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_6648();
    if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1_end;
    event_func_6649();
    event_func_6650();
    event_func_6651();
    event_func_6652();
    event_func_6653();
    event_func_6654();
    event_func_6655();
    event_func_6656();
    event_func_6657();
    event_func_6658();
    event_func_6659();
    event_func_6660();
    event_func_6661();
    event_func_6662();
    event_func_6663();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1_end: ;
    event_func_6664();
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_local_transitions_1) goto group_main_engine_level_specific_methods_local_transitions_1_end;
    event_func_6665();
    event_func_6666();
    event_func_6667();
    event_func_6668();
    event_func_6669();
    event_func_6670();
    event_func_6671();
    event_func_6672();
    event_func_6673();
    event_func_6674();
    event_func_6675();
    event_func_6676();
    event_func_6677();
    group_main_engine_level_specific_methods_local_transitions_1_end: ;
    if (!group_main_engine_level_specific_methods_rooms_1) goto group_main_engine_level_specific_methods_rooms_1_end;
    event_func_6678();
    event_func_6679();
    event_func_6680();
    event_func_6681();
    event_func_6682();
    event_func_6683();
    event_func_6684();
    if (!group_main_engine_level_specific_methods_rooms_crusher_room_1) goto group_main_engine_level_specific_methods_rooms_crusher_room_1_end;
    event_func_6685();
    event_func_6686();
    event_func_6687();
    event_func_6688();
    event_func_6689();
    event_func_6690();
    event_func_6691();
    event_func_6692();
    event_func_6693();
    event_func_6694();
    event_func_6695();
    event_func_6696();
    event_func_6697();
    event_func_6698();
    event_func_6699();
    event_func_6700();
    event_func_6701();
    event_func_6702();
    group_main_engine_level_specific_methods_rooms_crusher_room_1_end: ;
    if (!group_main_engine_level_specific_methods_rooms_miniboss_room_1) goto group_main_engine_level_specific_methods_rooms_miniboss_room_1_end;
    event_func_6703();
    event_func_6704();
    event_func_6705();
    event_func_6706();
    event_func_6707();
    group_main_engine_level_specific_methods_rooms_miniboss_room_1_end: ;
    event_func_6708();
    event_func_6709();
    event_func_6710();
    group_main_engine_level_specific_methods_rooms_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_6711();
    event_func_6712();
    event_func_6713();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1_end;
    event_func_6714();
    event_func_6715();
    event_func_6716();
    event_func_6717();
    event_func_6718();
    event_func_6719();
    event_func_6720();
    event_func_6721();
    event_func_6722();
    event_func_6723();
    event_func_6724();
    event_func_6725();
    event_func_6726();
    event_func_6727();
    event_func_6728();
    event_func_6729();
    event_func_6730();
    event_func_6731();
    event_func_6732();
    event_func_6733();
    event_func_6734();
    event_func_6735();
    event_func_6736();
    event_func_6737();
    event_func_6738();
    event_func_6739();
    event_func_6740();
    event_func_6741();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1_end;
    event_func_6742();
    event_func_6743();
    event_func_6744();
    event_func_6745();
    event_func_6746();
    event_func_6747();
    event_func_6748();
    event_func_6749();
    event_func_6750();
    event_func_6751();
    event_func_6752();
    event_func_6753();
    event_func_6754();
    event_func_6755();
    event_func_6756();
    event_func_6757();
    event_func_6758();
    event_func_6759();
    event_func_6760();
    event_func_6761();
    event_func_6762();
    event_func_6763();
    event_func_6764();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1_end;
    event_func_6765();
    event_func_6766();
    event_func_6767();
    event_func_6768();
    event_func_6769();
    event_func_6770();
    event_func_6771();
    event_func_6772();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1_end;
    event_func_6773();
    event_func_6774();
    event_func_6775();
    event_func_6776();
    event_func_6777();
    event_func_6778();
    event_func_6779();
    event_func_6780();
    event_func_6781();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1_end: ;
    event_func_6782();
    event_func_6783();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1_end;
    event_func_6784();
    event_func_6785();
    event_func_6786();
    event_func_6787();
    event_func_6788();
    event_func_6789();
    event_func_6790();
    event_func_6791();
    event_func_6792();
    event_func_6793();
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1_end: ;
    event_func_6794();
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1_end;
    event_func_6795();
    event_func_6796();
    event_func_6797();
    event_func_6798();
    event_func_6799();
    group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1_end;
    event_func_6800();
    event_func_6801();
    event_func_6802();
    event_func_6803();
    event_func_6804();
    event_func_6805();
    event_func_6806();
    event_func_6807();
    event_func_6808();
    event_func_6809();
    event_func_6810();
    event_func_6811();
    event_func_6812();
    event_func_6813();
    event_func_6814();
    event_func_6815();
    event_func_6816();
    event_func_6817();
    event_func_6818();
    event_func_6819();
    event_func_6820();
    event_func_6821();
    event_func_6822();
    group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1) goto group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1_end;
    event_func_6823();
    event_func_6824();
    event_func_6825();
    event_func_6826();
    event_func_6827();
    event_func_6828();
    event_func_6829();
    event_func_6830();
    event_func_6831();
    event_func_6832();
    event_func_6833();
    event_func_6834();
    group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1_end: ;
    event_func_6835();
    if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_1) goto group_main_engine_level_specific_methods_bosses_boss_mantalith_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1) goto group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1_end;
    event_func_6836();
    event_func_6837();
    event_func_6838();
    event_func_6839();
    event_func_6840();
    event_func_6841();
    event_func_6842();
    event_func_6843();
    event_func_6844();
    event_func_6845();
    event_func_6846();
    event_func_6847();
    event_func_6848();
    event_func_6849();
    event_func_6850();
    event_func_6851();
    event_func_6852();
    event_func_6853();
    event_func_6854();
    event_func_6855();
    event_func_6856();
    event_func_6857();
    event_func_6858();
    event_func_6859();
    event_func_6860();
    event_func_6861();
    event_func_6862();
    event_func_6863();
    event_func_6864();
    event_func_6865();
    event_func_6866();
    event_func_6867();
    event_func_6868();
    event_func_6869();
    event_func_6870();
    event_func_6871();
    event_func_6872();
    event_func_6873();
    event_func_6874();
    event_func_6875();
    event_func_6876();
    event_func_6877();
    event_func_6878();
    event_func_6879();
    event_func_6880();
    event_func_6881();
    event_func_6882();
    event_func_6883();
    event_func_6884();
    event_func_6885();
    event_func_6886();
    event_func_6887();
    event_func_6888();
    event_func_6889();
    event_func_6890();
    event_func_6891();
    event_func_6892();
    event_func_6893();
    event_func_6894();
    event_func_6895();
    event_func_6896();
    event_func_6897();
    event_func_6898();
    event_func_6899();
    event_func_6900();
    event_func_6901();
    event_func_6902();
    event_func_6903();
    event_func_6904();
    event_func_6905();
    event_func_6906();
    event_func_6907();
    event_func_6908();
    event_func_6909();
    event_func_6910();
    event_func_6911();
    event_func_6912();
    event_func_6913();
    event_func_6914();
    event_func_6915();
    event_func_6916();
    event_func_6917();
    event_func_6918();
    event_func_6919();
    event_func_6920();
    event_func_6921();
    event_func_6922();
    event_func_6923();
    event_func_6924();
    event_func_6925();
    event_func_6926();
    event_func_6927();
    event_func_6928();
    event_func_6929();
    event_func_6930();
    event_func_6931();
    event_func_6932();
    event_func_6933();
    event_func_6934();
    event_func_6935();
    event_func_6936();
    event_func_6937();
    event_func_6938();
    event_func_6939();
    event_func_6940();
    event_func_6941();
    event_func_6942();
    event_func_6943();
    event_func_6944();
    event_func_6945();
    event_func_6946();
    event_func_6947();
    event_func_6948();
    event_func_6949();
    event_func_6950();
    event_func_6951();
    group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1_end: ;
    event_func_6952();
    event_func_6953();
    event_func_6954();
    event_func_6955();
    event_func_6956();
    event_func_6957();
    event_func_6958();
    event_func_6959();
    event_func_6960();
    event_func_6961();
    event_func_6962();
    event_func_6963();
    event_func_6964();
    event_func_6965();
    event_func_6966();
    event_func_6967();
    event_func_6968();
    event_func_6969();
    event_func_6970();
    event_func_6971();
    event_func_6972();
    event_func_6973();
    event_func_6974();
    event_func_6975();
    event_func_6976();
    event_func_6977();
    event_func_6978();
    event_func_6979();
    event_func_6980();
    event_func_6981();
    event_func_6982();
    event_func_6983();
    event_func_6984();
    event_func_6985();
    event_func_6986();
    event_func_6987();
    event_func_6988();
    event_func_6989();
    event_func_6990();
    event_func_6991();
    event_func_6992();
    event_func_6994();
    event_func_6995();
    event_func_6996();
    event_func_6997();
    event_func_6998();
    event_func_6999();
    event_func_7000();
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_7005();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7014();
    event_func_7015();
    event_func_7015();
    event_func_7016();
    event_func_7017();
    event_func_7018();
    group_main_engine_level_specific_methods_bosses_boss_mantalith_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_cave_in_1) goto group_main_engine_level_specific_methods_bosses_cave_in_1_end;
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1) goto group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1_end;
    event_func_7032();
    event_func_7033();
    event_func_7034();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1) goto group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1_end;
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_7043();
    event_func_7044();
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1_end: ;
    group_main_engine_level_specific_methods_bosses_cave_in_1_end: ;
    event_func_6307();
    event_func_7045();
    event_func_7046();
    event_func_7047();
    event_func_7048();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_7049();
    event_func_7050();
    event_func_7051();
    event_func_7052();
    event_func_7053();
    event_func_7054();
    event_func_7055();
    event_func_7056();
    event_func_7057();
    event_func_7058();
    event_func_7059();
    event_func_7060();
    event_func_7061();
    event_func_7062();
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4037();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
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
    event_func_7063();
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
    event_func_7064();
    event_func_7065();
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
    event_func_7066();
    event_func_7067();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_29_pre_events()
{
    event_func_2962();
}
void Frames::event_func_7068()
{
    // event 1_28
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 2);
    }
    event_1_28_end: ;
}
void Frames::event_func_7069()
{
    // event 7_28
    {
        if (!(group_main_engine_1)) goto event_7_28_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 20);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 7);
        media.stop_sample(SOUND_RUMBLEDEEP_110);
    }
    event_7_28_end: ;
}
void Frames::event_func_7070()
{
    // event 8_28
    {
        if (!(group_main_engine_1)) goto event_8_28_end;
        if (!((global_values->get(4)) >= (2))) goto event_8_28_end;
        ((Active*)get_instance(lightstonebase_1584_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(lightstonebase2_1585_instances))->alterables->flags.enable(1);
    }
    event_8_28_end: ;
}
void Frames::event_func_7071()
{
    // event 25_28
    {
        if (!(group_main_engine_1)) goto event_25_28_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.6);
        levelparallaxpiece9_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece9_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.3);
            ((SystemBox*)*it)->alterables->values.set(4, 0.3);
        }
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.85);
    }
    event_25_28_end: ;
}
void Frames::event_func_7072()
{
    // event 1552_28
    {
        if (!(group_main_engine_1)) goto event_1552_28_end;
        objectbluepot_1580_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1552_28_end: ;
}
void Frames::event_func_7073()
{
    // event 1557_28
    {
        if (!(group_main_engine_1)) goto event_1557_28_end;
        gimmickhangingmovingsensor_1190_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(gimmickhangingmovingbar_1189_instances))->alterables->flags.enable(6);
    }
    event_1557_28_end: ;
}
void Frames::event_func_7074()
{
    // event 1797_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1797_28_end;
        if (!((global_values->get(4)) <= (0))) goto event_1797_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 340);
    }
    event_1797_28_end: ;
}
void Frames::event_func_7075()
{
    // event 1798_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1798_28_end;
        enemyiris_1199_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->get_y());
        }
    }
    event_1798_28_end: ;
}
void Frames::event_func_7076()
{
    // event 1812_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1812_28_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(10);
        }
    }
    event_1812_28_end: ;
}
void Frames::event_func_7077()
{
    // event 1846_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1846_28_end;
        minibossbonegolempiece3_1590_instances.clear_selection();
        spread_value(minibossbonegolempiece3_1590_instances, 1, 0);
        minibossbonegolempiece_1592_instances.clear_selection();
        spread_value(minibossbonegolempiece_1592_instances, 1, 0);
        minibossbonegolempiece6_1593_instances.clear_selection();
        spread_value(minibossbonegolempiece6_1593_instances, 1, 0);
        minibossbonegolem_1591_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbonegolempiece5_1594_instances, it.current_index));
            if (parent == NULL) goto pos_end_1846_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 12);
            pos_end_1846_28_0: ;
        }
        minibossbonegolempiece5_1594_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+48);
        }
        for (ObjectIterator it(minibossbonegolem_1591_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(minibossbonegolempiece5_1594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1846_28_end: ;
}
void Frames::event_func_7078()
{
    // event 1972_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1972_28_end;
        bossmantalithleg1_1543_instances.clear_selection();
        spread_value(bossmantalithleg1_1543_instances, 0, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_x());
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_y());
        bossjumppoint_1620_instances.clear_selection();
        spread_value(bossjumppoint_1620_instances, 0, 0);
        ((Active*)get_instance(bossjumppoint_1620_instances))->alterables->values.set(0, (((Active*)get_instance(bossjumppoint_1620_instances))->alterables->values.get(0)%MathHelper()%2)*-2+1);
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalithhead3_1611_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithhead2_1612_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck1_1552_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck2_1551_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck3_1546_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithneck4_1545_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleftknee_1547_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithrightknee_1548_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg2_1550_instances))->set_visible(false);
        ((Active*)get_instance(bossmantalithleg3_1549_instances))->set_visible(false);
        for (ObjectIterator it(bossmantalithleg1_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_y(0);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_y(0);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1972_28_end: ;
}
void Frames::on_frame_29_start_events()
{
    event_func_7068();
    event_func_4522();
    event_func_3606();
    event_func_4708();
    event_func_7069();
    event_func_7070();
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
    event_func_7071();
    event_func_4568();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_6324();
    event_func_7072();
    event_func_7073();
    event_func_6470();
    event_func_2999();
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_6342();
    event_func_4534();
    event_func_6014();
    event_func_4536();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_29_init()
{
    index = 28;
    width = 9600;
    height = 3744;
    virtual_width = 9600;
    virtual_height = 3744;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_29_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1199_instances, &enemyfirespitter_1401_instances, &enemysentinel_1512_instances, &objectbluepot_1580_instances, &minibossbonegolem_1591_instances, &bossmantalithhead_1613_instances, &bossmantalithhitbox1_1618_instances, &bossmantalithhitbox2_1619_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1273_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
    static ObjectList* qualifier_29_instances[] = {&bossmantalithleg1_1543_instances, &bossmantalithbody_1544_instances, &bossmantalithneck4_1545_instances, &bossmantalithneck3_1546_instances, &bossmantalithleftknee_1547_instances, &bossmantalithrightknee_1548_instances, &bossmantalithleg3_1549_instances, &bossmantalithleg2_1550_instances, &bossmantalithneck2_1551_instances, &bossmantalithneck1_1552_instances, &bossmantalithhead3_1611_instances, &bossmantalithhead2_1612_instances, &bossmantalithhead_1613_instances, &bossmantalitharm6_1614_instances, &bossmantalitharm3_1615_instances, &bossmantalithdebris_1617_instances, NULL};
    qualifier_29.set(16, &qualifier_29_instances[0]);
    static ObjectList* qualifier_28_instances[] = {&minibossbonegolempiece3_1590_instances, &minibossbonegolempiece_1592_instances, &minibossbonegolempiece6_1593_instances, &minibossbonegolempiece5_1594_instances, &minibossbonegolemneck1_1595_instances, &minibossbonegolemneck2_1596_instances, &minibossbonegolemneck3_1597_instances, &minibossbonegolemneck4_1598_instances, &minibossbonegolemhead_1599_instances, NULL};
    qualifier_28.set(9, &qualifier_28_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &minibossbonegolempiece5_1594_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &minibossbonegolempiece5_1594_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece9_781_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickmovingpillar1_1423_instances, &gimmickmovingpillar2_1424_instances, &gimmickmovingpillar3_1425_instances, &breakableruins_1200_instances, &spikeceiling_1583_instances, &lightstonedoor1_1600_instances, &lightstonedoor2_1601_instances, NULL};
    qualifier_7.set(34, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1189_instances, &gimmickhangingmovingsensor_1190_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_cavecolumn1_1530(4112, 720), 0);
    add_background_object(create_cavecolumn2_1531(2888, 736), 0);
    add_background_object(create_cavecolumn2_1531(3080, 736), 0);
    add_background_object(create_cavecolumn2_1531(3248, 736), 0);
    add_background_object(create_cavecolumn2_1531(3416, 728), 0);
    add_background_object(create_cavecolumn2_1531(5472, 696), 0);
    add_background_object(create_cavecolumn1_1530(5288, 736), 0);
    add_background_object(create_cavecolumn1_1530(5096, 736), 0);
    add_background_object(create_cavecolumn1_1530(4904, 736), 0);
    add_background_object(create_cavecolumn1_1530(4712, 736), 0);
    add_background_object(create_levelparallaxpiece6_1532(0, 80), 0);
    add_background_object(create_levelparallaxpiece7_1533(0, -32), 0);
    add_background_object(create_rmpurplebrickback_1535(0, 200), 0);
    add_background_object(create_cavecolumn1_1530(1816, 176), 0);
    add_background_object(create_cavecolumn1_1530(1592, 112), 0);
    add_background_object(create_cavecolumn2_1531(1640, 192), 0);
    add_background_object(create_cavecolumn1_1530(968, 144), 0);
    add_background_object(create_cavecolumn2_1531(1104, 120), 0);
    add_background_object(create_cavecolumn1_1530(1312, 72), 0);
    add_background_object(create_cavecolumn1_1530(1224, 248), 0);
    add_background_object(create_cavecolumn2_1531(1424, 168), 0);
    add_background_object(create_rmbookshelf3_1536(408, 1160), 0);
    add_background_object(create_rmbookshelf_1537(584, 1160), 0);
    add_background_object(create_rmbookshelf3_1536(584, 1120), 0);
    add_background_object(create_rmbookshelf2_1538(408, 1040), 0);
    add_background_object(create_rmbookshelf2_1538(584, 1040), 0);
    add_background_object(create_rmbookshelf2_1538(128, 1080), 0);
    add_background_object(create_rmbookshelf3_1536(824, 1160), 0);
    add_background_object(create_rmbookshelf2_1538(824, 1080), 0);
    add_background_object(create_rmbookshelf3_1536(248, 1120), 0);
    add_background_object(create_rmbookshelf_1537(248, 1160), 0);
    add_background_object(create_rmbookshelf2_1538(248, 1040), 0);
    add_background_object(create_rmbookshelf_1537(704, 1120), 0);
    add_background_object(create_rmbookshelf3_1536(704, 1160), 0);
    add_background_object(create_rmbookshelf2_1538(704, 1040), 0);
    add_background_object(create_rmbookshelf_1537(408, 1120), 0);
    add_background_object(create_rmbookshelf_1537(128, 1160), 0);
    add_background_object(create_cavecolumn1_1530(1504, 440), 0);
    add_background_object(create_cavecolumn2_1531(1304, 544), 0);
    add_background_object(create_cavecolumn1_1530(1112, 520), 0);
    add_background_object(create_cavecolumn2_1531(768, 176), 0);
    add_background_object(create_cavecolumn2_1531(912, 440), 0);
    add_background_object(create_cavecolumn2_1531(640, 120), 0);
    add_background_object(create_cavecolumn2_1531(456, 128), 0);
    add_background_object(create_cavecolumn1_1530(560, 264), 0);
    add_background_object(create_cavecolumn2_1531(704, 488), 0);
    add_background_object(create_cavecolumn1_1530(288, 56), 0);
    add_background_object(create_cavecolumn2_1531(-64, 120), 0);
    add_background_object(create_cavecolumn2_1531(96, 152), 0);
    add_background_object(create_cavecolumn2_1531(368, 296), 0);
    add_background_object(create_cavecolumn1_1530(184, 328), 0);
    add_background_object(create_cavecolumn1_1530(480, 432), 0);
    add_background_object(create_cavecolumn2_1531(-56, 432), 0);
    add_background_object(create_cavecolumn1_1530(88, 472), 0);
    add_background_object(create_cavecolumn2_1531(296, 480), 0);
    add_background_object(create_cavecolumn2_1531(1672, 536), 0);
    add_background_object(create_cavecolumn1_1530(1888, 496), 0);
    add_background_object(create_cavecolumn1_1530(1984, 808), 0);
    add_background_object(create_cavecolumn1_1530(1832, 872), 0);
    add_background_object(create_rmbookshelf3_1536(128, 1120), 0);
    add_background_object(create_rmbookshelf_1537(248, 1080), 0);
    add_background_object(create_rmbookshelf3_1536(408, 1080), 0);
    add_background_object(create_rmbookshelf_1537(584, 1080), 0);
    add_background_object(create_rmbookshelf3_1536(704, 1080), 0);
    add_background_object(create_rmbookshelf_1537(824, 1120), 0);
    add_background_object(create_cavecolumn2_1531(6376, 208), 0);
    add_background_object(create_cavecolumn2_1531(6416, 464), 0);
    add_background_object(create_cavecolumn1_1530(6224, 568), 0);
    add_background_object(create_cavecolumn2_1531(5984, 528), 0);
    add_background_object(create_cavecolumn2_1531(6144, 760), 0);
    add_background_object(create_cavecolumn1_1530(5920, 808), 0);
    add_background_object(create_cavecolumn2_1531(6360, 856), 0);
    add_background_object(create_cavecolumn1_1530(3840, 504), 0);
    add_background_object(create_cavecolumn2_1531(3632, 568), 0);
    add_background_object(create_cavecolumn2_1531(3768, 824), 0);
    add_background_object(create_cavecolumn2_1531(4360, 480), 0);
    add_background_object(create_cavecolumn1_1530(4488, 560), 0);
    add_background_object(create_cavecolumn2_1531(4280, 792), 0);
    add_background_object(create_cavecolumn1_1530(4616, 888), 0);
    add_background_object(create_cavecolumn1_1530(4448, 912), 0);
    add_background_object(create_cavecolumn1_1530(3976, 856), 0);
    add_background_object(create_cavecolumn2_1531(3504, 880), 0);
    add_background_object(create_cavecolumn1_1530(3664, 960), 0);
    add_background_object(create_cavecolumn1_1530(7128, 736), 0);
    add_background_object(create_cavecolumn1_1530(6944, 736), 0);
    add_background_object(create_cavecolumn1_1530(6760, 736), 0);
    add_background_object(create_cavecolumn1_1530(6560, 736), 0);
    add_background_object(create_cavecolumn1_1530(5680, 720), 0);
    add_background_object(create_cavecolumn2_1531(4176, 1120), 0);
    add_background_object(create_cavecolumn1_1530(4376, 1136), 0);
    add_background_object(create_cavecolumn1_1530(5344, 1040), 0);
    add_background_object(create_cavecolumn1_1530(5168, 1040), 0);
    add_background_object(create_cavecolumn1_1530(4992, 1040), 0);
    add_background_object(create_cavecolumn1_1530(4816, 1040), 0);
    add_background_object(create_cavecolumn1_1530(6064, 1040), 0);
    add_background_object(create_cavecolumn1_1530(5872, 1040), 0);
    add_background_object(create_cavecolumn1_1530(5688, 1040), 0);
    add_background_object(create_cavecolumn1_1530(5520, 1040), 0);
    add_background_object(create_cavecolumn1_1530(7216, 1040), 0);
    add_background_object(create_cavecolumn1_1530(7040, 1040), 0);
    add_background_object(create_cavecolumn1_1530(6840, 1040), 0);
    add_background_object(create_cavecolumn1_1530(6648, 1040), 0);
    add_background_object(create_cavecolumn1_1530(6440, 1040), 0);
    add_background_object(create_cavecolumn1_1530(6232, 1040), 0);
    add_background_object(create_cavecolumn1_1530(4600, 1176), 0);
    add_background_object(create_cavecolumn1_1530(9408, 632), 1);
    add_background_object(create_cavecolumn1_1530(9216, 680), 1);
    add_background_object(create_cavecolumn1_1530(9064, 776), 1);
    add_background_object(create_cavecolumn1_1530(8912, 576), 1);
    add_background_object(create_cavecolumn1_1530(8712, 656), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 856), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 760), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 856), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 760), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 856), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 760), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 856), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 568), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 664), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 568), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 664), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 568), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 664), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 472), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 472), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 472), 1);
    add_background_object(create_rmscaleypillar_1451(4504, 376), 1);
    add_background_object(create_rmscaleypillar_1451(4120, 376), 1);
    add_background_object(create_rmscaleypillar_1451(4312, 376), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 856), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 856), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 760), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 760), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 760), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 664), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 664), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 664), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 568), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 568), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 568), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 472), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 472), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 472), 1);
    add_background_object(create_rmscaleypillar_1451(5464, 376), 1);
    add_background_object(create_rmscaleypillar_1451(5080, 376), 1);
    add_background_object(create_rmscaleypillar_1451(5272, 376), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 856), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 856), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 856), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 760), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 760), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 760), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 664), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 664), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 664), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 568), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 568), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 568), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 472), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 472), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 472), 1);
    add_background_object(create_rmscaleypillar_1451(6424, 376), 1);
    add_background_object(create_rmscaleypillar_1451(6040, 376), 1);
    add_background_object(create_rmscaleypillar_1451(6232, 376), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 856), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 856), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 856), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 760), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 760), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 760), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 664), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 664), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 664), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 568), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 568), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 568), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 472), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 472), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 472), 1);
    add_background_object(create_rmscaleypillar_1451(7384, 376), 1);
    add_background_object(create_rmscaleypillar_1451(7000, 376), 1);
    add_background_object(create_rmscaleypillar_1451(7192, 376), 1);
    add_background_object(create_cavecolumn2_1531(8304, 632), 1);
    add_background_object(create_cavecolumn1_1530(8536, 744), 1);
    add_background_object(create_rmcavebrick7_1462(7560, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7624, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7688, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7752, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7816, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7880, 952), 1);
    add_background_object(create_rmcavebrick7_1462(7944, 952), 1);
    add_background_object(create_rmcavebrick7_1462(8008, 952), 1);
    add_object(create_bossmantalithleg1_1543(4340, 916), 1);
    add_object(create_bossmantalithleg1_1543(4380, 916), 1);
    add_object(create_bossmantalithleg1_1543(4324, 924), 1);
    add_object(create_bossmantalithleg1_1543(4396, 924), 1);
    add_object(create_bossmantalithleg1_1543(4332, 844), 1);
    add_object(create_bossmantalithleg1_1543(4388, 844), 1);
    add_object(create_bossmantalithleg1_1543(4324, 868), 1);
    add_object(create_bossmantalithleg1_1543(4316, 884), 1);
    add_object(create_bossmantalithleg1_1543(4396, 868), 1);
    add_object(create_bossmantalithleg1_1543(4404, 884), 1);
    add_object(create_bossmantalithleg1_1543(4308, 868), 1);
    add_object(create_bossmantalithleg1_1543(4300, 852), 1);
    add_object(create_bossmantalithleg1_1543(4412, 868), 1);
    add_object(create_bossmantalithleg1_1543(4420, 852), 1);
    add_object(create_bossmantalithleg1_1543(4308, 932), 1);
    add_object(create_bossmantalithleg1_1543(4412, 932), 1);
    add_object(create_bossmantalithbody_1544(4360, 872), 1);
    add_object(create_bossmantalithneck4_1545(4360, 872), 1);
    add_object(create_bossmantalithneck3_1546(4360, 851), 1);
    add_object(create_bossmantalithleftknee_1547(4300, 936), 1);
    add_object(create_bossmantalithrightknee_1548(4420, 936), 1);
    add_object(create_bossmantalithleg3_1549(4424, 971), 1);
    add_object(create_bossmantalithleg2_1550(4295, 971), 1);
    add_object(create_bossmantalithneck2_1551(4360, 830), 1);
    add_object(create_bossmantalithneck1_1552(4360, 809), 1);
    add_background_object(create_column5_1334(1448, 888), 2);
    add_background_object(create_shrine1_1553(3504, 872), 2);
    add_background_object(create_rmbosscorpse3_1554(3344, 936), 2);
    add_background_object(create_rmbosscorpse1_1555(3400, 912), 2);
    add_background_object(create_rmbosscorpse2_1556(3424, 936), 2);
    add_background_object(create_rmcavebrick20_1557(6728, 960), 2);
    add_background_object(create_rmcavebrick20_1557(5768, 960), 2);
    add_background_object(create_rmcavebrick20_1557(3848, 960), 2);
    add_background_object(create_rmcavebrick13_1459(7968, 856), 2);
    add_background_object(create_rmpurplecrystal3_1558(9488, 832), 2);
    add_background_object(create_rmpurplecrystal1_1559(9504, 960), 2);
    add_background_object(create_rmpurplecrystal1_1559(9408, 944), 2);
    add_background_object(create_rmpurplecrystal2_1560(9288, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(9224, 944), 2);
    add_background_object(create_rmpurplecrystal3_1558(9336, 816), 2);
    add_background_object(create_rmpurplecrystal3_1558(9192, 840), 2);
    add_background_object(create_rmpurplecrystal4_1561(9256, 832), 2);
    add_background_object(create_rmpurplecrystal4_1561(9120, 824), 2);
    add_background_object(create_rmpurplecrystal2_1560(9064, 960), 2);
    add_background_object(create_rmpurplecrystal1_1559(9000, 944), 2);
    add_background_object(create_rmpurplecrystal3_1558(8920, 840), 2);
    add_background_object(create_rmpurplecrystal2_1560(8784, 960), 2);
    add_background_object(create_rmpurplecrystal4_1561(8824, 824), 2);
    add_background_object(create_rmpurplecrystal2_1560(8592, 960), 2);
    add_background_object(create_rmpurplecrystal3_1558(8672, 840), 2);
    add_background_object(create_rmpurplecrystal4_1561(8608, 824), 2);
    add_background_object(create_rmpurplecrystal2_1560(8472, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(8664, 952), 2);
    add_background_object(create_rmpurplecrystal3_1558(8544, 832), 2);
    add_background_object(create_rmpurplecrystal1_1559(8416, 944), 2);
    add_background_object(create_rmpurplecrystal4_1561(8424, 776), 2);
    add_background_object(create_rmpurplecrystal2_1560(8120, 912), 2);
    add_background_object(create_rmpurplecrystal1_1559(8168, 896), 2);
    add_background_object(create_rmpurplecrystal2_1560(8232, 912), 2);
    add_background_object(create_cavesoil1_1326(8320, 648), 2);
    add_background_object(create_rmcavebrick12_1562(7880, 856), 2);
    add_background_object(create_rmcavebrick12_1562(7904, 472), 2);
    add_background_object(create_rmpurplecrystal2_1560(7504, 912), 2);
    add_background_object(create_rmpurplecrystal1_1559(7568, 896), 2);
    add_background_object(create_rmpurplecrystal1_1559(7632, 912), 2);
    add_background_object(create_rmpurplecrystal2_1560(6920, 896), 2);
    add_background_object(create_rmpurplecrystal1_1559(7112, 896), 2);
    add_background_object(create_rmpurplecrystal2_1560(7304, 896), 2);
    add_background_object(create_rmpurplecrystal1_1559(5584, 904), 2);
    add_background_object(create_rmpurplecrystal2_1560(5360, 896), 2);
    add_background_object(create_rmpurplecrystal1_1559(5024, 920), 2);
    add_background_object(create_rmpurplecrystal2_1560(4864, 920), 2);
    add_background_object(create_rmpurplecrystal2_1560(4928, 888), 2);
    add_background_object(create_rmpurplecrystal2_1560(4960, 904), 2);
    add_background_object(create_rmpurplecrystal1_1559(4912, 896), 2);
    add_background_object(create_rmpurplecrystal2_1560(4232, 896), 2);
    add_background_object(create_stalactites2_1449(2536, 24), 2);
    add_background_object(create_stalactites_1454(2456, 16), 2);
    add_background_object(create_stalactites_1454(2424, -8), 2);
    add_background_object(create_stalactites2_1449(2168, -8), 2);
    add_background_object(create_stalactites_1454(2288, 24), 2);
    add_background_object(create_stalactites2_1449(2224, 24), 2);
    add_background_object(create_stalactites_1454(2056, 32), 2);
    add_background_object(create_rmscaleypillar_1451(8152, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(8152, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7960, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(7960, 1144), 2);
    add_background_object(create_rmcavebrick20_1557(4808, 960), 2);
    add_background_object(create_rmscaleypillar_1451(3096, 968), 2);
    add_background_object(create_rmcavebrick8_1563(3184, 952), 2);
    add_background_object(create_rmcavebrick8_1563(3184, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 440), 2);
    add_background_object(create_rmcavebrick9_1564(7904, 440), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 440), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 792), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1048), 2);
    add_background_object(create_cavesoil1_1326(2304, 264), 2);
    add_background_object(create_cavesoil27_1320(2176, 584), 2);
    add_background_object(create_cavesoil1_1326(2176, 456), 2);
    add_background_object(create_rmscaleypillar_1451(2872, 968), 2);
    add_background_object(create_rmscaleypillar_1451(2872, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(2872, 1160), 2);
    add_background_object(create_rmscaleypillar_1451(2648, 968), 2);
    add_background_object(create_rmscaleypillar_1451(2496, 920), 2);
    add_background_object(create_rmscaleypillar_1451(2496, 1016), 2);
    add_background_object(create_rmscaleypillar_1451(2344, 872), 2);
    add_background_object(create_cavesoil1_1326(2176, 816), 2);
    add_background_object(create_rmpurplecrystal1_1559(1688, 760), 2);
    add_background_object(create_rmpurplecrystal4_1561(1464, 168), 2);
    add_background_object(create_rmpurplecrystal1_1559(1800, 368), 2);
    add_background_object(create_rmpurplecrystal1_1559(1616, 328), 2);
    add_background_object(create_rmpurplecrystal2_1560(1520, 296), 2);
    add_background_object(create_rmpurplecrystal1_1559(1416, 240), 2);
    add_background_object(create_rmpurplecrystal3_1558(1480, 688), 2);
    add_background_object(create_rmpurplecrystal4_1561(1400, 688), 2);
    add_background_object(create_rmpurplecrystal1_1559(720, 696), 2);
    add_background_object(create_column8_1359(872, 688), 2);
    add_background_object(create_column8_1359(808, 656), 2);
    add_background_object(create_rmpurplecrystal4_1561(816, 640), 2);
    add_background_object(create_rmpurplecrystal3_1558(920, 672), 2);
    add_background_object(create_rmpurplecrystal1_1559(912, 752), 2);
    add_background_object(create_rmpurplecrystal4_1561(1064, 688), 2);
    add_background_object(create_rmpurplecrystal2_1560(1072, 760), 2);
    add_background_object(create_rmpurplecrystal1_1559(1288, 888), 2);
    add_background_object(create_rmpurplecrystal2_1560(1560, 896), 2);
    add_background_object(create_rmpurplecrystal2_1560(1384, 880), 2);
    add_background_object(create_rmpurplecrystal1_1559(1496, 888), 2);
    add_background_object(create_rmcavebrick12_1562(2048, 840), 2);
    add_background_object(create_rmcavebrick12_1562(1920, 840), 2);
    add_background_object(create_cavesoil1_1326(1920, 816), 2);
    add_background_object(create_cavesoil1_1326(2048, 816), 2);
    add_background_object(create_rmcavebrick12_1562(2048, 552), 2);
    add_background_object(create_rmcavebrick9_1564(1792, 424), 2);
    add_background_object(create_rmcavebrick9_1564(1792, 392), 2);
    add_background_object(create_rmscaleypillar_1451(304, 776), 2);
    add_background_object(create_rmscaleypillar_1451(304, 872), 2);
    add_background_object(create_column8_1359(600, 616), 2);
    add_background_object(create_column5_1334(600, 664), 2);
    add_background_object(create_rmbookshelf6_1565(416, 1768), 2);
    add_background_object(create_rmbookshelf6_1565(512, 1768), 2);
    add_background_object(create_rmbookshelf4_1566(144, 2616), 2);
    add_background_object(create_rmbookshelf4_1566(1104, 1352), 2);
    add_background_object(create_rmbookshelf5_1567(1104, 1400), 2);
    add_background_object(create_rmbookshelf6_1565(1104, 1304), 2);
    add_background_object(create_rmbookshelf4_1566(440, 1400), 2);
    add_background_object(create_rmbookshelf4_1566(440, 1352), 2);
    add_background_object(create_rmbookshelf4_1566(520, 1352), 2);
    add_background_object(create_rmbookshelf4_1566(648, 1400), 2);
    add_background_object(create_rmbookshelf4_1566(184, 1400), 2);
    add_background_object(create_rmbookshelf4_1566(776, 1352), 2);
    add_background_object(create_rmbookshelf5_1567(520, 1400), 2);
    add_background_object(create_rmbookshelf5_1567(312, 1400), 2);
    add_background_object(create_rmbookshelf5_1567(184, 1352), 2);
    add_background_object(create_rmbookshelf5_1567(776, 1400), 2);
    add_background_object(create_rmbookshelf6_1565(440, 1304), 2);
    add_background_object(create_rmbookshelf6_1565(520, 1304), 2);
    add_background_object(create_rmbookshelf6_1565(312, 1352), 2);
    add_background_object(create_rmbookshelf6_1565(648, 1352), 2);
    add_background_object(create_rmbookshelf6_1565(184, 1304), 2);
    add_background_object(create_rmbookshelf6_1565(776, 1304), 2);
    add_background_object(create_column5_1334(872, 760), 2);
    add_background_object(create_column5_1334(808, 736), 2);
    add_background_object(create_column5_1334(552, 664), 2);
    add_background_object(create_column8_1359(552, 624), 2);
    add_background_object(create_column5_1334(1704, 344), 2);
    add_background_object(create_column8_1359(1704, 304), 2);
    add_background_object(create_column8_1359(1576, 240), 2);
    add_background_object(create_column5_1334(1576, 320), 2);
    add_background_object(create_column8_1359(1640, 272), 2);
    add_background_object(create_column5_1334(1640, 344), 2);
    add_background_object(create_column8_1359(1512, 208), 2);
    add_background_object(create_column5_1334(1512, 288), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 744), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 168), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 264), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 360), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 456), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 552), 2);
    add_background_object(create_rmscaleypillar_1451(1168, 648), 2);
    add_background_object(create_column8_1359(608, 1264), 2);
    add_background_object(create_column8_1359(400, 1264), 2);
    add_background_object(create_column8_1359(504, 1416), 2);
    add_background_object(create_column5_1334(400, 1400), 2);
    add_background_object(create_column5_1334(608, 1400), 2);
    add_background_object(create_rmcavebrick4_1450(1000, 1360), 2);
    add_background_object(create_rmcavebrick4_1450(1000, 1392), 2);
    add_background_object(create_rmpurplecrystal4_1561(560, 2096), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2600), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2536), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2568), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2440), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2512), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2704), 2);
    add_background_object(create_rmpurplecrystal1_1559(592, 2576), 2);
    add_background_object(create_rmpurplecrystal3_1558(456, 2432), 2);
    add_background_object(create_rmpurplecrystal4_1561(496, 2112), 2);
    add_background_object(create_rmpurplecrystal3_1558(640, 2112), 2);
    add_background_object(create_rmpurplecrystal3_1558(1024, 2096), 2);
    add_background_object(create_rmpurplecrystal3_1558(960, 2120), 2);
    add_background_object(create_rmpurplecrystal4_1561(864, 2120), 2);
    add_background_object(create_rmpurplecrystal3_1558(912, 2104), 2);
    add_background_object(create_rmpurplecrystal3_1558(64, 1728), 2);
    add_background_object(create_column8_1359(104, 2512), 2);
    add_background_object(create_column8_1359(232, 2512), 2);
    add_background_object(create_column5_1334(104, 2584), 2);
    add_background_object(create_column5_1334(232, 2616), 2);
    add_background_object(create_column8_1359(744, 1744), 2);
    add_background_object(create_column5_1334(744, 1784), 2);
    add_background_object(create_rmscaleypillar_1451(464, 1888), 2);
    add_background_object(create_rmscaleypillar_1451(464, 1984), 2);
    add_background_object(create_column5_1334(584, 1936), 2);
    add_background_object(create_column5_1334(392, 1976), 2);
    add_background_object(create_column8_1359(392, 1888), 2);
    add_background_object(create_column8_1359(584, 1888), 2);
    add_background_object(create_rmscaleypillar_1451(176, 2128), 2);
    add_background_object(create_rmscaleypillar_1451(176, 1736), 2);
    add_background_object(create_rmscaleypillar_1451(368, 2128), 2);
    add_background_object(create_rmscaleypillar_1451(304, 2568), 2);
    add_background_object(create_rmscaleypillar_1451(1072, 2184), 2);
    add_background_object(create_rmscaleypillar_1451(1072, 2280), 2);
    add_background_object(create_rmscaleypillar_1451(1072, 2088), 2);
    add_background_object(create_rmscaleypillar_1451(744, 2184), 2);
    add_background_object(create_rmscaleypillar_1451(744, 2088), 2);
    add_background_object(create_rmscaleypillar_1451(744, 2416), 2);
    add_background_object(create_rmscaleypillar_1451(744, 2512), 2);
    add_background_object(create_rmcavebrick13_1459(384, 2504), 2);
    add_background_object(create_rmcavebrick13_1459(256, 2504), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 2120), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 1992), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 1864), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 1736), 2);
    add_background_object(create_rmcavebrick7_1462(160, 2088), 2);
    add_background_object(create_rmcavebrick8_1563(136, 2088), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1832), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1832), 2);
    add_background_object(create_rmcavebrick6_1452(864, 1224), 2);
    add_background_object(create_rmblueentrywayright_1568(928, 1736), 2);
    add_background_object(create_rmblueentrywayright2_1569(928, 1736), 2);
    add_background_object(create_rmcavebrick6_1452(96, 1224), 2);
    add_background_object(create_rmblueentrywayleft_1570(0, 1352), 2);
    add_background_object(create_rmblueentrywayleft2_1571(0, 1352), 2);
    add_background_object(create_rmblueentrywayleft_1570(0, 840), 2);
    add_background_object(create_rmblueentrywayright_1568(608, 840), 2);
    add_background_object(create_rmblueentrywayleft2_1571(0, 840), 2);
    add_background_object(create_rmblueentrywayright2_1569(608, 840), 2);
    add_background_object(create_rmpurplecrystal2_1560(72, 904), 2);
    add_background_object(create_rmpurplecrystal2_1560(560, 880), 2);
    add_background_object(create_rmpurplecrystal2_1560(136, 880), 2);
    add_background_object(create_rmpurplecrystal1_1559(176, 904), 2);
    add_background_object(create_rmpurplecrystal3_1558(144, 832), 2);
    add_background_object(create_rmpurplecrystal3_1558(504, 824), 2);
    add_background_object(create_rmpurplecrystal4_1561(80, 816), 2);
    add_background_object(create_column5_1334(392, 888), 2);
    add_background_object(create_rmpurplecrystal4_1561(304, 768), 2);
    add_background_object(create_rmpurplecrystal3_1558(336, 776), 2);
    add_background_object(create_column5_1334(264, 888), 2);
    add_background_object(create_rmpurplecrystal2_1560(552, 528), 2);
    add_background_object(create_rmpurplecrystal1_1559(136, 656), 2);
    add_background_object(create_column8_1359(392, 784), 2);
    add_background_object(create_column6_1357(392, 832), 2);
    add_background_object(create_column8_1359(264, 784), 2);
    add_background_object(create_rmscaleypillar_1451(304, 624), 2);
    add_background_object(create_column5_1334(96, 568), 2);
    add_background_object(create_column6_1357(96, 472), 2);
    add_background_object(create_column8_1359(96, 432), 2);
    add_background_object(create_rmscaleypillar_1451(304, 432), 2);
    add_background_object(create_column5_1334(232, 504), 2);
    add_background_object(create_column6_1357(232, 472), 2);
    add_background_object(create_column8_1359(232, 432), 2);
    add_background_object(create_column5_1334(424, 504), 2);
    add_background_object(create_column6_1357(424, 472), 2);
    add_background_object(create_column8_1359(424, 432), 2);
    add_background_object(create_switchbase_1460(-232, 1416), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_signpostback_1475(9048, 2968), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 712), 2);
    add_background_object(create_rmcavebrick13_1459(128, 424), 2);
    add_background_object(create_rmcavebrick13_1459(192, 424), 2);
    add_background_object(create_rmcavebrick13_1459(256, 424), 2);
    add_background_object(create_rmcavebrick13_1459(320, 424), 2);
    add_background_object(create_rmcavebrick7_1462(256, 552), 2);
    add_background_object(create_rmcavebrick7_1462(320, 552), 2);
    add_background_object(create_rmcavebrick13_1459(384, 424), 2);
    add_background_object(create_rmcavebrick7_1462(384, 552), 2);
    add_background_object(create_rmcavebrick13_1459(448, 424), 2);
    add_background_object(create_rmcavebrick16_1572(128, 968), 2);
    add_background_object(create_rmcavebrick17_1573(128, 296), 2);
    add_background_object(create_rmcavebrick16_1572(256, 968), 2);
    add_background_object(create_rmcavebrick16_1572(384, 968), 2);
    add_background_object(create_rmcavebrick16_1572(512, 968), 2);
    add_background_object(create_rmcavebrick17_1573(256, 296), 2);
    add_background_object(create_rmcavebrick17_1573(384, 296), 2);
    add_background_object(create_rmcavebrick17_1573(512, 296), 2);
    add_background_object(create_rmcavebrick13_1459(512, 424), 2);
    add_background_object(create_rmcavebrick8_1563(616, 424), 2);
    add_background_object(create_rmcavebrick8_1563(616, 456), 2);
    add_background_object(create_rmcavebrick8_1563(616, 488), 2);
    add_background_object(create_rmcavebrick8_1563(616, 520), 2);
    add_background_object(create_rmcavebrick13_1459(576, 424), 2);
    add_background_object(create_gateway_1455(280, 408), 2);
    add_background_object(create_rmcavebrick17_1573(0, 296), 2);
    add_background_object(create_rmcavebrick16_1572(0, 968), 2);
    add_background_object(create_rmcavebrick6_1452(0, 424), 2);
    add_background_object(create_rmcavebrick6_1452(0, 456), 2);
    add_background_object(create_rmcavebrick6_1452(0, 488), 2);
    add_background_object(create_rmcavebrick6_1452(0, 552), 2);
    add_background_object(create_rmcavebrick13_1459(0, 840), 2);
    add_background_object(create_rmcavebrick9_1564(64, 424), 2);
    add_background_object(create_rmcavebrick9_1564(64, 456), 2);
    add_background_object(create_rmcavebrick9_1564(64, 488), 2);
    add_background_object(create_rmcavebrick9_1564(64, 520), 2);
    add_background_object(create_rmcavebrick13_1459(64, 424), 2);
    add_background_object(create_rmcavebrick9_1564(192, 712), 2);
    add_background_object(create_rmcavebrick9_1564(192, 744), 2);
    add_background_object(create_rmcavebrick9_1564(192, 776), 2);
    add_background_object(create_rmcavebrick9_1564(192, 808), 2);
    add_background_object(create_rmcavebrick15_1497(192, 840), 2);
    add_background_object(create_rmcavebrick13_1459(64, 840), 2);
    add_background_object(create_rmcavebrick8_1563(232, 552), 2);
    add_background_object(create_rmcavebrick1_1465(232, 552), 2);
    add_background_object(create_rmcavebrick9_1564(128, 616), 2);
    add_background_object(create_rmcavebrick9_1564(64, 584), 2);
    add_background_object(create_rmcavebrick9_1564(128, 648), 2);
    add_background_object(create_rmcavebrick9_1564(128, 680), 2);
    add_background_object(create_rmcavebrick7_1462(0, 936), 2);
    add_background_object(create_rmcavebrick7_1462(64, 936), 2);
    add_background_object(create_rmcavebrick7_1462(128, 936), 2);
    add_background_object(create_rmcavebrick9_1564(448, 552), 2);
    add_background_object(create_rmcavebrick2_1461(448, 552), 2);
    add_background_object(create_rmcavebrick7_1462(192, 936), 2);
    add_background_object(create_rmcavebrick7_1462(256, 936), 2);
    add_background_object(create_rmcavebrick7_1462(320, 936), 2);
    add_background_object(create_rmcavebrick7_1462(448, 936), 2);
    add_background_object(create_rmcavebrick7_1462(512, 936), 2);
    add_background_object(create_rmcavebrick7_1462(576, 936), 2);
    add_background_object(create_rmcavebrick8_1563(616, 552), 2);
    add_background_object(create_rmcavebrick8_1563(552, 584), 2);
    add_background_object(create_rmcavebrick8_1563(488, 712), 2);
    add_background_object(create_rmcavebrick8_1563(488, 744), 2);
    add_background_object(create_rmcavebrick8_1563(488, 776), 2);
    add_background_object(create_rmcavebrick8_1563(488, 808), 2);
    add_background_object(create_rmcavebrick14_1458(488, 840), 2);
    add_background_object(create_rmcavebrick13_1459(576, 840), 2);
    add_background_object(create_rmcavebrick13_1459(640, 840), 2);
    add_background_object(create_rmcavebrick12_1562(64, 712), 2);
    add_background_object(create_rmcavebrick2_1461(192, 712), 2);
    add_background_object(create_rmcavebrick13_1459(128, 840), 2);
    add_background_object(create_rmcavebrick7_1462(128, 712), 2);
    add_background_object(create_rmcavebrick12_1562(512, 712), 2);
    add_background_object(create_rmcavebrick1_1465(488, 712), 2);
    add_background_object(create_rmcavebrick13_1459(512, 840), 2);
    add_background_object(create_rmcavebrick6_1452(256, 584), 2);
    add_background_object(create_rmcavebrick6_1452(384, 584), 2);
    add_background_object(create_rmcavebrick14_1458(232, 616), 2);
    add_background_object(create_rmcavebrick15_1497(448, 616), 2);
    add_background_object(create_rmcavebrick13_1459(256, 616), 2);
    add_background_object(create_rmcavebrick13_1459(320, 616), 2);
    add_background_object(create_rmcavebrick13_1459(384, 616), 2);
    add_background_object(create_rmcavebrick10_1467(320, 584), 2);
    add_background_object(create_rmcavebrick9_1564(448, 584), 2);
    add_background_object(create_rmcavebrick8_1563(232, 584), 2);
    add_background_object(create_rmladder_1168(448, 712), 2);
    add_background_object(create_rmladder_1168(448, 744), 2);
    add_background_object(create_rmladder_1168(448, 776), 2);
    add_background_object(create_rmladder_1168(448, 808), 2);
    add_background_object(create_rmladder_1168(216, 712), 2);
    add_background_object(create_rmladder_1168(216, 744), 2);
    add_background_object(create_rmladder_1168(216, 776), 2);
    add_background_object(create_rmladder_1168(216, 808), 2);
    add_background_object(create_rmcavebrick7_1462(384, 936), 2);
    add_background_object(create_rmcavebrick7_1462(512, 712), 2);
    add_background_object(create_rmcavebrick7_1462(288, 712), 2);
    add_background_object(create_rmcavebrick7_1462(352, 712), 2);
    add_background_object(create_rmcavebrick9_1564(416, 712), 2);
    add_background_object(create_rmcavebrick8_1563(264, 712), 2);
    add_background_object(create_rmcavebrick2_1461(416, 712), 2);
    add_background_object(create_rmcavebrick1_1465(264, 712), 2);
    add_background_object(create_rmcavebrick6_1452(288, 744), 2);
    add_background_object(create_rmcavebrick6_1452(352, 744), 2);
    add_background_object(create_rmcavebrick9_1564(416, 744), 2);
    add_background_object(create_rmcavebrick8_1563(264, 744), 2);
    add_background_object(create_rmcavebrick14_1458(264, 776), 2);
    add_background_object(create_rmcavebrick13_1459(288, 776), 2);
    add_background_object(create_rmcavebrick15_1497(416, 776), 2);
    add_background_object(create_rmcavebrick13_1459(352, 776), 2);
    add_background_object(create_column6_1357(264, 832), 2);
    add_background_object(create_column6_1357(264, 848), 2);
    add_background_object(create_column6_1357(392, 848), 2);
    add_background_object(create_rmcavebrick17_1573(640, 296), 2);
    add_background_object(create_rmcavebrick12_1562(640, 424), 2);
    add_background_object(create_rmcavebrick6_1452(640, 552), 2);
    add_background_object(create_rmcavebrick6_1452(704, 552), 2);
    add_background_object(create_rmcavebrick16_1572(640, 968), 2);
    add_background_object(create_rmcavebrick7_1462(640, 936), 2);
    add_background_object(create_rmcavebrick7_1462(704, 936), 2);
    add_background_object(create_rmcavebrick17_1573(128, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(256, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(384, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(512, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(0, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(640, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(768, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(896, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(1024, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(1152, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(1280, 1096), 2);
    add_background_object(create_rmcavebrick17_1573(1408, 1096), 2);
    add_background_object(create_rmcavebrick16_1572(0, 1480), 2);
    add_background_object(create_rmcavebrick16_1572(128, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(192, 1448), 2);
    add_background_object(create_rmcavebrick16_1572(512, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(512, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(576, 1448), 2);
    add_background_object(create_rmcavebrick16_1572(640, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(640, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(704, 1448), 2);
    add_background_object(create_rmcavebrick16_1572(768, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(768, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(832, 1448), 2);
    add_background_object(create_rmcavebrick16_1572(896, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(896, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(960, 1448), 2);
    add_background_object(create_rmcavebrick14_1458(872, 1352), 2);
    add_background_object(create_rmcavebrick8_1563(872, 1320), 2);
    add_background_object(create_rmcavebrick8_1563(872, 1288), 2);
    add_background_object(create_rmcavebrick7_1462(128, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(64, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(0, 1448), 2);
    add_background_object(create_rmcavebrick17_1573(1024, 1128), 2);
    add_background_object(create_rmcavebrick16_1572(1024, 1480), 2);
    add_background_object(create_rmcavebrick16_1572(1280, 1480), 2);
    add_background_object(create_rmcavebrick17_1573(1280, 1128), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 1224), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 1352), 2);
    add_background_object(create_rmcavebrick16_1572(1408, 1480), 2);
    add_background_object(create_rmcavebrick17_1573(1408, 1128), 2);
    add_background_object(create_rmcavebrick12_1562(1408, 1224), 2);
    add_background_object(create_rmcavebrick12_1562(1408, 1352), 2);
    add_background_object(create_rmcavebrick17_1573(1152, 1128), 2);
    add_background_object(create_rmcavebrick16_1572(1152, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(1088, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(1152, 1448), 2);
    add_background_object(create_rmcavebrick9_1564(1024, 1320), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1224), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1320), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1288), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1256), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1352), 2);
    add_background_object(create_rmcavebrick8_1563(1192, 1416), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 1384), 2);
    add_background_object(create_rmcavebrick13_1459(1024, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(1088, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(1152, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(1216, 1256), 2);
    add_background_object(create_rmcavebrick15_1497(1024, 1352), 2);
    add_background_object(create_rmcavebrick7_1462(-64, 1448), 2);
    add_background_object(create_rmcavebrick17_1573(768, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(1024, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(1152, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(896, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(128, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(256, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(384, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(512, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(0, 1608), 2);
    add_background_object(create_rmcavebrick17_1573(640, 1608), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 1736), 2);
    add_background_object(create_rmcavebrick8_1563(744, 1832), 2);
    add_background_object(create_rmcavebrick13_1459(896, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(960, 1736), 2);
    add_background_object(create_rmcavebrick7_1462(768, 1832), 2);
    add_background_object(create_rmcavebrick7_1462(832, 1832), 2);
    add_background_object(create_rmcavebrick7_1462(896, 1832), 2);
    add_background_object(create_rmcavebrick7_1462(960, 1832), 2);
    add_background_object(create_rmcavebrick1_1465(744, 1832), 2);
    add_background_object(create_rmcavebrick13_1459(832, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(768, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(704, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(640, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(576, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(512, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(448, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(384, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(320, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(256, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(192, 1736), 2);
    add_background_object(create_rmcavebrick13_1459(128, 1736), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 1864), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 1864), 2);
    add_background_object(create_rmcavebrick12_1562(896, 1864), 2);
    add_background_object(create_rmcavebrick12_1562(768, 1864), 2);
    add_background_object(create_rmcavebrick8_1563(744, 1864), 2);
    add_background_object(create_rmcavebrick8_1563(744, 1896), 2);
    add_background_object(create_rmcavebrick8_1563(744, 1928), 2);
    add_background_object(create_rmcavebrick7_1462(1024, 1832), 2);
    add_background_object(create_rmcavebrick7_1462(1088, 1832), 2);
    add_background_object(create_rmcavebrick13_1459(96, 1352), 2);
    add_background_object(create_rmcavebrick13_1459(32, 1352), 2);
    add_background_object(create_rmcavebrick13_1459(-32, 1352), 2);
    add_background_object(create_rmcavebrick13_1459(896, 1352), 2);
    add_background_object(create_rmcavebrick13_1459(960, 1352), 2);
    add_background_object(create_rmcavebrick12_1562(-32, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(160, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(480, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(544, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(608, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(672, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(736, 1224), 2);
    add_background_object(create_rmcavebrick6_1452(800, 1224), 2);
    add_background_object(create_rmcavebrick13_1459(544, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(608, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(672, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(736, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(800, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(864, 1256), 2);
    add_background_object(create_rmcavebrick7_1462(704, 1960), 2);
    add_background_object(create_rmcavebrick7_1462(640, 1960), 2);
    add_background_object(create_rmcavebrick7_1462(448, 2024), 2);
    add_background_object(create_rmcavebrick19_1574(448, 2216), 2);
    add_background_object(create_rmcavebrick7_1462(384, 2024), 2);
    add_background_object(create_rmcavebrick12_1562(768, 1992), 2);
    add_background_object(create_rmcavebrick12_1562(640, 1992), 2);
    add_background_object(create_rmcavebrick10_1467(384, 2056), 2);
    add_background_object(create_rmcavebrick6_1452(448, 2056), 2);
    add_background_object(create_rmcavebrick6_1452(192, 2088), 2);
    add_background_object(create_rmcavebrick9_1564(256, 2088), 2);
    add_background_object(create_rmcavebrick6_1452(192, 2056), 2);
    add_background_object(create_rmcavebrick9_1564(256, 2056), 2);
    add_background_object(create_rmcavebrick8_1563(168, 2056), 2);
    add_background_object(create_rmcavebrick9_1564(256, 2024), 2);
    add_background_object(create_rmcavebrick8_1563(168, 2024), 2);
    add_background_object(create_rmcavebrick6_1452(192, 1992), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1992), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1992), 2);
    add_background_object(create_rmcavebrick6_1452(192, 1896), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1896), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1896), 2);
    add_background_object(create_rmcavebrick6_1452(192, 1864), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1864), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1864), 2);
    add_background_object(create_rmcavebrick7_1462(192, 1832), 2);
    add_background_object(create_rmcavebrick1_1465(168, 1832), 2);
    add_background_object(create_rmcavebrick2_1461(256, 1832), 2);
    add_background_object(create_rmcavebrick18_1575(512, 1960), 2);
    add_background_object(create_rmcavebrick1_1465(136, 2088), 2);
    add_background_object(create_rmcavebrick8_1563(360, 2024), 2);
    add_background_object(create_rmcavebrick1_1465(360, 2024), 2);
    add_background_object(create_rmcavebrick8_1563(360, 2056), 2);
    add_background_object(create_loop7back_1576(64, 2120), 2);
    add_background_object(create_loop7_1496(64, 2120), 2);
    add_background_object(create_rmcavebrick7_1462(192, 2216), 2);
    add_background_object(create_levellayer116back_1469(40, 2056), 2);
    add_background_object(create_levellayer116back_1469(40, 1992), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 1992), 2);
    add_background_object(create_levellayer116back_1469(40, 1864), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 1864), 2);
    add_background_object(create_levellayer116back_1469(40, 1800), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 1800), 2);
    add_background_object(create_levellayer116back_1469(40, 1736), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 1736), 2);
    add_background_object(create_loop6_1495(48, 2064), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 2056), 2);
    add_background_object(create_rmcavebrick13_1459(64, 1736), 2);
    add_background_object(create_rmcavebrick14_1458(136, 2120), 2);
    add_background_object(create_rmcavebrick15_1497(256, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(160, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(192, 2120), 2);
    add_background_object(create_levellayer116back_1469(40, 1928), 2);
    add_background_object(create_rmcavebrickwall_1577(40, 1928), 2);
    add_background_object(create_rmcavebrick6_1452(192, 1960), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1960), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1960), 2);
    add_background_object(create_rmcavebrick9_1564(256, 1928), 2);
    add_background_object(create_rmcavebrick8_1563(168, 1928), 2);
    add_background_object(create_rmcavebrick8_1563(360, 2088), 2);
    add_background_object(create_rmcavebrick6_1452(384, 2088), 2);
    add_background_object(create_rmcavebrick6_1452(448, 2088), 2);
    add_background_object(create_rmcavebrick14_1458(360, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(384, 2120), 2);
    add_background_object(create_rmcavebrick7_1462(256, 2216), 2);
    add_background_object(create_rmcavebrick7_1462(320, 2216), 2);
    add_background_object(create_rmcavebrick7_1462(384, 2216), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(64, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(192, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(320, 2248), 2);
    add_background_object(create_rmcavebrick13_1459(448, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(512, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(576, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(640, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(704, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(768, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(832, 2120), 2);
    add_background_object(create_rmcavebrick10_1467(192, 2024), 2);
    add_background_object(create_rmcavebrick10_1467(192, 1928), 2);
    add_background_object(create_rmcavebrick7_1462(576, 2280), 2);
    add_background_object(create_rmcavebrick7_1462(640, 2280), 2);
    add_background_object(create_rmcavebrick7_1462(704, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(704, 2280), 2);
    add_background_object(create_rmcavebrick8_1563(680, 2248), 2);
    add_background_object(create_rmcavebrick1_1465(680, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 1992), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 1992), 2);
    add_background_object(create_rmcavebrick12_1562(896, 1992), 2);
    add_background_object(create_rmcavebrick7_1462(768, 2248), 2);
    add_background_object(create_rmcavebrick9_1564(832, 2248), 2);
    add_background_object(create_rmcavebrick9_1564(832, 2312), 2);
    add_background_object(create_rmcavebrick9_1564(832, 2280), 2);
    add_background_object(create_rmcavebrick2_1461(832, 2248), 2);
    add_background_object(create_rmcavebrick9_1564(832, 2376), 2);
    add_background_object(create_rmcavebrick9_1564(832, 2344), 2);
    add_background_object(create_rmcavebrick13_1459(896, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(960, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(1024, 2120), 2);
    add_background_object(create_rmcavebrick13_1459(1088, 2120), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 2120), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 2376), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2408), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2440), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2472), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2312), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2344), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2376), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2216), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2248), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2280), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2120), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2152), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 2184), 2);
    add_background_object(create_rmcavebrick17_1573(1280, 1608), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 1736), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 1864), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 1992), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 2120), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 2248), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 2376), 2);
    add_background_object(create_rmcavebrick6_1452(1088, 2408), 2);
    add_background_object(create_rmcavebrick6_1452(1088, 2440), 2);
    add_background_object(create_rmcavebrick6_1452(1088, 2472), 2);
    add_background_object(create_rmcavebrick1_1465(1064, 2376), 2);
    add_background_object(create_rmcavebrick7_1462(1088, 2376), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 2376), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 2504), 2);
    add_background_object(create_rmcavebrick12_1562(-64, 2632), 2);
    add_background_object(create_rmcavebrick12_1562(64, 2696), 2);
    add_background_object(create_rmcavebrick9_1564(64, 2536), 2);
    add_background_object(create_rmcavebrick9_1564(64, 2568), 2);
    add_background_object(create_rmcavebrick9_1564(64, 2600), 2);
    add_background_object(create_rmcavebrick9_1564(128, 2632), 2);
    add_background_object(create_rmcavebrick7_1462(64, 2632), 2);
    add_background_object(create_rmcavebrick7_1462(128, 2664), 2);
    add_background_object(create_rmcavebrick7_1462(192, 2664), 2);
    add_background_object(create_rmcavebrick7_1462(256, 2664), 2);
    add_background_object(create_rmcavebrick12_1562(192, 2696), 2);
    add_background_object(create_rmcavebrick13_1459(64, 2504), 2);
    add_background_object(create_rmcavebrick13_1459(128, 2504), 2);
    add_background_object(create_rmcavebrick13_1459(192, 2504), 2);
    add_background_object(create_rmcavebrick13_1459(320, 2568), 2);
    add_background_object(create_rmcavebrick13_1459(448, 2440), 2);
    add_background_object(create_rmcavebrick9_1564(64, 2504), 2);
    add_background_object(create_rmcavebrick6_1452(320, 2536), 2);
    add_background_object(create_rmcavebrick8_1563(296, 2536), 2);
    add_background_object(create_rmcavebrick14_1458(296, 2568), 2);
    add_background_object(create_rmcavebrick15_1497(384, 2568), 2);
    add_background_object(create_rmcavebrick9_1564(384, 2536), 2);
    add_background_object(create_rmcavebrick13_1459(576, 2440), 2);
    add_background_object(create_rmcavebrick13_1459(512, 2440), 2);
    add_background_object(create_rmcavebrick13_1459(640, 2440), 2);
    add_background_object(create_rmcavebrick6_1452(320, 2504), 2);
    add_background_object(create_rmcavebrick8_1563(296, 2504), 2);
    add_background_object(create_rmcavebrick9_1564(384, 2504), 2);
    add_background_object(create_rmcavebrick7_1462(320, 2664), 2);
    add_background_object(create_rmcavebrick9_1564(384, 2664), 2);
    add_background_object(create_rmcavebrick2_1461(384, 2664), 2);
    add_background_object(create_rmcavebrick12_1562(64, 2376), 2);
    add_background_object(create_rmcavebrick12_1562(192, 2376), 2);
    add_background_object(create_rmcavebrick12_1562(320, 2376), 2);
    add_background_object(create_rmcavebrick12_1562(448, 2312), 2);
    add_background_object(create_rmcavebrick12_1562(576, 2312), 2);
    add_background_object(create_rmcavebrick16_1572(0, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(128, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(256, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(384, 2760), 2);
    add_background_object(create_rmcavebrick7_1462(384, 2728), 2);
    add_background_object(create_rmcavebrick7_1462(448, 2728), 2);
    add_background_object(create_rmcavebrick17_1573(128, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(256, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(0, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(384, 2888), 2);
    add_background_object(create_rmcavebrick16_1572(512, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(640, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(768, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(896, 2760), 2);
    add_background_object(create_rmcavebrick17_1573(640, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(768, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(512, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(896, 2888), 2);
    add_background_object(create_rmcavebrick16_1572(1024, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(1152, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(1280, 2760), 2);
    add_background_object(create_rmcavebrick16_1572(1408, 2760), 2);
    add_background_object(create_rmcavebrick17_1573(1152, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(1280, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(1024, 2888), 2);
    add_background_object(create_rmcavebrick17_1573(1408, 2888), 2);
    add_background_object(create_rmcavebrick9_1564(384, 2696), 2);
    add_background_object(create_rmcavebrick6_1452(320, 2696), 2);
    add_background_object(create_rmcavebrick6_1452(320, 2728), 2);
    add_background_object(create_rmcavebrick7_1462(512, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(576, 2696), 2);
    add_background_object(create_rmcavebrick6_1452(576, 2728), 2);
    add_background_object(create_rmcavebrick8_1563(552, 2696), 2);
    add_background_object(create_rmcavebrick7_1462(576, 2632), 2);
    add_background_object(create_rmcavebrick8_1563(552, 2632), 2);
    add_background_object(create_rmcavebrick1_1465(552, 2632), 2);
    add_background_object(create_rmcavebrick6_1452(640, 2696), 2);
    add_background_object(create_rmcavebrick6_1452(640, 2728), 2);
    add_background_object(create_rmcavebrick7_1462(640, 2632), 2);
    add_background_object(create_rmcavebrick8_1563(552, 2664), 2);
    add_background_object(create_rmcavebrick8_1563(680, 2568), 2);
    add_background_object(create_rmcavebrick1_1465(680, 2568), 2);
    add_background_object(create_rmcavebrick12_1562(704, 2600), 2);
    add_background_object(create_rmcavebrick7_1462(704, 2568), 2);
    add_background_object(create_rmcavebrick7_1462(768, 2568), 2);
    add_background_object(create_rmcavebrick15_1497(704, 2440), 2);
    add_background_object(create_rmcavebrick9_1564(704, 2408), 2);
    add_background_object(create_rmcavebrick13_1459(704, 2408), 2);
    add_background_object(create_rmcavebrick13_1459(768, 2408), 2);
    add_background_object(create_rmcavebrick15_1497(832, 2408), 2);
    add_background_object(create_rmcavebrick12_1562(832, 2600), 2);
    add_background_object(create_rmcavebrick7_1462(832, 2568), 2);
    add_background_object(create_rmcavebrick7_1462(896, 2536), 2);
    add_background_object(create_rmcavebrick12_1562(960, 2600), 2);
    add_background_object(create_rmcavebrick12_1562(1216, 2504), 2);
    add_background_object(create_rmcavebrick12_1562(1088, 2504), 2);
    add_background_object(create_rmcavebrick12_1562(1216, 2632), 2);
    add_background_object(create_rmcavebrick12_1562(1088, 2632), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2504), 2);
    add_background_object(create_rmcavebrick8_1563(680, 2600), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2536), 2);
    add_background_object(create_rmladder_1168(1024, 2376), 2);
    add_background_object(create_rmladder_1168(1024, 2408), 2);
    add_background_object(create_rmladder_1168(1024, 2440), 2);
    add_background_object(create_rmladder_1168(1024, 2472), 2);
    add_background_object(create_rmcavebrick8_1563(1064, 2568), 2);
    add_background_object(create_rmcavebrick9_1564(960, 2536), 2);
    add_background_object(create_rmcavebrick2_1461(960, 2536), 2);
    add_background_object(create_rmcavebrick12_1562(1344, 2504), 2);
    add_background_object(create_rmcavebrick12_1562(1344, 2632), 2);
    add_background_object(create_rmladder_1168(128, 1832), 2);
    add_background_object(create_rmladder_1168(128, 1864), 2);
    add_background_object(create_rmladder_1168(128, 1896), 2);
    add_background_object(create_rmladder_1168(128, 1928), 2);
    add_background_object(create_rmcavebrick1_1465(392, 1864), 2);
    add_background_object(create_rmcavebrick3_1456(480, 1864), 2);
    add_background_object(create_rmcavebrick2_1461(608, 1864), 2);
    add_background_object(create_rmcavebrick3_1456(544, 1864), 2);
    add_background_object(create_column6_1357(392, 1936), 2);
    add_background_object(create_column6_1357(392, 1952), 2);
    add_background_object(create_rmcavebrick10_1467(512, 2088), 2);
    add_background_object(create_rmcavebrick6_1452(512, 2056), 2);
    add_background_object(create_rmcavebrick6_1452(576, 2056), 2);
    add_background_object(create_rmcavebrick6_1452(576, 2088), 2);
    add_background_object(create_rmcavebrick15_1497(448, 2504), 2);
    add_background_object(create_rmcavebrick9_1564(448, 2472), 2);
    add_background_object(create_rmcavebrick9_1564(448, 2440), 2);
    add_background_object(create_rmcavebrick10_1467(576, 2664), 2);
    add_background_object(create_rmcavebrick6_1452(640, 2664), 2);
    add_background_object(create_rmcavebrick10_1467(896, 2568), 2);
    add_background_object(create_rmcavebrick8_1563(872, 2536), 2);
    add_background_object(create_rmcavebrick1_1465(872, 2536), 2);
    add_background_object(create_rmcavebrick9_1564(960, 2568), 2);
    add_background_object(create_rmcavebrick6_1452(704, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(768, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(832, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(896, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(960, 2728), 2);
    add_background_object(create_rmcavebrick6_1452(1024, 2728), 2);
    add_background_object(create_rmladder_1168(128, 1960), 2);
    add_background_object(create_rmcavebrick3_1456(416, 1864), 2);
    add_background_object(create_column6_1357(232, 2544), 2);
    add_background_object(create_column6_1357(232, 2576), 2);
    add_background_object(create_column6_1357(104, 2544), 2);
    add_background_object(create_rmcavebrick4_1450(904, 2504), 2);
    add_background_object(create_rmcavebrick4_1450(904, 2472), 2);
    add_background_object(create_rmcavebrick5_1464(904, 2440), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2544), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2576), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2608), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2640), 2);
    add_background_object(create_rmcavebrick4_1450(416, 2672), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2472), 2);
    add_background_object(create_rmcavebrick4_1450(560, 2504), 2);
    add_background_object(create_switchwallbase_1578(80, 2584), 2);
    add_background_object(create_switchwallbase2_1579(1248, 1368), 2);
    add_background_object(create_rmcavebrick6_1452(64, 2664), 2);
    add_background_object(create_rmcavebrick2_1461(128, 2632), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 1256), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 1256), 2);
    add_background_object(create_rmcavebrick15_1497(1152, 1288), 2);
    add_background_object(create_rmcavebrick14_1458(1128, 1288), 2);
    add_background_object(create_rmcavebrick1_1465(1192, 1416), 2);
    add_background_object(create_rmcavebrick7_1462(1216, 1416), 2);
    add_background_object(create_rmcavebrick6_1452(1216, 1448), 2);
    add_background_object(create_rmcavebrick9_1564(1088, 1416), 2);
    add_background_object(create_rmcavebrick8_1563(1000, 1416), 2);
    add_background_object(create_rmcavebrick1_1465(1000, 1416), 2);
    add_background_object(create_rmcavebrick2_1461(1088, 1416), 2);
    add_background_object(create_rmcavebrick6_1452(1024, 1448), 2);
    add_background_object(create_rmcavebrick2_1461(128, 616), 2);
    add_background_object(create_rmcavebrick9_1564(64, 552), 2);
    add_background_object(create_column6_1357(96, 520), 2);
    add_background_object(create_rmcavebrick12_1562(0, 616), 2);
    add_background_object(create_rmcavebrick7_1462(64, 616), 2);
    add_background_object(create_rmcavebrick6_1452(0, 584), 2);
    add_background_object(create_rmcavebrick10_1467(0, 520), 2);
    add_background_object(create_rmcavebrick6_1452(96, 1320), 2);
    add_background_object(create_rmcavebrick6_1452(96, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(96, 1288), 2);
    add_background_object(create_rmcavebrick9_1564(160, 1320), 2);
    add_background_object(create_rmcavebrick9_1564(160, 1288), 2);
    add_background_object(create_rmcavebrick9_1564(160, 1256), 2);
    add_background_object(create_rmcavebrick15_1497(160, 1352), 2);
    add_background_object(create_rmcavebrick13_1459(160, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(480, 1256), 2);
    add_background_object(create_column6_1357(400, 1304), 2);
    add_background_object(create_column6_1357(400, 1352), 2);
    add_background_object(create_column6_1357(608, 1312), 2);
    add_background_object(create_column6_1357(608, 1360), 2);
    add_background_object(create_rmcavebrick6_1452(416, 1224), 2);
    add_background_object(create_rmcavebrick13_1459(416, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(352, 1224), 2);
    add_background_object(create_rmcavebrick13_1459(352, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(288, 1224), 2);
    add_background_object(create_rmcavebrick13_1459(288, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(224, 1224), 2);
    add_background_object(create_rmcavebrick13_1459(224, 1256), 2);
    add_background_object(create_rmcavebrick16_1572(256, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(256, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(320, 1448), 2);
    add_background_object(create_rmcavebrick16_1572(384, 1480), 2);
    add_background_object(create_rmcavebrick7_1462(384, 1448), 2);
    add_background_object(create_rmcavebrick7_1462(448, 1448), 2);
    add_background_object(create_column8_1359(272, 1264), 2);
    add_background_object(create_column5_1334(272, 1400), 2);
    add_background_object(create_column8_1359(736, 1264), 2);
    add_background_object(create_column5_1334(736, 1400), 2);
    add_background_object(create_column6_1357(272, 1304), 2);
    add_background_object(create_column6_1357(272, 1352), 2);
    add_background_object(create_column6_1357(736, 1312), 2);
    add_background_object(create_column6_1357(736, 1360), 2);
    add_background_object(create_rmcavebrick7_1462(1024, 1416), 2);
    add_background_object(create_rmcavebrick16_1572(768, 968), 2);
    add_background_object(create_rmcavebrick12_1562(768, 808), 2);
    add_background_object(create_rmcavebrick12_1562(768, 456), 2);
    add_background_object(create_rmcavebrick17_1573(768, 40), 2);
    add_background_object(create_gateway_1455(280, 408), 2);
    add_background_object(create_rmcavebrick7_1462(576, 712), 2);
    add_background_object(create_rmpurplecrystal1_1559(240, 888), 2);
    add_background_object(create_rmpurplecrystal2_1560(400, 888), 2);
    add_background_object(create_rmpurplecrystal1_1559(448, 904), 2);
    add_background_object(create_rmcavebrick16_1572(896, 968), 2);
    add_background_object(create_rmcavebrick7_1462(896, 808), 2);
    add_background_object(create_rmcavebrick7_1462(960, 808), 2);
    add_background_object(create_rmcavebrick12_1562(896, 840), 2);
    add_background_object(create_rmcavebrick17_1573(896, 40), 2);
    add_background_object(create_rmcavebrick12_1562(896, 552), 2);
    add_background_object(create_rmcavebrick13_1459(960, 680), 2);
    add_background_object(create_rmcavebrick13_1459(896, 680), 2);
    add_background_object(create_rmcavebrick16_1572(1024, 968), 2);
    add_background_object(create_rmcavebrick7_1462(1024, 808), 2);
    add_background_object(create_rmcavebrick7_1462(1088, 808), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 840), 2);
    add_background_object(create_rmcavebrick17_1573(1024, 40), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 552), 2);
    add_background_object(create_rmcavebrick13_1459(1088, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1024, 680), 2);
    add_background_object(create_rmcavebrick16_1572(1152, 968), 2);
    add_background_object(create_rmcavebrick7_1462(1152, 808), 2);
    add_background_object(create_rmcavebrick7_1462(1216, 808), 2);
    add_background_object(create_rmcavebrick12_1562(1152, 840), 2);
    add_background_object(create_rmcavebrick17_1573(1152, 40), 2);
    add_background_object(create_rmcavebrick16_1572(1280, 968), 2);
    add_background_object(create_rmcavebrick7_1462(1280, 936), 2);
    add_background_object(create_rmcavebrick7_1462(1344, 936), 2);
    add_background_object(create_rmcavebrick7_1462(1408, 936), 2);
    add_background_object(create_rmcavebrick7_1462(1472, 936), 2);
    add_background_object(create_rmcavebrick16_1572(1408, 968), 2);
    add_background_object(create_rmcavebrick9_1564(1280, 808), 2);
    add_background_object(create_rmcavebrick2_1461(1280, 808), 2);
    add_background_object(create_rmcavebrick9_1564(1280, 840), 2);
    add_background_object(create_rmcavebrick9_1564(1280, 872), 2);
    add_background_object(create_rmcavebrick9_1564(1280, 904), 2);
    add_background_object(create_rmcavebrick17_1573(1280, 40), 2);
    add_background_object(create_rmcavebrick17_1573(1408, 40), 2);
    add_background_object(create_rmcavebrick17_1573(1536, 40), 2);
    add_background_object(create_rmcavebrick12_1562(1664, 840), 2);
    add_background_object(create_rmcavebrick16_1572(1664, 968), 2);
    add_background_object(create_rmcavebrick17_1573(1536, 1096), 2);
    add_background_object(create_rmcavebrick8_1563(1448, 776), 2);
    add_background_object(create_rmcavebrick9_1564(1472, 776), 2);
    add_background_object(create_rmcavebrick7_1462(1664, 808), 2);
    add_background_object(create_rmcavebrick7_1462(1728, 808), 2);
    add_background_object(create_rmcavebrick8_1563(1640, 808), 2);
    add_background_object(create_rmcavebrick16_1572(1536, 968), 2);
    add_background_object(create_rmcavebrick17_1573(1664, 1096), 2);
    add_background_object(create_rmcavebrick7_1462(1536, 936), 2);
    add_background_object(create_rmcavebrick7_1462(1600, 936), 2);
    add_background_object(create_rmcavebrick8_1563(1640, 840), 2);
    add_background_object(create_rmcavebrick8_1563(1640, 872), 2);
    add_background_object(create_rmcavebrick8_1563(1640, 904), 2);
    add_background_object(create_rmcavebrick1_1465(1640, 808), 2);
    add_background_object(create_rmcavebrick8_1563(1448, 744), 2);
    add_background_object(create_rmcavebrick9_1564(1472, 744), 2);
    add_background_object(create_rmcavebrick8_1563(1448, 712), 2);
    add_background_object(create_rmcavebrick9_1564(1472, 712), 2);
    add_background_object(create_rmcavebrick13_1459(1472, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1600, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1536, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1664, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1728, 680), 2);
    add_background_object(create_rmcavebrick9_1564(1472, 680), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 520), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 488), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 456), 2);
    add_background_object(create_rmcavebrick13_1459(1152, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1280, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1216, 168), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 424), 2);
    add_background_object(create_rmcavebrick13_1459(1408, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1344, 168), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 648), 2);
    add_background_object(create_rmcavebrick12_1562(768, 296), 2);
    add_background_object(create_rmcavebrick12_1562(896, 296), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 296), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 392), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 360), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 328), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 296), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 296), 2);
    add_background_object(create_rmcavebrick12_1562(768, 168), 2);
    add_background_object(create_rmcavebrick12_1562(896, 168), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 168), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 264), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 232), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 200), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1408, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1344, 680), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 616), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 584), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 552), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 392), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 360), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 328), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 296), 2);
    add_background_object(create_rmcavebrick7_1462(1280, 264), 2);
    add_background_object(create_rmcavebrick7_1462(1344, 264), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 264), 2);
    add_background_object(create_rmcavebrick1_1465(1256, 264), 2);
    add_background_object(create_rmcavebrick7_1462(1664, 392), 2);
    add_background_object(create_rmcavebrick13_1459(1472, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1536, 200), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 552), 2);
    add_background_object(create_rmcavebrick12_1562(1408, 424), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 296), 2);
    add_background_object(create_rmcavebrick7_1462(1728, 392), 2);
    add_background_object(create_rmcavebrick12_1562(1408, 552), 2);
    add_background_object(create_rmcavebrick12_1562(1536, 552), 2);
    add_background_object(create_rmcavebrick12_1562(1536, 424), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 648), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 616), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 584), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 552), 2);
    add_background_object(create_rmcavebrick9_1564(1152, 680), 2);
    add_background_object(create_rmcavebrick12_1562(896, 424), 2);
    add_background_object(create_rmcavebrick12_1562(1024, 424), 2);
    add_background_object(create_rmcavebrick8_1563(1128, 680), 2);
    add_background_object(create_rmcavebrick6_1452(832, 936), 2);
    add_background_object(create_rmcavebrick6_1452(768, 936), 2);
    add_background_object(create_rmcavebrick8_1563(1448, 680), 2);
    add_background_object(create_rmcavebrick12_1562(1280, 424), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 520), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 488), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 456), 2);
    add_background_object(create_rmcavebrick8_1563(1256, 424), 2);
    add_background_object(create_rmcavebrick12_1562(1664, 552), 2);
    add_background_object(create_rmcavebrick12_1562(1664, 424), 2);
    add_background_object(create_rmcavebrick17_1573(1664, 40), 2);
    add_background_object(create_column8_1359(1128, 720), 2);
    add_background_object(create_column5_1334(1128, 760), 2);
    add_background_object(create_rmcavebrick14_1458(1128, 712), 2);
    add_background_object(create_rmcavebrick15_1497(1152, 712), 2);
    add_background_object(create_column8_1359(1256, 688), 2);
    add_background_object(create_column5_1334(1256, 760), 2);
    add_background_object(create_rmcavebrick13_1459(1280, 680), 2);
    add_background_object(create_rmcavebrick14_1458(1256, 680), 2);
    add_background_object(create_column6_1357(1256, 728), 2);
    add_background_object(create_column8_1359(1448, 816), 2);
    add_background_object(create_rmcavebrick15_1497(1472, 808), 2);
    add_background_object(create_rmcavebrick14_1458(1448, 808), 2);
    add_background_object(create_column6_1357(1448, 856), 2);
    add_background_object(create_rmcavebrick19_1574(1408, 264), 2);
    add_background_object(create_rmcavebrick19_1574(1536, 328), 2);
    add_background_object(create_rmcavebrick12_1562(1408, 360), 2);
    add_background_object(create_rmcavebrick6_1452(1536, 168), 2);
    add_background_object(create_rmcavebrick8_1563(1512, 168), 2);
    add_background_object(create_rmcavebrick14_1458(1512, 200), 2);
    add_background_object(create_rmcavebrick13_1459(1600, 232), 2);
    add_background_object(create_rmcavebrick6_1452(1600, 200), 2);
    add_background_object(create_rmcavebrick8_1563(1576, 200), 2);
    add_background_object(create_rmcavebrick14_1458(1576, 232), 2);
    add_background_object(create_rmcavebrick13_1459(1664, 264), 2);
    add_background_object(create_rmcavebrick6_1452(1664, 232), 2);
    add_background_object(create_rmcavebrick8_1563(1640, 232), 2);
    add_background_object(create_rmcavebrick14_1458(1640, 264), 2);
    add_background_object(create_rmcavebrick13_1459(1728, 296), 2);
    add_background_object(create_rmcavebrick6_1452(1728, 264), 2);
    add_background_object(create_rmcavebrick8_1563(1704, 264), 2);
    add_background_object(create_rmcavebrick14_1458(1704, 296), 2);
    add_background_object(create_rmcavebrick12_1562(1792, 168), 2);
    add_background_object(create_rmcavebrick17_1573(1792, 40), 2);
    add_background_object(create_rmcavebrick10_1467(1728, 232), 2);
    add_background_object(create_rmcavebrick10_1467(1600, 168), 2);
    add_background_object(create_rmcavebrick10_1467(1664, 200), 2);
    add_background_object(create_rmcavebrick6_1452(1728, 200), 2);
    add_background_object(create_rmcavebrick6_1452(1728, 168), 2);
    add_background_object(create_rmcavebrick6_1452(1664, 168), 2);
    add_background_object(create_rmcavebrick13_1459(1792, 296), 2);
    add_background_object(create_rmcavebrick13_1459(1856, 296), 2);
    add_background_object(create_rmcavebrick13_1459(1792, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1856, 680), 2);
    add_background_object(create_rmcavebrick12_1562(1792, 552), 2);
    add_background_object(create_column6_1357(1512, 248), 2);
    add_background_object(create_column6_1357(1576, 280), 2);
    add_background_object(create_column6_1357(1640, 312), 2);
    add_background_object(create_rmcavebrick6_1452(768, 424), 2);
    add_background_object(create_rmcavebrick6_1452(832, 424), 2);
    add_background_object(create_rmcavebrick19_1574(768, 744), 2);
    add_background_object(create_rmcavebrick6_1452(640, 808), 2);
    add_background_object(create_rmcavebrick10_1467(704, 808), 2);
    add_background_object(create_rmcavebrick19_1574(704, 712), 2);
    add_background_object(create_rmcavebrick10_1467(640, 744), 2);
    add_background_object(create_rmcavebrick6_1452(640, 776), 2);
    add_background_object(create_rmcavebrick7_1462(640, 712), 2);
    add_background_object(create_rmcavebrick10_1467(832, 616), 2);
    add_background_object(create_rmcavebrick13_1459(832, 648), 2);
    add_background_object(create_rmcavebrick8_1563(872, 648), 2);
    add_background_object(create_rmcavebrick14_1458(872, 680), 2);
    add_background_object(create_rmcavebrick6_1452(832, 584), 2);
    add_background_object(create_rmcavebrick6_1452(768, 584), 2);
    add_background_object(create_rmcavebrick13_1459(768, 616), 2);
    add_background_object(create_rmcavebrick8_1563(808, 616), 2);
    add_background_object(create_rmcavebrick14_1458(808, 648), 2);
    add_background_object(create_rmcavebrick10_1467(704, 584), 2);
    add_background_object(create_rmcavebrick6_1452(640, 584), 2);
    add_background_object(create_rmcavebrick14_1458(552, 616), 2);
    add_background_object(create_rmcavebrick13_1459(704, 616), 2);
    add_background_object(create_rmcavebrick13_1459(640, 616), 2);
    add_background_object(create_column6_1357(808, 696), 2);
    add_background_object(create_column6_1357(872, 720), 2);
    add_background_object(create_rmcavebrick7_1462(576, 584), 2);
    add_background_object(create_rmcavebrick1_1465(552, 584), 2);
    add_background_object(create_rmcavebrick13_1459(576, 616), 2);
    add_background_object(create_rmbookshelf4_1566(144, 2568), 2);
    add_background_object(create_rmbookshelf6_1565(144, 2520), 2);
    add_background_object(create_rmbookshelf5_1567(416, 1816), 2);
    add_background_object(create_rmbookshelf4_1566(512, 1816), 2);
    add_background_object(create_rmbookshelf5_1567(640, 1864), 2);
    add_background_object(create_rmbookshelf4_1566(640, 1912), 2);
    add_background_object(create_rmbookshelf5_1567(640, 1816), 2);
    add_background_object(create_rmbookshelf6_1565(640, 1768), 2);
    add_background_object(create_cavesoil1_1326(1792, 440), 2);
    add_background_object(create_rmcavebrick2_1461(1792, 392), 2);
    add_background_object(create_cavesoil2_1354(1792, 424), 2);
    add_background_object(create_cavesoil11_1329(1752, 424), 2);
    add_background_object(create_cavesoil11_1329(1792, 504), 2);
    add_background_object(create_cavesoil1_1326(1920, 168), 2);
    add_background_object(create_cavesoil1_1326(1920, 40), 2);
    add_background_object(create_cavesoil1_1326(1920, -88), 2);
    add_background_object(create_cavesoil1_1326(2048, -88), 2);
    add_background_object(create_rmcavebrick13_1459(1920, 680), 2);
    add_background_object(create_rmcavebrick13_1459(1984, 680), 2);
    add_background_object(create_rmcavebrick12_1562(1920, 552), 2);
    add_background_object(create_cavesoil1_1326(1920, 440), 2);
    add_background_object(create_cavesoil2_1354(1920, 424), 2);
    add_background_object(create_cavesoil1_1326(2048, 440), 2);
    add_background_object(create_cavesoil2_1354(2048, 424), 2);
    add_background_object(create_rmcavebrick13_1459(2048, 680), 2);
    add_background_object(create_rmcavebrick13_1459(2112, 680), 2);
    add_background_object(create_cavesoil11_1329(1896, 536), 2);
    add_background_object(create_cavesoil11_1329(1992, 536), 2);
    add_background_object(create_cavesoil12_1366(1912, 160), 2);
    add_background_object(create_cavesoil12_1366(1912, 128), 2);
    add_background_object(create_cavesoil12_1366(1912, 96), 2);
    add_background_object(create_cavesoil12_1366(1912, 64), 2);
    add_background_object(create_cavesoil12_1366(1912, 32), 2);
    add_background_object(create_cavesoil12_1366(1912, 0), 2);
    add_background_object(create_rmcavebrick12_1562(1792, 840), 2);
    add_background_object(create_rmcavebrick7_1462(1792, 808), 2);
    add_background_object(create_rmcavebrick7_1462(1856, 808), 2);
    add_background_object(create_rmcavebrick16_1572(1792, 968), 2);
    add_background_object(create_rmcavebrick17_1573(1792, 1096), 2);
    add_background_object(create_rmcavebrick16_1572(1920, 968), 2);
    add_background_object(create_rmcavebrick17_1573(1920, 1096), 2);
    add_background_object(create_cavesoil11_1329(1912, 840), 2);
    add_background_object(create_cavesoil2_1354(1920, 808), 2);
    add_background_object(create_cavesoil11_1329(1824, 808), 2);
    add_background_object(create_rmcavebrick16_1572(2048, 968), 2);
    add_background_object(create_rmcavebrick17_1573(2048, 1096), 2);
    add_background_object(create_cavesoil11_1329(2048, 832), 2);
    add_background_object(create_cavesoil2_1354(2048, 808), 2);
    add_background_object(create_rmcavebrick1_1465(1064, 1448), 2);
    add_background_object(create_rmcavebrick2_1461(1024, 1448), 2);
    add_background_object(create_rmcavebrick2_1461(1216, 1448), 2);
    add_background_object(create_rmcavebrick2_1461(1280, 1416), 2);
    add_background_object(create_rmcavebrick1_1465(1256, 936), 2);
    add_background_object(create_rmcavebrick2_1461(768, 936), 2);
    add_background_object(create_rmcavebrick1_1465(40, 616), 2);
    add_background_object(create_rmcavebrick1_1465(104, 712), 2);
    add_background_object(create_rmcavebrick2_1461(640, 584), 2);
    add_background_object(create_cavesoil1_1326(2176, 944), 2);
    add_background_object(create_cavesoil1_1326(2176, 1072), 2);
    add_background_object(create_cavesoil11_1329(2128, 912), 2);
    add_background_object(create_cavesoil11_1329(2120, 1024), 2);
    add_background_object(create_rmcavebrick3_1456(2480, 904), 2);
    add_background_object(create_rmcavebrick3_1456(2544, 904), 2);
    add_background_object(create_rmcavebrick3_1456(2328, 856), 2);
    add_background_object(create_rmcavebrick3_1456(2392, 856), 2);
    add_background_object(create_cavesoil13_1472(2288, 816), 2);
    add_background_object(create_cavesoil2_1354(2176, 808), 2);
    add_background_object(create_cavesoil19_1476(2304, 808), 2);
    add_background_object(create_cavesoil13_1472(2288, 848), 2);
    add_background_object(create_cavesoil13_1472(2288, 880), 2);
    add_background_object(create_cavesoil13_1472(2288, 912), 2);
    add_background_object(create_rmcavebrick1_1465(2304, 856), 2);
    add_background_object(create_cavesoil13_1472(2288, 944), 2);
    add_background_object(create_cavesoil13_1472(2288, 976), 2);
    add_background_object(create_cavesoil13_1472(2288, 1008), 2);
    add_background_object(create_cavesoil13_1472(2288, 1040), 2);
    add_background_object(create_cavesoil13_1472(2288, 1072), 2);
    add_background_object(create_cavesoil13_1472(2288, 1104), 2);
    add_background_object(create_cavesoil13_1472(2288, 1136), 2);
    add_background_object(create_cavesoil13_1472(2288, 1168), 2);
    add_background_object(create_rmcavebrick2_1461(2456, 856), 2);
    add_background_object(create_rmcavebrick1_1465(2456, 904), 2);
    add_background_object(create_rmcavebrick2_1461(2608, 904), 2);
    add_background_object(create_rmcavebrick3_1456(2632, 952), 2);
    add_background_object(create_rmcavebrick3_1456(2696, 952), 2);
    add_background_object(create_rmcavebrick1_1465(2608, 952), 2);
    add_background_object(create_rmcavebrick3_1456(2760, 952), 2);
    add_background_object(create_rmcavebrick3_1456(2824, 952), 2);
    add_background_object(create_rmcavebrick3_1456(2888, 952), 2);
    add_background_object(create_rmscaleypillar_1451(2344, 968), 2);
    add_background_object(create_rmscaleypillar_1451(2344, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(2344, 1160), 2);
    add_background_object(create_rmscaleypillar_1451(2496, 1112), 2);
    add_background_object(create_rmscaleypillar_1451(2648, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(2648, 1160), 2);
    add_background_object(create_rmcavebrick15_1497(2176, 680), 2);
    add_background_object(create_rmcavebrick9_1564(2176, 648), 2);
    add_background_object(create_cavesoil18_1321(2176, 576), 2);
    add_background_object(create_cavesoil11_1329(2072, 544), 2);
    add_background_object(create_cavesoil27_1320(2304, 520), 2);
    add_background_object(create_cavesoil18_1321(2304, 512), 2);
    add_background_object(create_cavesoil1_1326(2304, 392), 2);
    add_background_object(create_cavesoil1_1326(2176, -88), 2);
    add_background_object(create_cavesoil1_1326(2176, 328), 2);
    add_background_object(create_cavesoil1_1326(2304, 200), 2);
    add_background_object(create_cavesoil1_1326(2176, 200), 2);
    add_background_object(create_cavesoil11_1329(2240, 304), 2);
    add_background_object(create_cavesoil13_1472(2032, 40), 2);
    add_background_object(create_cavesoil13_1472(2032, 72), 2);
    add_background_object(create_cavesoil13_1472(2032, 104), 2);
    add_background_object(create_cavesoil13_1472(2032, 136), 2);
    add_background_object(create_cavesoil13_1472(2032, 168), 2);
    add_background_object(create_cavesoil13_1472(2032, 200), 2);
    add_background_object(create_cavesoil13_1472(2032, 232), 2);
    add_background_object(create_cavesoil13_1472(2032, 264), 2);
    add_background_object(create_cavesoil3_1355(1920, 272), 2);
    add_background_object(create_cavesoil20_1480(2048, 280), 2);
    add_background_object(create_cavesoil11_1329(1840, 168), 2);
    add_background_object(create_cavesoil3_1355(2176, 24), 2);
    add_background_object(create_cavesoil3_1355(2048, 24), 2);
    add_background_object(create_cavesoil12_1366(2160, 200), 2);
    add_background_object(create_cavesoil12_1366(2160, 232), 2);
    add_background_object(create_cavesoil12_1366(2160, 264), 2);
    add_background_object(create_cavesoil12_1366(2160, 296), 2);
    add_background_object(create_cavesoil12_1366(2160, 328), 2);
    add_background_object(create_cavesoil12_1366(2160, 360), 2);
    add_background_object(create_cavesoil12_1366(2160, 392), 2);
    add_background_object(create_cavesoil2_1354(2176, 192), 2);
    add_background_object(create_cavesoil19_1476(2160, 192), 2);
    add_background_object(create_cavesoil1_1326(2304, -88), 2);
    add_background_object(create_cavesoil3_1355(2304, 24), 2);
    add_background_object(create_cavesoil1_1326(2432, 392), 2);
    add_background_object(create_cavesoil3_1355(2432, 504), 2);
    add_background_object(create_cavesoil1_1326(2560, 392), 2);
    add_background_object(create_cavesoil3_1355(2560, 504), 2);
    add_background_object(create_cavesoil1_1326(2688, 392), 2);
    add_background_object(create_cavesoil3_1355(2688, 504), 2);
    add_background_object(create_cavesoil1_1326(2816, 392), 2);
    add_background_object(create_cavesoil3_1355(2816, 504), 2);
    add_background_object(create_cavesoil1_1326(2944, 392), 2);
    add_background_object(create_cavesoil3_1355(2944, 504), 2);
    add_background_object(create_cavesoil1_1326(3072, 392), 2);
    add_background_object(create_cavesoil3_1355(3072, 504), 2);
    add_background_object(create_cavesoil1_1326(2432, 264), 2);
    add_background_object(create_cavesoil1_1326(2560, 264), 2);
    add_background_object(create_cavesoil1_1326(2688, 264), 2);
    add_background_object(create_cavesoil1_1326(2816, 264), 2);
    add_background_object(create_cavesoil1_1326(2944, 264), 2);
    add_background_object(create_cavesoil1_1326(3072, 264), 2);
    add_background_object(create_cavesoil1_1326(2432, -88), 2);
    add_background_object(create_cavesoil3_1355(2432, 24), 2);
    add_background_object(create_cavesoil2_1354(2560, 256), 2);
    add_background_object(create_cavesoil1_1326(2560, -88), 2);
    add_background_object(create_cavesoil3_1355(2560, 24), 2);
    add_background_object(create_cavesoil1_1326(2688, -88), 2);
    add_background_object(create_cavesoil3_1355(2688, 24), 2);
    add_background_object(create_cavesoil2_1354(2688, 256), 2);
    add_background_object(create_cavesoil2_1354(2816, 256), 2);
    add_background_object(create_cavesoil1_1326(2816, -88), 2);
    add_background_object(create_cavesoil3_1355(2816, 24), 2);
    add_background_object(create_cavesoil13_1472(2416, 208), 2);
    add_background_object(create_cavesoil19_1476(2432, 192), 2);
    add_background_object(create_cavesoil2_1354(2304, 192), 2);
    add_background_object(create_cavesoil13_1472(2416, 240), 2);
    add_background_object(create_cavesoil2_1354(2432, 256), 2);
    add_background_object(create_rmcavebrick3_1456(2952, 952), 2);
    add_background_object(create_rmcavebrick3_1456(3016, 952), 2);
    add_background_object(create_rmcavebrick3_1456(3080, 952), 2);
    add_background_object(create_rmscaleypillar_1451(3096, 1064), 2);
    add_background_object(create_rmscaleypillar_1451(3096, 1160), 2);
    add_background_object(create_rmcavebrick8_1563(3184, 1016), 2);
    add_background_object(create_rmcavebrick14_1458(3184, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(3208, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(3208, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3400, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3400, 1048), 2);
    add_background_object(create_rmcavebrick10_1467(3464, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(3528, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3464, 952), 2);
    add_background_object(create_rmcavebrick7_1462(3528, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3464, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(3528, 1048), 2);
    add_background_object(create_rmcavebrick7_1462(3592, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3592, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(3592, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(3656, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3656, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3656, 1048), 2);
    add_background_object(create_rmcavebrick10_1467(3720, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3720, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3720, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1240), 2);
    add_background_object(create_rmcavebrick6_1452(3784, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3784, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3784, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3784, 1048), 2);
    add_background_object(create_rmcavebrick9_1564(3848, 1016), 2);
    add_background_object(create_rmcavebrick15_1497(3848, 1048), 2);
    add_background_object(create_rmcavebrick9_1564(3848, 984), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(7560, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7560, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(7560, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7624, 952), 2);
    add_background_object(create_rmcavebrick10_1467(7624, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7624, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7688, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7688, 1016), 2);
    add_background_object(create_rmcavebrick13_1459(7688, 1048), 2);
    add_background_object(create_rmcavebrick10_1467(7752, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7752, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7944, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7944, 1016), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1240), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 792), 2);
    add_background_object(create_loop1_1482(7688, 856), 2);
    add_background_object(create_rmcavebrick9_1564(8008, 920), 2);
    add_background_object(create_rmcavebrick9_1564(8008, 888), 2);
    add_background_object(create_rmcavebrick9_1564(8008, 856), 2);
    add_background_object(create_rmcavebrick10_1467(7816, 952), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 888), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 920), 2);
    add_background_object(create_rmcavebrick10_1467(7816, 856), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 824), 2);
    add_background_object(create_loop2_1485(7816, 808), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 792), 2);
    add_background_object(create_rmcavebrick15_1497(8032, 856), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 824), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 760), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 760), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 760), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 728), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 728), 2);
    add_background_object(create_rmcavebrick6_1452(7968, 696), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 696), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 696), 2);
    add_background_object(create_rmcavebrick6_1452(7968, 600), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 600), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 600), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 568), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 568), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 568), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 536), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 536), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 536), 2);
    add_background_object(create_rmcavebrick10_1467(7840, 728), 2);
    add_background_object(create_cavesoil1_1326(3200, 392), 2);
    add_background_object(create_cavesoil3_1355(3200, 504), 2);
    add_background_object(create_cavesoil1_1326(3328, 392), 2);
    add_background_object(create_cavesoil1_1326(3200, 264), 2);
    add_background_object(create_cavesoil1_1326(3328, 264), 2);
    add_background_object(create_cavesoil1_1326(3456, 328), 2);
    add_background_object(create_cavesoil1_1326(3456, 200), 2);
    add_background_object(create_cavesoil1_1326(3584, 328), 2);
    add_background_object(create_cavesoil1_1326(3712, 328), 2);
    add_background_object(create_cavesoil3_1355(3712, 440), 2);
    add_background_object(create_cavesoil1_1326(3584, 200), 2);
    add_background_object(create_cavesoil1_1326(3712, 200), 2);
    add_background_object(create_cavesoil1_1326(3840, 328), 2);
    add_background_object(create_cavesoil3_1355(3840, 440), 2);
    add_background_object(create_cavesoil1_1326(3840, 200), 2);
    add_background_object(create_cavesoil1_1326(3968, 328), 2);
    add_background_object(create_cavesoil3_1355(3968, 440), 2);
    add_background_object(create_cavesoil1_1326(4096, 328), 2);
    add_background_object(create_cavesoil3_1355(4096, 440), 2);
    add_background_object(create_cavesoil1_1326(3968, 200), 2);
    add_background_object(create_cavesoil1_1326(4096, 200), 2);
    add_background_object(create_cavesoil1_1326(4224, 328), 2);
    add_background_object(create_cavesoil3_1355(4224, 440), 2);
    add_background_object(create_cavesoil1_1326(4352, 328), 2);
    add_background_object(create_cavesoil3_1355(4352, 440), 2);
    add_background_object(create_cavesoil1_1326(4224, 200), 2);
    add_background_object(create_cavesoil1_1326(4352, 200), 2);
    add_background_object(create_cavesoil1_1326(4480, 328), 2);
    add_background_object(create_cavesoil3_1355(4480, 440), 2);
    add_background_object(create_cavesoil1_1326(4608, 328), 2);
    add_background_object(create_cavesoil3_1355(4608, 440), 2);
    add_background_object(create_cavesoil1_1326(4480, 200), 2);
    add_background_object(create_cavesoil1_1326(4608, 200), 2);
    add_background_object(create_cavesoil1_1326(4736, 328), 2);
    add_background_object(create_cavesoil3_1355(4736, 440), 2);
    add_background_object(create_cavesoil1_1326(4864, 328), 2);
    add_background_object(create_cavesoil3_1355(4864, 440), 2);
    add_background_object(create_cavesoil1_1326(4736, 200), 2);
    add_background_object(create_cavesoil1_1326(4864, 200), 2);
    add_background_object(create_cavesoil1_1326(4992, 328), 2);
    add_background_object(create_cavesoil3_1355(4992, 440), 2);
    add_background_object(create_cavesoil1_1326(4992, 200), 2);
    add_background_object(create_cavesoil1_1326(5120, 328), 2);
    add_background_object(create_cavesoil3_1355(5120, 440), 2);
    add_background_object(create_cavesoil1_1326(5248, 328), 2);
    add_background_object(create_cavesoil3_1355(5248, 440), 2);
    add_background_object(create_cavesoil1_1326(5120, 200), 2);
    add_background_object(create_cavesoil1_1326(5248, 200), 2);
    add_background_object(create_cavesoil1_1326(5376, 328), 2);
    add_background_object(create_cavesoil3_1355(5376, 440), 2);
    add_background_object(create_cavesoil1_1326(5376, 200), 2);
    add_background_object(create_cavesoil1_1326(5504, 328), 2);
    add_background_object(create_cavesoil3_1355(5504, 440), 2);
    add_background_object(create_cavesoil1_1326(5632, 328), 2);
    add_background_object(create_cavesoil3_1355(5632, 440), 2);
    add_background_object(create_cavesoil1_1326(5504, 200), 2);
    add_background_object(create_cavesoil1_1326(5632, 200), 2);
    add_background_object(create_cavesoil1_1326(5760, 328), 2);
    add_background_object(create_cavesoil3_1355(5760, 440), 2);
    add_background_object(create_cavesoil1_1326(5888, 328), 2);
    add_background_object(create_cavesoil3_1355(5888, 440), 2);
    add_background_object(create_cavesoil1_1326(5760, 200), 2);
    add_background_object(create_cavesoil1_1326(5888, 200), 2);
    add_background_object(create_cavesoil1_1326(7552, 328), 2);
    add_background_object(create_cavesoil3_1355(7552, 440), 2);
    add_background_object(create_cavesoil1_1326(7680, 328), 2);
    add_background_object(create_cavesoil3_1355(7680, 440), 2);
    add_background_object(create_cavesoil1_1326(7552, 200), 2);
    add_background_object(create_cavesoil1_1326(7680, 200), 2);
    add_background_object(create_cavesoil1_1326(7808, 328), 2);
    add_background_object(create_cavesoil3_1355(7808, 440), 2);
    add_background_object(create_cavesoil1_1326(7808, 200), 2);
    add_background_object(create_cavesoil1_1326(7936, 328), 2);
    add_background_object(create_cavesoil1_1326(7936, 200), 2);
    add_background_object(create_cavesoil1_1326(8192, 328), 2);
    add_background_object(create_cavesoil1_1326(8320, 328), 2);
    add_background_object(create_cavesoil1_1326(8192, 200), 2);
    add_background_object(create_cavesoil1_1326(8320, 200), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 504), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 504), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 504), 2);
    add_background_object(create_rmcavebrick6_1452(7840, 472), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 472), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 472), 2);
    add_background_object(create_cavesoil11_1329(7808, 360), 2);
    add_background_object(create_rmcavebrick7_1462(3208, 952), 2);
    add_background_object(create_rmcavebrick10_1467(3208, 984), 2);
    add_background_object(create_rmcavebrick10_1467(3592, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3400, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3464, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3528, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3656, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3720, 984), 2);
    add_background_object(create_rmcavebrick3_1456(3144, 952), 2);
    add_background_object(create_rmscaleypillar_1451(3096, 1256), 2);
    add_background_object(create_rmscaleypillar_1451(2872, 1256), 2);
    add_background_object(create_rmscaleypillar_1451(2496, 1208), 2);
    add_background_object(create_rmscaleypillar_1451(2648, 1256), 2);
    add_background_object(create_rmcavebrick6_1452(7968, 664), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 664), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 664), 2);
    add_background_object(create_rmcavebrick6_1452(7968, 632), 2);
    add_background_object(create_rmcavebrick9_1564(8032, 632), 2);
    add_background_object(create_rmcavebrick8_1563(7816, 632), 2);
    add_background_object(create_rmcavebrick6_1452(3336, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3272, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3272, 1048), 2);
    add_background_object(create_rmcavebrick10_1467(3272, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(3336, 952), 2);
    add_background_object(create_rmcavebrick13_1459(3336, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(3272, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3336, 984), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1240), 2);
    add_background_object(create_rmcavebrick7_1462(4040, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4104, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4168, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4552, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4232, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4296, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4872, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4936, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5000, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5064, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5128, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5192, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5640, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5704, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5384, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5576, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5448, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5512, 952), 2);
    add_background_object(create_rmcavebrick14_1458(3888, 1048), 2);
    add_background_object(create_rmcavebrick14_1458(4848, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(3912, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(3976, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4040, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4104, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4168, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4552, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4680, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4744, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4232, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4424, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4488, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4296, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4360, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4616, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4872, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(4936, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5000, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5064, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5128, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5192, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5640, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5704, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5256, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5320, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5384, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5576, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5448, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5512, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(3912, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(3976, 984), 2);
    add_background_object(create_rmcavebrick6_1452(3976, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4040, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4104, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4104, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4168, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4552, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4552, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4680, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4744, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4744, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4232, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4424, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4424, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4488, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4296, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4360, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4616, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4616, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4872, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(4936, 984), 2);
    add_background_object(create_rmcavebrick6_1452(4936, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5000, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5064, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5064, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5128, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5192, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5192, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5640, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5704, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5704, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5256, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5320, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5320, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5384, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5576, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5576, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5448, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5448, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5512, 984), 2);
    add_background_object(create_rmcavebrick15_1497(4808, 1048), 2);
    add_background_object(create_rmcavebrick15_1497(5768, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1048), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1144), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1240), 2);
    add_background_object(create_rmcavebrick7_1462(6600, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6664, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6216, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6536, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6920, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7176, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7240, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7496, 952), 2);
    add_background_object(create_rmcavebrick14_1458(5808, 1048), 2);
    add_background_object(create_rmcavebrick14_1458(6768, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5832, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5896, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(5960, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6024, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6088, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6472, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6600, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6664, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6152, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6344, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6408, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6216, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6280, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6536, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6792, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6856, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6920, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(6984, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7048, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7112, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7176, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7240, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7304, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7496, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7368, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7432, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(5832, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5896, 984), 2);
    add_background_object(create_rmcavebrick6_1452(5896, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(5960, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6024, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6024, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6088, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6472, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6472, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6600, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6664, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6664, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6152, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6344, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6344, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6408, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6216, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6216, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6280, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6280, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6536, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6536, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6792, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6856, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6856, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(6920, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6984, 984), 2);
    add_background_object(create_rmcavebrick6_1452(6984, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7048, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7112, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7112, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7176, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7240, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7240, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7304, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7496, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7496, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7368, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7368, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7432, 984), 2);
    add_background_object(create_rmcavebrick15_1497(6728, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7560, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7624, 1048), 2);
    add_background_object(create_rmcavebrick7_1462(8008, 952), 2);
    add_background_object(create_rmcavebrick13_1459(8008, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(8008, 984), 2);
    add_background_object(create_rmcavebrick6_1452(8008, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(8200, 984), 2);
    add_background_object(create_rmcavebrick6_1452(8200, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(8200, 952), 2);
    add_background_object(create_rmcavebrick7_1462(8136, 952), 2);
    add_background_object(create_rmcavebrick13_1459(8136, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(8136, 984), 2);
    add_background_object(create_rmcavebrick6_1452(8136, 1016), 2);
    add_background_object(create_rmcavebrick13_1459(8200, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(8328, 984), 2);
    add_background_object(create_rmcavebrick6_1452(8328, 1016), 2);
    add_background_object(create_rmcavebrick7_1462(8328, 952), 2);
    add_background_object(create_rmcavebrick7_1462(8264, 952), 2);
    add_background_object(create_rmcavebrick13_1459(8264, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(8264, 984), 2);
    add_background_object(create_rmcavebrick6_1452(8264, 1016), 2);
    add_background_object(create_rmcavebrick13_1459(8328, 1048), 2);
    add_background_object(create_cavesoil1_1326(6016, 328), 2);
    add_background_object(create_cavesoil3_1355(6016, 440), 2);
    add_background_object(create_cavesoil1_1326(6144, 328), 2);
    add_background_object(create_cavesoil3_1355(6144, 440), 2);
    add_background_object(create_cavesoil1_1326(6016, 200), 2);
    add_background_object(create_cavesoil1_1326(6144, 200), 2);
    add_background_object(create_cavesoil1_1326(6272, 328), 2);
    add_background_object(create_cavesoil3_1355(6272, 440), 2);
    add_background_object(create_cavesoil1_1326(6400, 328), 2);
    add_background_object(create_cavesoil3_1355(6400, 440), 2);
    add_background_object(create_cavesoil1_1326(6272, 200), 2);
    add_background_object(create_cavesoil1_1326(6400, 200), 2);
    add_background_object(create_cavesoil1_1326(6528, 328), 2);
    add_background_object(create_cavesoil3_1355(6528, 440), 2);
    add_background_object(create_cavesoil1_1326(6656, 328), 2);
    add_background_object(create_cavesoil3_1355(6656, 440), 2);
    add_background_object(create_cavesoil1_1326(6528, 200), 2);
    add_background_object(create_cavesoil1_1326(6656, 200), 2);
    add_background_object(create_cavesoil1_1326(6784, 328), 2);
    add_background_object(create_cavesoil3_1355(6784, 440), 2);
    add_background_object(create_cavesoil1_1326(6912, 328), 2);
    add_background_object(create_cavesoil3_1355(6912, 440), 2);
    add_background_object(create_cavesoil1_1326(6784, 200), 2);
    add_background_object(create_cavesoil1_1326(6912, 200), 2);
    add_background_object(create_cavesoil1_1326(7040, 328), 2);
    add_background_object(create_cavesoil3_1355(7040, 440), 2);
    add_background_object(create_cavesoil1_1326(7040, 200), 2);
    add_background_object(create_cavesoil1_1326(7168, 328), 2);
    add_background_object(create_cavesoil3_1355(7168, 440), 2);
    add_background_object(create_cavesoil1_1326(7168, 200), 2);
    add_background_object(create_cavesoil1_1326(7296, 328), 2);
    add_background_object(create_cavesoil3_1355(7296, 440), 2);
    add_background_object(create_cavesoil1_1326(7296, 200), 2);
    add_background_object(create_cavesoil1_1326(7424, 328), 2);
    add_background_object(create_cavesoil3_1355(7424, 440), 2);
    add_background_object(create_cavesoil1_1326(7424, 200), 2);
    add_background_object(create_rmpurplecrystal1_1559(3896, 896), 2);
    add_background_object(create_rmpurplecrystal2_1560(3952, 912), 2);
    add_background_object(create_rmcavebrick7_1462(3912, 952), 2);
    add_background_object(create_rmcavebrick7_1462(3976, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(4392, 904), 2);
    add_background_object(create_rmpurplecrystal2_1560(4448, 896), 2);
    add_background_object(create_rmcavebrick7_1462(4360, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4488, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4424, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(4696, 920), 2);
    add_background_object(create_rmcavebrick7_1462(4616, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4744, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4680, 952), 2);
    add_background_object(create_rmpurplecrystal2_1560(5976, 896), 2);
    add_background_object(create_rmpurplecrystal1_1559(5888, 904), 2);
    add_background_object(create_rmcavebrick7_1462(5896, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5832, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(6024, 920), 2);
    add_background_object(create_rmcavebrick7_1462(5960, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6024, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6088, 952), 2);
    add_background_object(create_rmpurplecrystal2_1560(6344, 904), 2);
    add_background_object(create_rmpurplecrystal2_1560(6424, 920), 2);
    add_background_object(create_rmcavebrick7_1462(6280, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6408, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6344, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6472, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(6152, 896), 2);
    add_background_object(create_rmcavebrick7_1462(6152, 952), 2);
    add_background_object(create_rmpurplecrystal2_1560(6856, 920), 2);
    add_background_object(create_rmcavebrick7_1462(6856, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6792, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(5296, 912), 2);
    add_background_object(create_rmcavebrick7_1462(5256, 952), 2);
    add_background_object(create_rmcavebrick7_1462(5320, 952), 2);
    add_background_object(create_rmpurplecrystal2_1560(7048, 912), 2);
    add_background_object(create_rmcavebrick7_1462(7112, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7048, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6984, 952), 2);
    add_background_object(create_rmpurplecrystal1_1559(7368, 912), 2);
    add_background_object(create_rmcavebrick7_1462(7432, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7368, 952), 2);
    add_background_object(create_rmcavebrick7_1462(7304, 952), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(3352, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(3544, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(3736, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(5464, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(4888, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(5080, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(5656, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(5272, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(6808, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(7000, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(7192, 1528), 2);
    add_background_object(create_rmcavebrick12_1562(7840, 600), 2);
    add_background_object(create_rmcavebrick12_1562(7904, 728), 2);
    add_background_object(create_rmcavebrick6_1452(7880, 824), 2);
    add_background_object(create_rmcavebrick6_1452(7944, 824), 2);
    add_background_object(create_rmcavebrick13_1459(7944, 1048), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 1016), 2);
    add_background_object(create_rmcavebrick6_1452(7880, 984), 2);
    add_background_object(create_rmcavebrick6_1452(7880, 1016), 2);
    add_background_object(create_cavesoil11_1329(7928, 368), 2);
    add_background_object(create_cavesoil15_1332(8192, 712), 2);
    add_background_object(create_cavesoil1_1326(8192, 584), 2);
    add_background_object(create_cavesoil12_1366(8176, 648), 2);
    add_background_object(create_cavesoil12_1366(8176, 680), 2);
    add_background_object(create_cavesoil14_1330(8192, 696), 2);
    add_background_object(create_cavesoil1_1326(8320, 584), 2);
    add_background_object(create_cavesoil1_1326(8320, 456), 2);
    add_background_object(create_cavesoil15_1332(8448, 768), 2);
    add_background_object(create_cavesoil1_1326(8448, 576), 2);
    add_background_object(create_cavesoil1_1326(8448, 328), 2);
    add_background_object(create_cavesoil1_1326(8448, 456), 2);
    add_background_object(create_cavesoil1_1326(8448, 640), 2);
    add_background_object(create_cavesoil11_1329(8440, 584), 2);
    add_background_object(create_cavesoil14_1330(8448, 760), 2);
    add_background_object(create_cavesoil1_1326(8576, 328), 2);
    add_background_object(create_cavesoil1_1326(8576, 456), 2);
    add_background_object(create_cavesoil1_1326(8576, 584), 2);
    add_background_object(create_cavesoil1_1326(8576, 712), 2);
    add_background_object(create_cavesoil3_1355(8576, 816), 2);
    add_background_object(create_cavesoil1_1326(8704, 328), 2);
    add_background_object(create_cavesoil1_1326(8704, 456), 2);
    add_background_object(create_cavesoil1_1326(8704, 584), 2);
    add_background_object(create_cavesoil1_1326(8704, 712), 2);
    add_background_object(create_cavesoil3_1355(8704, 816), 2);
    add_background_object(create_cavesoil1_1326(8448, 200), 2);
    add_background_object(create_cavesoil1_1326(8576, 200), 2);
    add_background_object(create_cavesoil1_1326(8704, 200), 2);
    add_background_object(create_cavesoil1_1326(3456, 72), 2);
    add_background_object(create_cavesoil1_1326(3584, 72), 2);
    add_background_object(create_cavesoil1_1326(3712, 72), 2);
    add_background_object(create_cavesoil1_1326(3840, 72), 2);
    add_background_object(create_cavesoil1_1326(3968, 72), 2);
    add_background_object(create_cavesoil1_1326(4096, 72), 2);
    add_background_object(create_cavesoil1_1326(4224, 72), 2);
    add_background_object(create_cavesoil1_1326(4352, 72), 2);
    add_background_object(create_cavesoil1_1326(4480, 72), 2);
    add_background_object(create_cavesoil1_1326(4608, 72), 2);
    add_background_object(create_cavesoil1_1326(4736, 72), 2);
    add_background_object(create_cavesoil1_1326(4864, 72), 2);
    add_background_object(create_cavesoil1_1326(4992, 72), 2);
    add_background_object(create_cavesoil1_1326(5120, 72), 2);
    add_background_object(create_cavesoil1_1326(5248, 72), 2);
    add_background_object(create_cavesoil1_1326(5376, 72), 2);
    add_background_object(create_cavesoil1_1326(5504, 72), 2);
    add_background_object(create_cavesoil1_1326(5632, 72), 2);
    add_background_object(create_cavesoil1_1326(5760, 72), 2);
    add_background_object(create_cavesoil1_1326(5888, 72), 2);
    add_background_object(create_cavesoil1_1326(7552, 72), 2);
    add_background_object(create_cavesoil1_1326(7680, 72), 2);
    add_background_object(create_cavesoil1_1326(7808, 72), 2);
    add_background_object(create_cavesoil1_1326(7936, 72), 2);
    add_background_object(create_cavesoil1_1326(8192, 72), 2);
    add_background_object(create_cavesoil1_1326(8320, 72), 2);
    add_background_object(create_cavesoil1_1326(6016, 72), 2);
    add_background_object(create_cavesoil1_1326(6144, 72), 2);
    add_background_object(create_cavesoil1_1326(6272, 72), 2);
    add_background_object(create_cavesoil1_1326(6400, 72), 2);
    add_background_object(create_cavesoil1_1326(6528, 72), 2);
    add_background_object(create_cavesoil1_1326(6656, 72), 2);
    add_background_object(create_cavesoil1_1326(6784, 72), 2);
    add_background_object(create_cavesoil1_1326(6912, 72), 2);
    add_background_object(create_cavesoil1_1326(7040, 72), 2);
    add_background_object(create_cavesoil1_1326(7168, 72), 2);
    add_background_object(create_cavesoil1_1326(7296, 72), 2);
    add_background_object(create_cavesoil1_1326(7424, 72), 2);
    add_background_object(create_cavesoil1_1326(8448, 72), 2);
    add_background_object(create_cavesoil1_1326(8576, 72), 2);
    add_background_object(create_cavesoil1_1326(8704, 72), 2);
    add_background_object(create_cavesoil1_1326(3456, -56), 2);
    add_background_object(create_cavesoil1_1326(3584, -56), 2);
    add_background_object(create_cavesoil1_1326(3712, -56), 2);
    add_background_object(create_cavesoil1_1326(3840, -56), 2);
    add_background_object(create_cavesoil1_1326(3968, -56), 2);
    add_background_object(create_cavesoil1_1326(4096, -56), 2);
    add_background_object(create_cavesoil1_1326(4224, -56), 2);
    add_background_object(create_cavesoil1_1326(4352, -56), 2);
    add_background_object(create_cavesoil1_1326(4480, -56), 2);
    add_background_object(create_cavesoil1_1326(4608, -56), 2);
    add_background_object(create_cavesoil1_1326(4736, -56), 2);
    add_background_object(create_cavesoil1_1326(4864, -56), 2);
    add_background_object(create_cavesoil1_1326(4992, -56), 2);
    add_background_object(create_cavesoil1_1326(5120, -56), 2);
    add_background_object(create_cavesoil1_1326(5248, -56), 2);
    add_background_object(create_cavesoil1_1326(5376, -56), 2);
    add_background_object(create_cavesoil1_1326(5504, -56), 2);
    add_background_object(create_cavesoil1_1326(5632, -56), 2);
    add_background_object(create_cavesoil1_1326(5760, -56), 2);
    add_background_object(create_cavesoil1_1326(5888, -56), 2);
    add_background_object(create_cavesoil1_1326(7552, -56), 2);
    add_background_object(create_cavesoil1_1326(7680, -56), 2);
    add_background_object(create_cavesoil1_1326(7808, -56), 2);
    add_background_object(create_cavesoil1_1326(7936, -56), 2);
    add_background_object(create_cavesoil1_1326(8192, -56), 2);
    add_background_object(create_cavesoil1_1326(8320, -56), 2);
    add_background_object(create_cavesoil1_1326(6016, -56), 2);
    add_background_object(create_cavesoil1_1326(6144, -56), 2);
    add_background_object(create_cavesoil1_1326(6272, -56), 2);
    add_background_object(create_cavesoil1_1326(6400, -56), 2);
    add_background_object(create_cavesoil1_1326(6528, -56), 2);
    add_background_object(create_cavesoil1_1326(6656, -56), 2);
    add_background_object(create_cavesoil1_1326(6784, -56), 2);
    add_background_object(create_cavesoil1_1326(6912, -56), 2);
    add_background_object(create_cavesoil1_1326(7040, -56), 2);
    add_background_object(create_cavesoil1_1326(7168, -56), 2);
    add_background_object(create_cavesoil1_1326(7296, -56), 2);
    add_background_object(create_cavesoil1_1326(7424, -56), 2);
    add_background_object(create_cavesoil1_1326(8448, -56), 2);
    add_background_object(create_cavesoil1_1326(8576, -56), 2);
    add_background_object(create_cavesoil1_1326(8704, -56), 2);
    add_background_object(create_rmcavebrick15_1497(8392, 1048), 2);
    add_background_object(create_rmcavebrick9_1564(8392, 1016), 2);
    add_background_object(create_rmcavebrick9_1564(8392, 984), 2);
    add_background_object(create_rmcavebrick9_1564(8392, 952), 2);
    add_background_object(create_rmcavebrick2_1461(8392, 952), 2);
    add_background_object(create_cavesoil1_1326(8304, 1064), 2);
    add_background_object(create_cavesoil1_1326(8432, 1000), 2);
    add_background_object(create_cavesoil1_1326(8432, 1136), 2);
    add_background_object(create_cavesoil12_1366(8416, 1000), 2);
    add_background_object(create_cavesoil12_1366(8416, 1032), 2);
    add_background_object(create_cavesoil19_1476(8416, 992), 2);
    add_background_object(create_cavesoil2_1354(8432, 992), 2);
    add_background_object(create_cavesoil12_1366(8288, 1168), 2);
    add_background_object(create_cavesoil12_1366(8288, 1136), 2);
    add_background_object(create_cavesoil12_1366(8288, 1104), 2);
    add_background_object(create_cavesoil12_1366(8288, 1072), 2);
    add_background_object(create_cavesoil2_1354(8304, 1056), 2);
    add_background_object(create_cavesoil19_1476(8288, 1056), 2);
    add_background_object(create_cavesoil1_1326(8560, 1008), 2);
    add_background_object(create_cavesoil1_1326(8560, 1136), 2);
    add_background_object(create_cavesoil11_1329(8472, 1032), 2);
    add_background_object(create_cavesoil1_1326(8304, 1136), 2);
    add_background_object(create_cavesoil12_1366(8288, 1232), 2);
    add_background_object(create_cavesoil12_1366(8288, 1200), 2);
    add_background_object(create_cavesoil11_1329(8384, 1088), 2);
    add_background_object(create_cavesoil1_1326(8432, 1264), 2);
    add_background_object(create_cavesoil12_1366(8288, 1296), 2);
    add_background_object(create_cavesoil12_1366(8288, 1264), 2);
    add_background_object(create_cavesoil1_1326(8560, 1264), 2);
    add_background_object(create_cavesoil1_1326(8304, 1264), 2);
    add_background_object(create_cavesoil12_1366(8288, 1328), 2);
    add_background_object(create_cavesoil12_1366(8288, 1360), 2);
    add_background_object(create_cavesoil2_1354(8560, 992), 2);
    add_background_object(create_cavesoil1_1326(8688, 1008), 2);
    add_background_object(create_cavesoil1_1326(8688, 1136), 2);
    add_background_object(create_cavesoil1_1326(8688, 1264), 2);
    add_background_object(create_cavesoil2_1354(8688, 992), 2);
    add_background_object(create_cavesoil1_1326(8832, 328), 2);
    add_background_object(create_cavesoil1_1326(8832, 456), 2);
    add_background_object(create_cavesoil1_1326(8832, 584), 2);
    add_background_object(create_cavesoil1_1326(8832, 712), 2);
    add_background_object(create_cavesoil3_1355(8832, 816), 2);
    add_background_object(create_cavesoil1_1326(8960, 328), 2);
    add_background_object(create_cavesoil1_1326(8960, 456), 2);
    add_background_object(create_cavesoil1_1326(8960, 584), 2);
    add_background_object(create_cavesoil1_1326(8960, 712), 2);
    add_background_object(create_cavesoil3_1355(8960, 816), 2);
    add_background_object(create_cavesoil1_1326(8832, 200), 2);
    add_background_object(create_cavesoil1_1326(8960, 200), 2);
    add_background_object(create_cavesoil1_1326(8832, 72), 2);
    add_background_object(create_cavesoil1_1326(8960, 72), 2);
    add_background_object(create_cavesoil1_1326(8832, -56), 2);
    add_background_object(create_cavesoil1_1326(8960, -56), 2);
    add_background_object(create_cavesoil1_1326(8816, 1008), 2);
    add_background_object(create_cavesoil1_1326(8816, 1136), 2);
    add_background_object(create_cavesoil1_1326(8816, 1264), 2);
    add_background_object(create_cavesoil2_1354(8816, 992), 2);
    add_background_object(create_cavesoil1_1326(8944, 1008), 2);
    add_background_object(create_cavesoil1_1326(8944, 1136), 2);
    add_background_object(create_cavesoil1_1326(8944, 1264), 2);
    add_background_object(create_cavesoil2_1354(8944, 992), 2);
    add_background_object(create_cavesoil1_1326(9088, 328), 2);
    add_background_object(create_cavesoil1_1326(9088, 456), 2);
    add_background_object(create_cavesoil1_1326(9088, 584), 2);
    add_background_object(create_cavesoil1_1326(9088, 712), 2);
    add_background_object(create_cavesoil3_1355(9088, 816), 2);
    add_background_object(create_cavesoil1_1326(9216, 328), 2);
    add_background_object(create_cavesoil1_1326(9216, 456), 2);
    add_background_object(create_cavesoil1_1326(9216, 584), 2);
    add_background_object(create_cavesoil1_1326(9216, 712), 2);
    add_background_object(create_cavesoil3_1355(9216, 816), 2);
    add_background_object(create_cavesoil1_1326(9088, 200), 2);
    add_background_object(create_cavesoil1_1326(9216, 200), 2);
    add_background_object(create_cavesoil1_1326(9088, 72), 2);
    add_background_object(create_cavesoil1_1326(9216, 72), 2);
    add_background_object(create_cavesoil1_1326(9088, -56), 2);
    add_background_object(create_cavesoil1_1326(9216, -56), 2);
    add_background_object(create_cavesoil1_1326(9072, 1008), 2);
    add_background_object(create_cavesoil1_1326(9072, 1136), 2);
    add_background_object(create_cavesoil1_1326(9072, 1264), 2);
    add_background_object(create_cavesoil2_1354(9072, 992), 2);
    add_background_object(create_cavesoil1_1326(9200, 1008), 2);
    add_background_object(create_cavesoil1_1326(9200, 1136), 2);
    add_background_object(create_cavesoil1_1326(9200, 1264), 2);
    add_background_object(create_cavesoil2_1354(9200, 992), 2);
    add_background_object(create_cavesoil1_1326(9344, 328), 2);
    add_background_object(create_cavesoil1_1326(9344, 456), 2);
    add_background_object(create_cavesoil1_1326(9344, 584), 2);
    add_background_object(create_cavesoil1_1326(9344, 712), 2);
    add_background_object(create_cavesoil3_1355(9344, 816), 2);
    add_background_object(create_cavesoil1_1326(9472, 328), 2);
    add_background_object(create_cavesoil1_1326(9472, 456), 2);
    add_background_object(create_cavesoil1_1326(9472, 584), 2);
    add_background_object(create_cavesoil1_1326(9472, 712), 2);
    add_background_object(create_cavesoil3_1355(9472, 816), 2);
    add_background_object(create_cavesoil1_1326(9344, 200), 2);
    add_background_object(create_cavesoil1_1326(9472, 200), 2);
    add_background_object(create_cavesoil1_1326(9344, 72), 2);
    add_background_object(create_cavesoil1_1326(9472, 72), 2);
    add_background_object(create_cavesoil1_1326(9344, -56), 2);
    add_background_object(create_cavesoil1_1326(9472, -56), 2);
    add_background_object(create_cavesoil1_1326(9328, 1008), 2);
    add_background_object(create_cavesoil1_1326(9328, 1136), 2);
    add_background_object(create_cavesoil1_1326(9328, 1264), 2);
    add_background_object(create_cavesoil2_1354(9328, 992), 2);
    add_background_object(create_cavesoil1_1326(9456, 1008), 2);
    add_background_object(create_cavesoil1_1326(9456, 1136), 2);
    add_background_object(create_cavesoil1_1326(9456, 1264), 2);
    add_background_object(create_cavesoil2_1354(9456, 992), 2);
    add_background_object(create_cavesoil1_1326(9584, 1008), 2);
    add_background_object(create_cavesoil1_1326(9584, 1136), 2);
    add_background_object(create_cavesoil1_1326(9584, 1264), 2);
    add_background_object(create_cavesoil2_1354(9584, 992), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1336), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1432), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(7768, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(7384, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(7576, 1528), 2);
    add_background_object(create_cavesoil1_1326(8192, 456), 2);
    add_background_object(create_cavesoil11_1329(8344, 632), 2);
    add_background_object(create_cavesoil3_1355(8320, 752), 2);
    add_background_object(create_cavesoil20_1480(8176, 696), 2);
    add_background_object(create_cavesoil12_1366(8176, 584), 2);
    add_background_object(create_cavesoil12_1366(8176, 616), 2);
    add_background_object(create_cavesoil12_1366(8176, 520), 2);
    add_background_object(create_cavesoil12_1366(8176, 552), 2);
    add_background_object(create_cavesoil12_1366(8176, 456), 2);
    add_background_object(create_cavesoil12_1366(8176, 488), 2);
    add_background_object(create_cavesoil12_1366(8176, 392), 2);
    add_background_object(create_cavesoil12_1366(8176, 424), 2);
    add_background_object(create_cavesoil12_1366(8176, 328), 2);
    add_background_object(create_cavesoil12_1366(8176, 360), 2);
    add_background_object(create_cavesoil12_1366(8176, 296), 2);
    add_background_object(create_cavesoil12_1366(8176, 232), 2);
    add_background_object(create_cavesoil12_1366(8176, 264), 2);
    add_background_object(create_cavesoil12_1366(8176, 168), 2);
    add_background_object(create_cavesoil12_1366(8176, 200), 2);
    add_background_object(create_cavesoil12_1366(8176, 104), 2);
    add_background_object(create_cavesoil12_1366(8176, 136), 2);
    add_background_object(create_cavesoil12_1366(8176, 72), 2);
    add_background_object(create_cavesoil12_1366(8176, 8), 2);
    add_background_object(create_cavesoil12_1366(8176, 40), 2);
    add_background_object(create_cavesoil12_1366(8176, -56), 2);
    add_background_object(create_cavesoil12_1366(8176, -24), 2);
    add_background_object(create_cavesoil13_1472(8048, -56), 2);
    add_background_object(create_cavesoil13_1472(8048, -24), 2);
    add_background_object(create_cavesoil13_1472(8048, 8), 2);
    add_background_object(create_cavesoil13_1472(8048, 40), 2);
    add_background_object(create_cavesoil13_1472(8048, 72), 2);
    add_background_object(create_cavesoil13_1472(8048, 104), 2);
    add_background_object(create_cavesoil13_1472(8048, 136), 2);
    add_background_object(create_cavesoil13_1472(8048, 168), 2);
    add_background_object(create_cavesoil13_1472(8048, 200), 2);
    add_background_object(create_cavesoil13_1472(8048, 232), 2);
    add_background_object(create_cavesoil13_1472(8048, 264), 2);
    add_background_object(create_cavesoil13_1472(8048, 296), 2);
    add_background_object(create_cavesoil13_1472(8048, 328), 2);
    add_background_object(create_cavesoil13_1472(8048, 360), 2);
    add_background_object(create_cavesoil13_1472(8048, 392), 2);
    add_background_object(create_cavesoil13_1472(8048, 424), 2);
    add_background_object(create_cavesoil3_1355(7936, 440), 2);
    add_background_object(create_cavesoil20_1480(8064, 448), 2);
    add_background_object(create_rmladder_1168(8072, 952), 2);
    add_background_object(create_rmcavebrick14_1458(8112, 1048), 2);
    add_background_object(create_rmladder_1168(8072, 984), 2);
    add_background_object(create_rmladder_1168(8072, 1016), 2);
    add_background_object(create_rmladder_1168(8072, 1048), 2);
    add_background_object(create_rmladder_1168(8072, 1080), 2);
    add_background_object(create_rmladder_1168(8072, 1112), 2);
    add_background_object(create_rmladder_1168(8072, 1144), 2);
    add_background_object(create_rmladder_1168(8072, 1176), 2);
    add_background_object(create_cavesoil1_1326(8432, 1392), 2);
    add_background_object(create_cavesoil12_1366(8288, 1424), 2);
    add_background_object(create_cavesoil12_1366(8288, 1392), 2);
    add_background_object(create_cavesoil1_1326(8560, 1392), 2);
    add_background_object(create_cavesoil1_1326(8304, 1392), 2);
    add_background_object(create_cavesoil12_1366(8288, 1488), 2);
    add_background_object(create_cavesoil12_1366(8288, 1456), 2);
    add_background_object(create_cavesoil1_1326(8432, 1520), 2);
    add_background_object(create_cavesoil12_1366(8288, 1552), 2);
    add_background_object(create_cavesoil12_1366(8288, 1520), 2);
    add_background_object(create_cavesoil1_1326(8560, 1520), 2);
    add_background_object(create_cavesoil1_1326(8304, 1520), 2);
    add_background_object(create_cavesoil12_1366(8288, 1584), 2);
    add_background_object(create_cavesoil12_1366(8288, 1616), 2);
    add_background_object(create_cavesoil1_1326(8688, 1392), 2);
    add_background_object(create_cavesoil1_1326(8688, 1520), 2);
    add_background_object(create_cavesoil1_1326(8816, 1392), 2);
    add_background_object(create_cavesoil1_1326(8816, 1520), 2);
    add_background_object(create_cavesoil1_1326(8944, 1392), 2);
    add_background_object(create_cavesoil1_1326(8944, 1520), 2);
    add_background_object(create_cavesoil1_1326(9072, 1392), 2);
    add_background_object(create_cavesoil1_1326(9072, 1520), 2);
    add_background_object(create_cavesoil1_1326(9200, 1392), 2);
    add_background_object(create_cavesoil1_1326(9200, 1520), 2);
    add_background_object(create_cavesoil1_1326(9328, 1392), 2);
    add_background_object(create_cavesoil1_1326(9328, 1520), 2);
    add_background_object(create_cavesoil1_1326(9456, 1392), 2);
    add_background_object(create_cavesoil1_1326(9456, 1520), 2);
    add_background_object(create_cavesoil1_1326(9584, 1392), 2);
    add_background_object(create_cavesoil1_1326(9584, 1520), 2);
    add_background_object(create_rmscaleypillar_1451(8152, 1240), 2);
    add_background_object(create_rmscaleypillar_1451(7960, 1240), 2);
    add_background_object(create_rmcavebrick15_1497(8264, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(8200, 1272), 2);
    add_background_object(create_rmcavebrick6_1452(8200, 1304), 2);
    add_background_object(create_rmcavebrick7_1462(8200, 1240), 2);
    add_background_object(create_rmcavebrick7_1462(8136, 1240), 2);
    add_background_object(create_rmcavebrick13_1459(8136, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(8136, 1272), 2);
    add_background_object(create_rmcavebrick6_1452(8136, 1304), 2);
    add_background_object(create_rmcavebrick13_1459(8200, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(8072, 1272), 2);
    add_background_object(create_rmcavebrick6_1452(8072, 1304), 2);
    add_background_object(create_rmcavebrick7_1462(8072, 1240), 2);
    add_background_object(create_rmcavebrick7_1462(8008, 1240), 2);
    add_background_object(create_rmcavebrick13_1459(8008, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(8008, 1272), 2);
    add_background_object(create_rmcavebrick6_1452(8008, 1304), 2);
    add_background_object(create_rmcavebrick13_1459(8072, 1336), 2);
    add_background_object(create_rmcavebrick12_1562(7816, 1048), 2);
    add_background_object(create_rmcavebrick12_1562(7816, 1176), 2);
    add_background_object(create_rmcavebrick7_1462(7944, 1240), 2);
    add_background_object(create_rmcavebrick13_1459(7944, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(7944, 1272), 2);
    add_background_object(create_rmcavebrick6_1452(7944, 1304), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1048), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1080), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1112), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1144), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1176), 2);
    add_background_object(create_rmcavebrick9_1564(7944, 1208), 2);
    add_background_object(create_rmcavebrick14_1458(7792, 1336), 2);
    add_background_object(create_rmcavebrick13_1459(7880, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(7880, 1304), 2);
    add_background_object(create_rmcavebrick13_1459(7816, 1336), 2);
    add_background_object(create_rmcavebrick6_1452(7816, 1304), 2);
    add_background_object(create_cavesoil3_1355(3328, 504), 2);
    add_background_object(create_cavesoil1_1326(3456, 392), 2);
    add_background_object(create_cavesoil1_1326(3584, 392), 2);
    add_background_object(create_cavesoil13_1472(3696, 488), 2);
    add_background_object(create_cavesoil13_1472(3696, 456), 2);
    add_background_object(create_rmscaleypillar_1451(4504, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(3928, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(4120, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(4696, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(4312, 1528), 2);
    add_background_object(create_rmcavebrick7_1462(3848, 952), 2);
    add_background_object(create_rmcavebrick7_1462(4808, 952), 2);
    add_background_object(create_rmscaleypillar_1451(6424, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(5848, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(6040, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(6616, 1528), 2);
    add_background_object(create_rmscaleypillar_1451(6232, 1528), 2);
    add_background_object(create_rmcavebrick7_1462(5768, 952), 2);
    add_background_object(create_rmcavebrick7_1462(6728, 952), 2);
    add_background_object(create_rmbosscorpse3_1554(3504, 936), 2);
    add_background_object(create_rmbosscorpse3_1554(3664, 936), 2);
    add_background_object(create_rmcavebrick9_1564(8264, 1304), 2);
    add_background_object(create_rmcavebrick9_1564(8264, 1272), 2);
    add_background_object(create_rmcavebrick8_1563(3888, 1016), 2);
    add_background_object(create_rmcavebrick8_1563(3888, 984), 2);
    add_background_object(create_rmcavebrick13_1459(3848, 984), 2);
    add_background_object(create_rmcavebrick8_1563(4848, 1016), 2);
    add_background_object(create_rmcavebrick8_1563(4848, 984), 2);
    add_background_object(create_rmcavebrick8_1563(5808, 1016), 2);
    add_background_object(create_rmcavebrick8_1563(5808, 984), 2);
    add_background_object(create_rmcavebrick8_1563(6768, 1016), 2);
    add_background_object(create_rmcavebrick8_1563(6768, 984), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1304), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1272), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1240), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1208), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1176), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1144), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1112), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1080), 2);
    add_background_object(create_rmcavebrick8_1563(7792, 1048), 2);
    add_background_object(create_rmcavebrick13_1459(7752, 1048), 2);
    add_background_object(create_rmcavebrick9_1564(8264, 1240), 2);
    add_background_object(create_rmcavebrick2_1461(8264, 1240), 2);
    add_background_object(create_rmcavebrick8_1563(8112, 1016), 2);
    add_background_object(create_rmcavebrick8_1563(8112, 984), 2);
    add_background_object(create_rmcavebrick8_1563(8112, 952), 2);
    add_background_object(create_rmcavebrick1_1465(8112, 952), 2);
    add_background_object(create_rmcavebrick1_1465(7920, 1240), 2);
    add_background_object(create_rmcavebrick9_1564(4808, 1016), 2);
    add_background_object(create_rmcavebrick9_1564(4808, 984), 2);
    add_background_object(create_rmcavebrick13_1459(4808, 984), 2);
    add_background_object(create_rmcavebrick9_1564(5768, 1016), 2);
    add_background_object(create_rmcavebrick9_1564(5768, 984), 2);
    add_background_object(create_rmcavebrick13_1459(5768, 984), 2);
    add_background_object(create_rmcavebrick9_1564(6728, 1016), 2);
    add_background_object(create_rmcavebrick9_1564(6728, 984), 2);
    add_background_object(create_rmcavebrick13_1459(6728, 984), 2);
    add_background_object(create_rmcavebrick10_1467(7432, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(7304, 984), 2);
    add_background_object(create_rmcavebrick10_1467(7176, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(7048, 984), 2);
    add_background_object(create_rmcavebrick10_1467(6920, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(6792, 984), 2);
    add_background_object(create_rmcavebrick10_1467(6600, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(6408, 984), 2);
    add_background_object(create_rmcavebrick10_1467(6152, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(6088, 984), 2);
    add_background_object(create_rmcavebrick10_1467(5960, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(5832, 984), 2);
    add_background_object(create_rmcavebrick10_1467(5640, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(5512, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(5384, 984), 2);
    add_background_object(create_rmcavebrick10_1467(5256, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(5128, 984), 2);
    add_background_object(create_rmcavebrick10_1467(5000, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(4872, 984), 2);
    add_background_object(create_rmcavebrick10_1467(4680, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(4488, 984), 2);
    add_background_object(create_rmcavebrick10_1467(4232, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(4168, 984), 2);
    add_background_object(create_rmcavebrick10_1467(4040, 1016), 2);
    add_background_object(create_rmcavebrick10_1467(3912, 984), 2);
    add_background_object(create_cavesoil3_1355(3456, 504), 2);
    add_background_object(create_cavesoil3_1355(3584, 504), 2);
    add_background_object(create_cavesoil20_1480(3712, 512), 2);
    add_background_object(create_rmcavebrick13_1459(928, 1256), 2);
    add_background_object(create_rmcavebrick13_1459(992, 1256), 2);
    add_background_object(create_rmcavebrick8_1563(872, 1256), 2);
    add_background_object(create_rmcavebrick7_1462(896, 1320), 2);
    add_background_object(create_rmcavebrick7_1462(960, 1320), 2);
    add_background_object(create_rmcavebrick10_1467(960, 1224), 2);
    add_background_object(create_rmcavebrick10_1467(896, 1224), 2);
    add_object(create_objectbluepot_1580(304, 700), 2);
    add_object(create_objectbluepot_1580(400, 700), 2);
    add_object(create_objectbluepot_1580(336, 700), 2);
    add_object(create_objectbluepot_1580(368, 700), 2);
    add_object(create_objectbluepot_1580(320, 924), 2);
    add_object(create_objectbluepot_1580(384, 924), 2);
    add_object(create_objectbluepot_1580(272, 1436), 2);
    add_object(create_objectbluepot_1580(736, 1436), 2);
    add_object(create_objectbluepot_1580(784, 1436), 2);
    add_object(create_objectbluepot_1580(320, 1436), 2);
    add_object(create_objectbluepot_1580(400, 1436), 2);
    add_object(create_objectbluepot_1580(448, 1436), 2);
    add_object(create_objectbluepot_1580(608, 1436), 2);
    add_object(create_objectbluepot_1580(656, 1436), 2);
    add_object(create_objectbluepot_1580(600, 1852), 2);
    add_object(create_objectbluepot_1580(424, 1852), 2);
    add_object(create_objectjumppad_1526(8088, -288), 2);
    add_object(create_objectjumppad_1526(8112, -248), 2);
    add_object(create_objectjumppad_1526(8072, -216), 2);
    add_object(create_objectjumppad_1526(8120, -168), 2);
    add_object(create_objectjumppad_1526(8080, -112), 2);
    add_object(create_objectjumppad_1526(1176, 216), 2);
    add_object(create_objectjumppad_1526(1176, 520), 2);
    add_object(create_objectjumppad_1526(624, 2632), 2);
    add_object(create_enemylimiter_367(469, 2202), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_gimmickhangingmovingbar_1189(6072, -336), 2);
    add_object(create_gimmickhangingmovingsensor_1581(6097, -280), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_cameratriggerboss_441(4216, 760), 2);
    add_object(create_breakableruins_1505(-96, 1016), 2);
    add_object(create_sign_368(9056, 2997), 2);
    add_object(create_gimmickrelicflippanel2_1258(-440, 928), 2);
    add_object(create_gimmickhangingswitch_1582(-152, 1352), 2);
    add_object(create_gimmickhangingidleswitch_1273(-151, 1352), 2);
    add_object(create_layerchangeswitch2_1255(-272, -16), 2);
    add_object(create_monitorkeystone_581(-216, 32), 2);
    add_object(create_gimmickmovingpillar3_1425(136, 1512), 2);
    add_object(create_gimmickmovingpillar2_1424(-376, 936), 2);
    add_object(create_switchpressureplate_1523(-232, 1416), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldwater_335(-76, 332), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldflamefront_333(-124, 332), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_gatewayfront_1527(352, 508), 2);
    add_object(create_gatewayfront2_1525(352, 508), 2);
    add_object(create_playerstartingpoint_375(341, 533), 2);
    add_object(create_laddertop_374(468, 735), 2);
    add_object(create_laddertop_374(236, 735), 2);
    add_object(create_gimmickmovingpillar1_1423(136, 1448), 2);
    add_object(create_minibossrailing_941(888, 1360), 2);
    add_object(create_minibossrailing_941(888, 1408), 2);
    add_object(create_minibossrailing_941(912, 1360), 2);
    add_object(create_minibossrailing_941(912, 1408), 2);
    add_object(create_minibossrailing_941(936, 1360), 2);
    add_object(create_minibossrailing_941(936, 1408), 2);
    add_object(create_minibossrailing_941(960, 1360), 2);
    add_object(create_minibossrailing_941(960, 1408), 2);
    add_object(create_minibossbarrier_942(872, 1360), 2);
    add_object(create_minibossbarrier_942(872, 1408), 2);
    add_object(create_enemyiris_1199(264, 636), 2);
    add_object(create_enemyiris_1199(352, 636), 2);
    add_object(create_enemyiris_1199(440, 636), 2);
    add_object(create_enemyiris_1199(312, 796), 2);
    add_object(create_enemyiris_1199(376, 796), 2);
    add_object(create_enemyiris_1199(176, 860), 2);
    add_object(create_enemyiris_1199(536, 860), 2);
    add_object(create_enemyiris_1199(584, 860), 2);
    add_object(create_spikeceiling_1583(0, 1864), 2);
    add_object(create_yellowspringleft_453(664, 2248), 2);
    add_object(create_enemylimiter_367(173, 2202), 2);
    add_object(create_laddertop_374(1044, 2399), 2);
    add_object(create_hazardspikesup_1188(1032, 2568), 2);
    add_object(create_hazardspikesup_1188(1000, 2568), 2);
    add_object(create_hazardspikesup_1188(984, 2568), 2);
    add_object(create_yellowspringupleft_449(1096, 2344), 2);
    add_object(create_enemylimiter_367(685, 2234), 2);
    add_object(create_enemylimiter_367(877, 2234), 2);
    add_object(create_enemyfirespitter_1401(780, 2232), 2);
    add_object(create_enemylimiter_367(685, 2554), 2);
    add_object(create_enemylimiter_367(893, 2554), 2);
    add_object(create_enemyfirespitter_1401(740, 2552), 2);
    add_object(create_enemyfirespitter_1401(348, 2200), 2);
    add_object(create_laddertop_374(148, 1855), 2);
    add_object(create_lightstonebase_1584(192, 2663), 2);
    add_object(create_lightstonebase2_1585(1152, 1447), 2);
    add_object(create_lightstonetop_1586(192, 2512), 2);
    add_object(create_objectcrystal_296(477, 1914), 2);
    add_object(create_objectcrystal_296(501, 1914), 2);
    add_object(create_objectcrystal_296(525, 1914), 2);
    add_object(create_objectcrystal_296(549, 1914), 2);
    add_object(create_objectcrystal_296(301, 2202), 2);
    add_object(create_objectcrystal_296(269, 2202), 2);
    add_object(create_objectcrystal_296(333, 2202), 2);
    add_object(create_objectcrystal_296(365, 2202), 2);
    add_object(create_objectcrystal_296(917, 2426), 2);
    add_object(create_objectcrystal_296(941, 2442), 2);
    add_object(create_objectcrystal_296(917, 2474), 2);
    add_object(create_objectcrystal_296(941, 2490), 2);
    add_object(create_objectcrystal_296(85, 2122), 2);
    add_object(create_objectcrystal_296(101, 2154), 2);
    add_object(create_objectcrystal_296(125, 2178), 2);
    add_object(create_objectcrystal_296(149, 2194), 2);
    add_object(create_objectcrystal_296(429, 2602), 2);
    add_object(create_objectcrystal_296(453, 2602), 2);
    add_object(create_objectcrystal_296(509, 2602), 2);
    add_object(create_objectcrystal_296(533, 2602), 2);
    add_object(create_lightstonetop_1586(792, 2416), 2);
    add_object(create_lightstonetop_1586(792, 2128), 2);
    add_object(create_lightstonetop_1586(416, 2128), 2);
    add_object(create_lightstonetop_1586(224, 2128), 2);
    add_object(create_lightstonetop_1586(224, 1744), 2);
    add_object(create_lightstonetop_1586(512, 1744), 2);
    add_object(create_lightstonetop_1586(864, 1744), 2);
    add_object(create_switchwallplate_1587(88, 2584), 2);
    add_object(create_switchwallplate2_1588(1240, 1368), 2);
    add_object(create_minibossrailing_941(984, 1360), 2);
    add_object(create_minibossrailing_941(984, 1408), 2);
    add_object(create_lightstonetop2_1589(112, 1360), 2);
    add_object(create_objectjumppad_1526(352, 2664), 2);
    add_object(create_minibossbonegolempiece3_1590(628, 1427), 2);
    add_object(create_minibossbonegolempiece3_1590(444, 1427), 2);
    add_object(create_minibossbonegolem_1591(528, 1416), 2);
    add_object(create_minibossbonegolempiece_1592(420, 1436), 2);
    add_object(create_minibossbonegolempiece_1592(444, 1436), 2);
    add_object(create_minibossbonegolempiece6_1593(590, 1443), 2);
    add_object(create_minibossbonegolempiece6_1593(430, 1443), 2);
    add_object(create_minibossbonegolempiece5_1594(530, 1391), 2);
    add_object(create_minibossbonegolemneck1_1595(625, 1440), 2);
    add_object(create_minibossbonegolemneck2_1596(641, 1440), 2);
    add_object(create_minibossbonegolemneck3_1597(657, 1440), 2);
    add_object(create_minibossbonegolemneck4_1598(673, 1440), 2);
    add_object(create_minibossbonegolemhead_1599(696, 1440), 2);
    add_object(create_lightstonetop2_1589(1152, 1296), 2);
    add_object(create_breakableruins_1505(1640, 744), 2);
    add_object(create_breakableruins_1505(1640, 688), 2);
    add_object(create_lightstonedoor1_1600(552, 616), 2);
    add_object(create_lightstonedoor2_1601(600, 616), 2);
    add_object(create_monitorrings_424(584, 552), 2);
    add_object(create_monitorcrystals_341(88, 584), 2);
    add_object(create_monitorrings_424(464, 2696), 2);
    add_object(create_enemysentinel_1512(1024, 752), 2);
    add_object(create_objectpetal_319(785, 641), 2);
    add_object(create_objectpetal_319(745, 641), 2);
    add_object(create_objectcrystal_296(1405, 866), 2);
    add_object(create_objectcrystal_296(1445, 850), 2);
    add_object(create_objectcrystal_296(1501, 850), 2);
    add_object(create_objectcrystal_296(1541, 866), 2);
    add_object(create_objectcrystal_296(1533, 298), 2);
    add_object(create_objectcrystal_296(1597, 330), 2);
    add_object(create_objectcrystal_296(1661, 362), 2);
    add_object(create_kingdomstone_1602(3592, 888), 2);
    add_object(create_placeholdercharacter_1603(3558, 913), 2);
    add_object(create_shrine2_1606(3568, 888), 2);
    add_object(create_objectchair_1607(1085, 1392), 2);
    add_object(create_objectchair_1607(789, 1808), 2);
    add_object(create_enemyfirespitter_1401(2004, 408), 2);
    add_object(create_enemylimiter_367(1829, 410), 2);
    add_object(create_enemylimiter_367(2173, 410), 2);
    add_object(create_bossanimationdata_1608(3960, 648), 2);
    add_object(create_bossgroundcut1_1609(4000, -104), 2);
    add_object(create_bossgroundcut2_1610(4032, -104), 2);
    add_object(create_bossmantalithhead3_1611(4345, 769), 2);
    add_object(create_bossmantalithhead2_1612(4374, 769), 2);
    add_object(create_bossmantalithhead_1613(4360, 788), 2);
    add_object(create_bossmantalitharm6_1614(4431, 841), 2);
    add_object(create_bossmantalitharm3_1615(4288, 841), 2);
    add_object(create_npchookline_1616(3591, 857), 2);
    add_object(create_bossmantalithhitbox1_1618(4104, 672), 2);
    add_object(create_bossmantalithhitbox2_1619(4136, 672), 2);
    add_object(create_bossjumppoint_1620(9776, 856), 2);
    add_object(create_monitorcrystals_341(5112, 920), 2);
    add_object(create_monitorrings_424(6264, 920), 2);
    add_object(create_objectpetal_319(7801, 777), 2);
    add_object(create_objectpetal_319(7801, 817), 2);
    add_object(create_objectpetal_319(7801, 697), 2);
    add_object(create_monitorcrystals_341(5496, 920), 2);
    add_object(create_monitorcrystals_341(7224, 920), 2);
    add_object(create_gatewayfront_1527(8200, 1196), 2);
    add_object(create_gatewayfront2_1525(8200, 1196), 2);
    add_object(create_laddertop_374(8092, 975), 2);
    add_object(create_objectpetal_319(7801, 737), 2);
    add_object(create_objectpetal_319(7801, 657), 2);
    add_object(create_ksprojectile1_1540(3584, 951), 2);
    add_object(create_ksprojectile2_1621(3599, 951), 2);
    add_object(create_levelcrushdeath_1622(1144, 2016), 2);
    add_object(create_levelcrushdeath_1622(1032, 2016), 2);
    add_object(create_levelcrushdeath_1622(920, 2016), 2);
    add_object(create_levelcrushdeath_1622(808, 2016), 2);
    add_object(create_levelcrushdeath_1622(696, 2016), 2);
    add_object(create_levelcrushdeath_1622(576, 2016), 2);
    add_object(create_levelcrushdeath_1622(752, 2304), 2);
    add_object(create_levelcrushdeath_1622(648, 2304), 2);
    add_object(create_levelcrushdeath_1622(600, 2336), 2);
    add_object(create_levelcrushdeath_1622(488, 2336), 2);
    add_object(create_levelcrushdeath_1622(360, 2400), 2);
    add_object(create_levelcrushdeath_1622(248, 2400), 2);
    add_object(create_levelcrushdeath_1622(136, 2400), 2);
    add_object(create_levelcrushdeath_1622(24, 2400), 2);
    add_object(create_levelcrushdeath_1622(1256, 2016), 2);
    add_object(create_objectcodec_371(7802, 605), 2);
    add_object(create_objectbluepot_1580(992, 1308), 2);
    add_object(create_objectbluepot_1580(928, 1308), 2);
    add_object(create_objectpetal_319(953, 1281), 2);
    add_object(create_objectpetal_319(969, 1305), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_rmcavebrick12_1562(7880, 856), 3);
    add_background_object(create_rmblueentrywayleft3_1623(0, 840), 3);
    add_background_object(create_rmblueentrywayright3_1624(608, 840), 3);
    add_background_object(create_rmcavebrick6_1452(704, 840), 3);
    add_background_object(create_rmcavebrick6_1452(704, 872), 3);
    add_background_object(create_rmcavebrick6_1452(704, 904), 3);
    add_background_object(create_rmcavebrick16_1572(128, 968), 3);
    add_background_object(create_rmcavebrick16_1572(256, 968), 3);
    add_background_object(create_rmcavebrick16_1572(384, 968), 3);
    add_background_object(create_rmcavebrick16_1572(512, 968), 3);
    add_background_object(create_rmcavebrick16_1572(0, 968), 3);
    add_background_object(create_rmcavebrick7_1462(0, 936), 3);
    add_background_object(create_rmcavebrick7_1462(64, 936), 3);
    add_background_object(create_rmcavebrick7_1462(128, 936), 3);
    add_background_object(create_rmcavebrick7_1462(192, 936), 3);
    add_background_object(create_rmcavebrick7_1462(256, 936), 3);
    add_background_object(create_rmcavebrick7_1462(320, 936), 3);
    add_background_object(create_rmcavebrick7_1462(448, 936), 3);
    add_background_object(create_rmcavebrick7_1462(512, 936), 3);
    add_background_object(create_rmcavebrick7_1462(576, 936), 3);
    add_background_object(create_rmcavebrick7_1462(384, 936), 3);
    add_background_object(create_rmcavebrick16_1572(640, 968), 3);
    add_background_object(create_rmcavebrick7_1462(640, 936), 3);
    add_background_object(create_rmcavebrick7_1462(704, 936), 3);
    add_background_object(create_rmcavebrick13_1459(576, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(640, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(704, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(768, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(832, 1256), 3);
    add_background_object(create_rmcavebrick7_1462(0, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(64, 1448), 3);
    add_background_object(create_rmblueentrywayleft3_1623(0, 1352), 3);
    add_background_object(create_rmcavebrick17_1573(128, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(512, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(640, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(768, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(0, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(896, 1128), 3);
    add_background_object(create_rmcavebrick7_1462(192, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(512, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(576, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(640, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(704, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(768, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(832, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(896, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(960, 1448), 3);
    add_background_object(create_rmcavebrick16_1572(0, 1480), 3);
    add_background_object(create_rmcavebrick16_1572(128, 1480), 3);
    add_background_object(create_rmcavebrick16_1572(512, 1480), 3);
    add_background_object(create_rmcavebrick16_1572(640, 1480), 3);
    add_background_object(create_rmcavebrick16_1572(768, 1480), 3);
    add_background_object(create_rmcavebrick16_1572(896, 1480), 3);
    add_background_object(create_rmcavebrick7_1462(128, 1448), 3);
    add_background_object(create_rmblueentrywayright3_1624(928, 1736), 3);
    add_background_object(create_rmcavebrick12_1562(1024, 1736), 3);
    add_background_object(create_rmcavebrick17_1573(768, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(1024, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(1152, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(896, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(128, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(256, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(384, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(512, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(0, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(640, 1608), 3);
    add_background_object(create_rmcavebrick17_1573(1280, 1608), 3);
    add_background_object(create_rmcavebrick16_1572(0, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(128, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(256, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(384, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(512, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(640, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(768, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(896, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(1024, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(1152, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(1280, 2760), 3);
    add_background_object(create_rmcavebrick16_1572(1408, 2760), 3);
    add_background_object(create_rmcavebrick17_1573(256, 1128), 3);
    add_background_object(create_rmcavebrick17_1573(384, 1128), 3);
    add_background_object(create_rmcavebrick7_1462(384, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(448, 1448), 3);
    add_background_object(create_rmcavebrick16_1572(384, 1480), 3);
    add_background_object(create_rmcavebrick7_1462(256, 1448), 3);
    add_background_object(create_rmcavebrick7_1462(320, 1448), 3);
    add_background_object(create_rmcavebrick16_1572(256, 1480), 3);
    add_background_object(create_loop1_1482(7688, 856), 3);
    add_background_object(create_rmcavebrick9_1564(8008, 920), 3);
    add_background_object(create_rmcavebrick9_1564(8008, 888), 3);
    add_background_object(create_rmcavebrick9_1564(8008, 856), 3);
    add_background_object(create_rmcavebrick6_1452(7816, 888), 3);
    add_background_object(create_rmcavebrick10_1467(7816, 856), 3);
    add_background_object(create_rmcavebrick6_1452(7816, 824), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 792), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 792), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 760), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 760), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 728), 3);
    add_background_object(create_rmcavebrick6_1452(7968, 696), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 696), 3);
    add_background_object(create_rmcavebrick6_1452(7968, 600), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 600), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 568), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 568), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 536), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 536), 3);
    add_background_object(create_rmcavebrick10_1467(7840, 728), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 504), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 504), 3);
    add_background_object(create_rmcavebrick6_1452(7968, 664), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 664), 3);
    add_background_object(create_rmcavebrick6_1452(7968, 632), 3);
    add_background_object(create_rmcavebrick8_1563(7816, 632), 3);
    add_background_object(create_loop2_1485(7816, 808), 3);
    add_background_object(create_rmcavebrick10_1467(7816, 952), 3);
    add_background_object(create_rmcavebrick6_1452(7816, 920), 3);
    add_background_object(create_rmcavebrick12_1562(7904, 728), 3);
    add_background_object(create_rmcavebrick6_1452(7880, 824), 3);
    add_background_object(create_rmcavebrick6_1452(7944, 824), 3);
    add_background_object(create_rmcavebrick12_1562(7840, 600), 3);
    add_background_object(create_rmcavebrick12_1562(7904, 472), 3);
    add_background_object(create_rmcavebrick6_1452(7840, 472), 3);
    add_background_object(create_cavesoil11_1329(7808, 360), 3);
    add_background_object(create_cavesoil11_1329(7928, 368), 3);
    add_background_object(create_rmpurplecrystal4_1561(8424, 776), 3);
    add_background_object(create_cavesoil1_1326(8320, 648), 3);
    add_background_object(create_cavesoil1_1326(8320, 584), 3);
    add_background_object(create_cavesoil15_1332(8448, 768), 3);
    add_background_object(create_cavesoil1_1326(8448, 576), 3);
    add_background_object(create_cavesoil1_1326(8448, 640), 3);
    add_background_object(create_cavesoil11_1329(8440, 584), 3);
    add_background_object(create_cavesoil14_1330(8448, 760), 3);
    add_background_object(create_cavesoil1_1326(8576, 584), 3);
    add_background_object(create_cavesoil1_1326(8576, 712), 3);
    add_background_object(create_cavesoil3_1355(8576, 816), 3);
    add_background_object(create_cavesoil1_1326(8704, 584), 3);
    add_background_object(create_cavesoil1_1326(8704, 712), 3);
    add_background_object(create_cavesoil3_1355(8704, 816), 3);
    add_background_object(create_cavesoil1_1326(8832, 584), 3);
    add_background_object(create_cavesoil1_1326(8832, 712), 3);
    add_background_object(create_cavesoil3_1355(8832, 816), 3);
    add_background_object(create_cavesoil1_1326(8960, 584), 3);
    add_background_object(create_cavesoil1_1326(8960, 712), 3);
    add_background_object(create_cavesoil3_1355(8960, 816), 3);
    add_background_object(create_cavesoil1_1326(9088, 584), 3);
    add_background_object(create_cavesoil1_1326(9088, 712), 3);
    add_background_object(create_cavesoil3_1355(9088, 816), 3);
    add_background_object(create_cavesoil1_1326(9216, 584), 3);
    add_background_object(create_cavesoil1_1326(9216, 712), 3);
    add_background_object(create_cavesoil3_1355(9216, 816), 3);
    add_background_object(create_cavesoil1_1326(9344, 584), 3);
    add_background_object(create_cavesoil1_1326(9344, 712), 3);
    add_background_object(create_cavesoil3_1355(9344, 816), 3);
    add_background_object(create_cavesoil1_1326(9472, 584), 3);
    add_background_object(create_cavesoil1_1326(9472, 712), 3);
    add_background_object(create_cavesoil3_1355(9472, 816), 3);
    add_background_object(create_cavesoil3_1355(8320, 752), 3);
    add_background_object(create_cavesoil11_1329(8344, 632), 3);
    add_background_object(create_rmcavebrick6_1452(768, 904), 3);
    add_background_object(create_rmcavebrick6_1452(768, 872), 3);
    add_background_object(create_rmcavebrick6_1452(768, 840), 3);
    add_background_object(create_rmcavebrick7_1462(960, 1832), 3);
    add_background_object(create_rmcavebrick1_1465(7984, 952), 3);
    add_background_object(create_cavesoil1_1326(3456, 392), 3);
    add_background_object(create_cavesoil1_1326(3584, 392), 3);
    add_background_object(create_cavesoil3_1355(3456, 504), 3);
    add_background_object(create_cavesoil3_1355(3584, 504), 3);
    add_background_object(create_rmcavebrick8_1563(1000, 1288), 3);
    add_background_object(create_rmcavebrick9_1564(1024, 1288), 3);
    add_background_object(create_rmcavebrick7_1462(896, 1320), 3);
    add_background_object(create_rmcavebrick7_1462(960, 1320), 3);
    add_background_object(create_rmcavebrick8_1563(936, 1288), 3);
    add_background_object(create_rmcavebrick9_1564(960, 1288), 3);
    add_background_object(create_rmcavebrick13_1459(864, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(928, 1256), 3);
    add_background_object(create_rmcavebrick13_1459(992, 1256), 3);
    add_background_object(create_rmcavebrick9_1564(960, 1256), 3);
    add_background_object(create_rmcavebrick8_1563(936, 1256), 3);
    add_background_object(create_rmcavebrick9_1564(1024, 1256), 3);
    add_background_object(create_rmcavebrick8_1563(1000, 1256), 3);
    add_background_object(create_rmcavebrick8_1563(872, 1288), 3);
    add_background_object(create_rmcavebrick9_1564(896, 1288), 3);
    add_background_object(create_rmcavebrick9_1564(896, 1256), 3);
    add_background_object(create_rmcavebrick8_1563(872, 1256), 3);
    add_object(create_basementlight_1625(-88, 657), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1188(-208, 392), 5);
    add_object(create_hazardspikesdown_1208(-168, 392), 5);
    add_object(create_hazardspikesleft_1209(-128, 392), 5);
    add_object(create_hazardspikesright_1210(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4432, 1623), 5);
    add_object(create_cameralimitbossleft_438(3344, 832), 5);
    add_object(create_cameralimitbossright_439(7871, 736), 5);
    add_object(create_cameralimitbosstop_440(4328, 432), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_effectwarning_1529(4364, 928), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-48, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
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
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 6);
    add_object(create_stringparser_444(-72, -88), 6);
    add_object(create_dialogdata_1626(-136, 472), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_mapdata2_32(-432, 240), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardactclear1_865(-160, 32), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-8, -72), 7);
    add_object(create_totalbonus_871(-18, -72), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_lightray_1604(3458, 772), 2);
    add_object(create_lightray2_1605(3458, 780), 2);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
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
    loop_pot_running = false;
    loop_pot_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_28, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_28, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_28, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_28, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_28, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_28, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_28, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_28, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_28, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_28, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_28, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_28, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_28, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_28, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_28, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_28, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_28, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_28, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_28, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_28, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_28, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_28, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_28, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_28, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_28, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_28, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_28, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_28, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_28, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_28, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_28, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_28, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_28, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_28, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_28, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_28, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_28, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_28, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_28, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_28, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_28, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_28, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_28, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_28, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_28, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_28, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_28, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_28, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_28, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_28, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_28, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_28, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_28, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_28, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_2030_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1367_13 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_level_specific_methods_rooms_crusher_room_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1506_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1914_28 = false;
    once_condition_1633_23 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_level_specific_methods_rooms_1 = true;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = false;
    once_condition_137_0 = false;
    not_always_97_0 = loop_count;
    not_always_1757_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1756_28 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_2180_28 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_2053_28 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_2187_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_2094_28 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_1760_28 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_43_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_102_0 = loop_count;
    group_main_engine_level_specific_methods_rooms_miniboss_room_1 = true;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = false;
    once_condition_1638_28 = false;
    not_always_1512_28 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1804_28 = loop_count;
    once_condition_1636_28 = false;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_2194_28 = loop_count;
    not_always_1536_18 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_2178_28 = loop_count;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    once_condition_2204_28 = false;
    not_always_1015_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1931_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_1779_28 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_1995_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_back_peck_1 = false;
    not_always_1508_28 = loop_count;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    not_always_1507_28 = loop_count;
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    not_always_1799_28 = loop_count;
    not_always_40_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_2151_28 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1510_28 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_1 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    not_always_1805_28 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    once_condition_1635_28 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1 = false;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_1960_28 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1820_28 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_2167_28 = loop_count;
    not_always_2153_28 = loop_count;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1518_23 = loop_count;
    not_always_2170_28 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_lilac_1 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_548_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1696_28 = loop_count;
    not_always_234_13 = loop_count;
    not_always_2133_28 = loop_count;
    not_always_823_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1 = true;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_main_engine_level_specific_methods_bosses_cave_in_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1509_28 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1753_28 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_main_miniboss_bone_golem_attacks_ground_peck_1 = false;
    not_always_1153_14 = loop_count;
    not_always_1511_28 = loop_count;
    group_main_engine_level_specific_methods_bosses_cave_in_cave_in_carol_1 = false;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_mantalith_1 = false;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    not_always_1648_28 = loop_count;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_507_13 = loop_count;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    once_condition_1637_28 = false;
    not_always_2179_28 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_2054_28 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_2436_28 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1943_16 = loop_count;
    not_always_98_0 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1966_28 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_appear_1 = false;
    once_condition_55_13 = false;
    once_condition_2208_28 = false;
    not_always_178_8 = loop_count;
    once_condition_1648_23 = false;
    not_always_1535_28 = loop_count;
    not_always_175_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1630_19 = loop_count;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_7079()
{
    // event 1844_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1844_29_end;
        minibossbulldozer_1734_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1734_instances.has_selection()) goto event_1844_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1734_instances, default_active_instance))->get_box_index(3)+1))) goto event_1844_29_end;
        for (ObjectIterator it(minibossbulldozer_1734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(14, 1);
        }
    }
    event_1844_29_end: ;
}
void Frames::loop_bdfloor_29()
{
    event_func_7079();
}
void Frames::event_func_7080()
{
    // event 1623_29
    {
        if (!(group_main_engine_1)) goto event_1623_29_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto event_1623_29_end;
        FrameObject * single_instance_1623_29_0; single_instance_1623_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lamppostfront_1793_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1623_29_0 == NULL)
                    single_instance_1623_29_0 = new_obj;
            }
        }
        if (single_instance_1623_29_0 == NULL) {
            single_instance_1623_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1623_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_29_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1623_29_0))->force_frame(61+((Active*)get_single(lamppostfront_1793_instances, default_active_instance))->alterables->values.get(4));
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)((Active*)single_instance_1623_29_0))->set_direction(pick_random(11, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13));
    }
    event_1623_29_end: ;
}
void Frames::event_func_7081()
{
    // event 1624_29
    {
        if (!(group_main_engine_1)) goto event_1624_29_end;
        lamppostfront_1793_instances.clear_selection();
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!lamppostfront_1793_instances.has_selection()) goto event_1624_29_end;
        FrameObject * single_instance_1624_29_0; single_instance_1624_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lamppostfront_1793_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_29_0 == NULL)
                    single_instance_1624_29_0 = new_obj;
            }
        }
        if (single_instance_1624_29_0 == NULL) {
            single_instance_1624_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1624_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1624_29_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1624_29_0))->force_frame(61+((Active*)get_single(lamppostfront_1793_instances, default_active_instance))->alterables->values.get(3));
        for (ObjectIterator it(lamppostfront_1793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        ((Active*)((Active*)single_instance_1624_29_0))->set_direction(pick_random(11, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13));
    }
    event_1624_29_end: ;
}
void Frames::loop_lamp_29()
{
    event_func_7080();
    event_func_7081();
}
void Frames::event_func_7082()
{
    // event 2053_29
    {
        if (!(group_pause_1)) goto event_2053_29_end;
        if (!((global_values->get(1)) == (5))) goto event_2053_29_end;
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
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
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
        minibossufobeam_1736_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam_1736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        fireworkparticle_1637_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1637_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1732_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1732_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1779_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1779_instances); !it.end(); ++it) {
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
        gimmickboostblockflame_1765_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1641_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1641_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        flag_1754_instances.clear_selection();
        for (ObjectIterator it(flag_1754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign2_1651_instances.clear_selection();
        for (ObjectIterator it(largesign2_1651_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        largesign1_1650_instances.clear_selection();
        for (ObjectIterator it(largesign1_1650_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1753_instances.clear_selection();
        for (ObjectIterator it(signyield_1753_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1731_instances.clear_selection();
        for (ObjectIterator it(signstop_1731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2053_29_end: ;
}
void Frames::loop_weaponpause_29()
{
    event_func_7082();
    event_func_4717();
}
void Frames::event_func_7083()
{
    // event 1550_29
    {
        if (!(group_main_engine_1)) goto event_1550_29_end;
        gimmickdragontunnelhead_1653_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelhead_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_dt_index))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelhead_1653_instances.has_selection()) goto event_1550_29_end;
        gimmickdragontunnel1_1652_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickdragontunnelhead_1653_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1652_instances.has_selection()) goto event_1550_29_end;
        for (ObjectIterator it(gimmickdragontunnelhead_1653_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel1_1652_instances, it.current_index));
            if (parent == NULL) goto pos_end_1550_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1550_29_0: ;
        }
        for (ObjectIterator it(gimmickdragontunnelhead_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel1_1652_instances, it.current_index, default_active_instance))->alterables->values.get(4)-90)*30, 0);
        }
    }
    event_1550_29_end: ;
}
void Frames::event_func_7084()
{
    // event 1551_29
    {
        if (!(group_main_engine_1)) goto event_1551_29_end;
        gimmickdragontunnelhead2_1655_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelhead2_1655_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_dt_index))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelhead2_1655_instances.has_selection()) goto event_1551_29_end;
        gimmickdragontunnel2_1654_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1654_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickdragontunnelhead2_1655_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1654_instances.has_selection()) goto event_1551_29_end;
        for (ObjectIterator it(gimmickdragontunnelhead2_1655_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel2_1654_instances, it.current_index));
            if (parent == NULL) goto pos_end_1551_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1551_29_0: ;
        }
        for (ObjectIterator it(gimmickdragontunnelhead2_1655_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel2_1654_instances, it.current_index, default_active_instance))->alterables->values.get(4)-90)*-30, 0);
        }
    }
    event_1551_29_end: ;
}
void Frames::loop_dt_29()
{
    event_func_7083();
    event_func_7084();
}
void Frames::event_func_7085()
{
    // event 1661_29
    {
        if (!(group_main_engine_1)) goto event_1661_29_end;
        enemycoilhead_1797_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1797_instances.has_selection()) goto event_1661_29_end;
        FrameObject * single_instance_1661_29_0; single_instance_1661_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1661_29_0 == NULL)
                    single_instance_1661_29_0 = new_obj;
            }
        }
        if (single_instance_1661_29_0 == NULL) {
            single_instance_1661_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1661_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1661_29_0))->force_frame(40+((Active*)get_single(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0)*-0.5);
        ((Active*)((Active*)single_instance_1661_29_0))->alterables->values.set(0, get_abs(((Active*)get_single(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0))%MathHelper()%2*-1);
        ((Active*)((Active*)single_instance_1661_29_0))->get_movement()->set_speed(50+((Active*)get_single(enemycoilhead_1797_instances, default_active_instance))->alterables->values.get(0)*-5);
        for (ObjectIterator it(enemycoilhead_1797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1661_29_end: ;
}
void Frames::loop_spawndebris_29()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_7085();
}
void Frames::event_func_7086()
{
    // event 2014_29
    {
        if (!(group_main_engine_1)) goto event_2014_29_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3_ogg_153, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2014_29_end: ;
}
void Frames::loop_play_music_5_29()
{
    event_func_7086();
}
void Frames::event_func_7087()
{
    // event 1719_29
    {
        if (!(group_main_engine_1)) goto event_1719_29_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1719_29_end: ;
}
void Frames::loop_cutscene_start_29()
{
    event_func_7087();
}
void Frames::loop_wrapper_sound_kick1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
