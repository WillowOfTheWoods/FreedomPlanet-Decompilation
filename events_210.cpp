#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16574()
{
    // event 1962_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1962_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1962_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1962_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1962_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-5, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()));
        }
    }
    event_1962_72_end: ;
}
void Frames::event_func_16575()
{
    // event 1963_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1963_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1963_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_2578_instances.has_selection()) goto event_1963_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2559_instances.has_selection()) goto event_1963_72_end;
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+5, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()));
        }
    }
    event_1963_72_end: ;
}
void Frames::event_func_16576()
{
    // event 1972_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1972_72_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1972_72_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1972_72_end: ;
}
void Frames::event_func_16577()
{
    // event 1973_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1973_72_end;
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_2579_instances.has_selection()) goto event_1973_72_end;
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1973_72_end: ;
}
void Frames::event_func_16578()
{
    // event 1982_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1982_72_end;
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackclaw_2530_instances.has_selection()) goto event_1982_72_end;
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1982_72_end: ;
}
void Frames::event_func_16579()
{
    // event 1984_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1984_72_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1984_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 12));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1984_72_end: ;
}
void Frames::event_func_16580()
{
    // event 1987_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1987_72_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1987_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1987_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1987_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1987_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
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
    event_1987_72_end: ;
}
void Frames::event_func_16581()
{
    // event 1988_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1988_72_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1988_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1988_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1988_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1988_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1988_72_end: ;
}
void Frames::event_func_16582()
{
    // event 1989_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1989_72_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1989_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1989_72_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1989_72_end: ;
}
void Frames::event_func_16583()
{
    // event 1990_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1990_72_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1990_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1990_72_end: ;
}
void Frames::event_func_16584()
{
    // event 1992_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1992_72_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1992_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        FrameObject * single_instance_1992_72_0; single_instance_1992_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossacid_679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacidsplitpoint_3753(parent->x + 0, parent->y + -2), parent->layer);
                if (single_instance_1992_72_0 == NULL)
                    single_instance_1992_72_0 = new_obj;
            }
        }
        if (single_instance_1992_72_0 == NULL) {
            single_instance_1992_72_0 = add_object(create_minibossacidsplitpoint_3753(0, 0), 0);
            single_instance_1992_72_0->destroy();
        }
    }
    event_1992_72_end: ;
}
void Frames::event_func_16585()
{
    // event 1993_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1993_72_end;
        minibossacidsplitpoint_3753_instances.clear_selection();
        for (ObjectIterator it(minibossacidsplitpoint_3753_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacidsplitpoint_3753_instances.has_selection()) goto event_1993_72_end;
        FrameObject * single_instance_1993_72_0; single_instance_1993_72_0 = pick_random(minibossacidsplitpoint_3753_instances);
        if (single_instance_1993_72_0 == NULL) goto event_1993_72_end;
        ((Active*)((Active*)single_instance_1993_72_0))->alterables->values.add(0, 1);
        FrameObject * single_instance_1993_72_1; single_instance_1993_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)single_instance_1993_72_0)->x + 0, ((Active*)single_instance_1993_72_0)->y + 0), ((Active*)single_instance_1993_72_0)->layer);
            if (single_instance_1993_72_1 == NULL)
                single_instance_1993_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1993_72_1))->alterables->values.set(0, -4+randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_1993_72_1))->alterables->values.set(1, -4+randrange_event(10)*0.1);
    }
    event_1993_72_end: ;
}
void Frames::event_func_16586()
{
    // event 1994_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1994_72_end;
        minibossacidsplitpoint_3753_instances.clear_selection();
        for (ObjectIterator it(minibossacidsplitpoint_3753_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossacidsplitpoint_3753_instances.has_selection()) goto event_1994_72_end;
        FrameObject * single_instance_1994_72_0; single_instance_1994_72_0 = pick_random(minibossacidsplitpoint_3753_instances);
        if (single_instance_1994_72_0 == NULL) goto event_1994_72_end;
        FrameObject * single_instance_1994_72_1; single_instance_1994_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)single_instance_1994_72_0)->x + 0, ((Active*)single_instance_1994_72_0)->y + 0), ((Active*)single_instance_1994_72_0)->layer);
            if (single_instance_1994_72_1 == NULL)
                single_instance_1994_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1994_72_0))->destroy();
        ((Active*)((Active*)single_instance_1994_72_1))->alterables->values.set(0, 4-randrange_event(20)*0.1);
        ((Active*)((Active*)single_instance_1994_72_1))->alterables->values.set(1, -4+randrange_event(10)*0.1);
    }
    event_1994_72_end: ;
}
void Frames::event_func_16587()
{
    // event 1995_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1995_72_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1995_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playercharactersensor_400_instances))->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(playercharactersensor_400_instances))->get_y()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1995_72_end: ;
}
void Frames::event_func_16588()
{
    // event 1996_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1996_72_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1996_72_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1996_72_end: ;
}
void Frames::event_func_16589()
{
    // event 1997_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1997_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_1997_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y());
        }
    }
    event_1997_72_end: ;
}
void Frames::event_func_16590()
{
    // event 1998_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1998_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_1998_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y());
        }
    }
    event_1998_72_end: ;
}
void Frames::event_func_16591()
{
    // event 1999_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1999_72_end;
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left()+20, get_min(((Active*)get_instance(bossboostmissile_3754_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bossboostmissile_3754_instances, it.current_index, default_active_instance))->get_y(), frame_top()+20));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossboostmissile_3754_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossboostmissile_3754_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossboostmissile_3754_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
    }
    event_1999_72_end: ;
}
void Frames::event_func_16592()
{
    // event 2000_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2000_72_end;
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_top()))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3755_instances.has_selection()) goto event_2000_72_end;
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2000_72_end: ;
}
void Frames::event_func_16593()
{
    // event 2001_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2001_72_end;
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3755_instances.has_selection()) goto event_2001_72_end;
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2001_72_end: ;
}
void Frames::event_func_16594()
{
    // event 2002_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2002_72_end;
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectmissilewarning_3755_instances.has_selection()) goto event_2002_72_end;
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2002_72_end: ;
}
void Frames::event_func_16595()
{
    // event 2004_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2004_72_end;
        if (!((effectmissilewarning_3755_instances.size()) > (bossboostmissile_3754_instances.size()))) goto event_2004_72_end;
        effectmissilewarning_3755_instances.clear_selection();
        FrameObject * single_instance_2004_72_0; single_instance_2004_72_0 = pick_random(effectmissilewarning_3755_instances);
        if (single_instance_2004_72_0 == NULL) goto event_2004_72_end;
        ((Active*)((Active*)single_instance_2004_72_0))->destroy();
    }
    event_2004_72_end: ;
}
void Frames::event_func_16596()
{
    // event 2005_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2005_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2005_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2005_72_end: ;
}
void Frames::event_func_16597()
{
    // event 2006_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2006_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2006_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_2006_72_end: ;
}
void Frames::event_func_16598()
{
    // event 2007_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2007_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2007_72_end;
        FrameObject * single_instance_2007_72_0; single_instance_2007_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3754_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2007_72_0 == NULL)
                    single_instance_2007_72_0 = new_obj;
            }
        }
        if (single_instance_2007_72_0 == NULL) {
            single_instance_2007_72_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_2007_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.15, 15));
        }
    }
    event_2007_72_end: ;
}
void Frames::event_func_16599()
{
    // event 2008_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2008_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+24))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2008_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        FrameObject * single_instance_2008_72_0; single_instance_2008_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3754_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2008_72_0 == NULL)
                    single_instance_2008_72_0 = new_obj;
            }
        }
        if (single_instance_2008_72_0 == NULL) {
            single_instance_2008_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2008_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_2008_72_end: ;
}
void Frames::event_func_16600()
{
    // event 2009_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2009_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-24))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2009_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_2009_72_0; single_instance_2009_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossboostmissile_3754_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2009_72_0 == NULL)
                    single_instance_2009_72_0 = new_obj;
            }
        }
        if (single_instance_2009_72_0 == NULL) {
            single_instance_2009_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2009_72_0->destroy();
        }
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_2009_72_end: ;
}
void Frames::event_func_16601()
{
    // event 2010_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2010_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2010_72_end;
        player_406_instances.clear_selection();
        if (!check_overlap(bossboostmissile_3754_instances, player_406_instances)) goto event_2010_72_end;
        if (!check_not_overlap(bossboostmissile_3754_instances, playerreflect_464_instances)) goto event_2010_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_2010_72_end: ;
}
void Frames::event_func_16602()
{
    // event 2011_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2011_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2011_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossboostmissile_3754_instances, playerreflect_464_instances)) goto event_2011_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2011_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2011_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_2011_72_end: ;
}
void Frames::event_func_16603()
{
    // event 2012_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2012_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2012_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        {
            SavedSelection extra_bossboostmissile_3754_instances(bossboostmissile_3754_instances);
            for (SavedIterator it(extra_bossboostmissile_3754_instances); !it.end(); ++it) {
                foreach_instance_msl = ((Active*)*it);
                foreach_msl_72();
            }
        }
    }
    event_2012_72_end: ;
}
void Frames::event_func_16604()
{
    // event 2018_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2018_72_end;
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (10))) { it.deselect(); continue; }
        }
        if (!bossboostmissile_3754_instances.has_selection()) goto event_2018_72_end;
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2018_72_end: ;
}
void Frames::event_func_16605()
{
    // event 2020_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2020_72_end;
        ((Active*)get_instance(brevon_3698_instances))->move_back();
    }
    event_2020_72_end: ;
}
void Frames::event_func_16606()
{
    // event 2022_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2022_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+3)%MathHelper()%360);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
        }
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_visible(false);
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_x(((Active*)get_single(brevonsuitpelvis_3787_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_y(((Active*)get_single(brevonsuitpelvis_3787_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2022_72_end: ;
}
void Frames::event_func_16607()
{
    // event 2023_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2023_72_end;
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3)*-10);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3)*-10);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*6*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5-10)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-10+20)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*5*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*10+10)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)+60)*-6+6)*((Active*)*it)->alterables->values.get(3));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-10+20)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-6)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*10+10)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_2023_72_end: ;
}
void Frames::event_func_16608()
{
    // event 2024_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2024_72_end;
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -20*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (135+((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)+(sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3))*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (sin_deg(((Active*)*it)->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-6+6)*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*4*((Active*)*it)->alterables->values.get(4));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-5+20)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_2024_72_end: ;
}
void Frames::event_func_16609()
{
    // event 2025_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2025_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2025_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+20)%MathHelper()%360);
        }
    }
    event_2025_72_end: ;
}
void Frames::event_func_16610()
{
    // event 2026_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2026_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2026_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2026_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+30)%MathHelper()%360);
        }
    }
    event_2026_72_end: ;
}
void Frames::event_func_16611()
{
    // event 2027_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2027_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (sin_deg(((Active*)*it)->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-6+6)*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*4*((Active*)*it)->alterables->values.get(5));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-5+20)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (135+((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)+(sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -20*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(7)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_2027_72_end: ;
}
void Frames::event_func_16612()
{
    // event 2028_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2028_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2028_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+20)%MathHelper()%360);
        }
    }
    event_2028_72_end: ;
}
void Frames::event_func_16613()
{
    // event 2029_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2029_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2029_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2029_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+30)%MathHelper()%360);
        }
    }
    event_2029_72_end: ;
}
void Frames::event_func_16614()
{
    // event 2030_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2030_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(6));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)*it)->alterables->values.get(6));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(6));
        }
    }
    event_2030_72_end: ;
}
void Frames::event_func_16615()
{
    // event 2031_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2031_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10*(1-get_max(((Active*)*it)->alterables->values.get(4), ((Active*)*it)->alterables->values.get(5)))-20)*((Active*)*it)->alterables->values.get(7));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-90+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*-10)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 120*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)-30)*-6+6)*((Active*)*it)->alterables->values.get(7));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_2031_72_end: ;
}
void Frames::event_func_16616()
{
    // event 2032_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2032_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2032_72_end;
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45*(1-get_max(((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.33333, ((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5)*1.33333)))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((45+(sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((45+(sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*3-3)*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45*(1-get_max(((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(4)*1.33333, ((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(5)*1.33333)))*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
    }
    event_2032_72_end: ;
}
void Frames::event_func_16617()
{
    // event 2033_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2033_72_end;
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -135*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10)*40*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10)*40*((Active*)*it)->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
    }
    event_2033_72_end: ;
}
void Frames::event_func_16618()
{
    // event 2034_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2034_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2034_72_end;
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_angle(((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(6)*-10*((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4), 0);
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_visible(true);
    }
    event_2034_72_end: ;
}
void Frames::event_func_16619()
{
    // event 2035_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2035_72_end;
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)*it)->alterables->values.get(9));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*60*((Active*)*it)->alterables->values.get(9));
        }
    }
    event_2035_72_end: ;
}
void Frames::event_func_16620()
{
    // event 2036_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2036_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(11));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)*it)->alterables->values.get(11));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -60*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -60*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
    }
    event_2036_72_end: ;
}
void Frames::event_func_16621()
{
    // event 2037_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2037_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+20*((Active*)*it)->alterables->values.get(12));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -30*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 60*((Active*)*it)->alterables->values.get(12));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 60*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 60*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
    }
    event_2037_72_end: ;
}
void Frames::event_func_16622()
{
    // event 2038_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2038_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-20*((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->alterables->values.add(0, (30+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*6)*((Active*)*it)->alterables->values.get(10));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*6)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 120*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-90+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*-6)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (30+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*-4)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (60+sin_deg(((Active*)*it)->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6)*15)*4)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_2038_72_end: ;
}
void Frames::event_func_16623()
{
    // event 2039_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2039_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40*((Active*)*it)->alterables->values.get(13));
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-40+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)*it)->alterables->values.get(13));
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-40+sin_deg(((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, (-45-sin_deg(((Active*)*it)->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 45*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -60*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45+sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, -90*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-45+sin_deg(((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(6))*5)*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 180*((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(13));
        }
    }
    event_2039_72_end: ;
}
void Frames::event_func_16624()
{
    // event 2040_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2040_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2040_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_direction(0);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_direction(0);
    }
    event_2040_72_end: ;
}
void Frames::event_func_16625()
{
    // event 2041_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2041_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2041_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(brevonsuitspin_3779_instances))->set_direction(16);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_direction(16);
    }
    event_2041_72_end: ;
}
void Frames::event_func_16626()
{
    // event 2042_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2042_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(4), 0);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
    }
    event_2042_72_end: ;
}
void Frames::event_func_16627()
{
    // event 2043_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2043_72_end;
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index));
            if (parent == NULL) goto pos_end_2043_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2043_72_0: ;
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index));
            if (parent == NULL) goto pos_end_2043_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2043_72_1: ;
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index));
            if (parent == NULL) goto pos_end_2043_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2043_72_2: ;
        }
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8*((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_2043_72_end: ;
}
void Frames::event_func_16628()
{
    // event 2044_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2044_72_end;
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitfrontleg_3788_instances, it.current_index));
            if (parent == NULL) goto pos_end_2044_72_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2044_72_0: ;
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuitbackleg_3783_instances, it.current_index));
            if (parent == NULL) goto pos_end_2044_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2044_72_1: ;
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitbackknee_3784_instances, it.current_index));
            if (parent == NULL) goto pos_end_2044_72_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2044_72_2: ;
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitfrontknee_3789_instances, it.current_index));
            if (parent == NULL) goto pos_end_2044_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2044_72_3: ;
        }
    }
    event_2044_72_end: ;
}
void Frames::event_func_16629()
{
    // event 2045_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2045_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2045_72_end;
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_y())));
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-(((Active*)*it)->get_box_index(3)-((Active*)*it)->get_y())));
        }
    }
    event_2045_72_end: ;
}
void Frames::event_func_16630()
{
    // event 2046_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2046_72_end;
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3791_instances, it.current_index));
            if (parent == NULL) goto pos_end_2046_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2046_72_0: ;
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitfrontarm_3792_instances, it.current_index));
            if (parent == NULL) goto pos_end_2046_72_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2046_72_1: ;
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3791_instances, it.current_index));
            if (parent == NULL) goto pos_end_2046_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2046_72_2: ;
        }
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)get_instance(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(4)*24);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonsuitbackarm_3782_instances, it.current_index));
            if (parent == NULL) goto pos_end_2046_72_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2046_72_3: ;
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonsuittorso_3791_instances, it.current_index));
            if (parent == NULL) goto pos_end_2046_72_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2046_72_4: ;
        }
    }
    event_2046_72_end: ;
}
void Frames::event_func_16631()
{
    // event 2047_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2047_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2047_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(2, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
    }
    event_2047_72_end: ;
}
void Frames::event_func_16632()
{
    // event 2048_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2048_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2048_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_2048_72_end: ;
}
void Frames::event_func_16633()
{
    // event 2049_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2049_72_end;
        ((Active*)get_instance(brevonsuitaura_3801_instances))->move_back();
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(brevon_3698_instances))->move_back();
    }
    event_2049_72_end: ;
}
void Frames::event_func_16634()
{
    // event 2050_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2050_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2050_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.05, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.05, 0));
        }
    }
    event_2050_72_end: ;
}
void Frames::event_func_16635()
{
    // event 2051_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2051_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2051_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_2051_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2051_72_end: ;
}
void Frames::event_func_16636()
{
    // event 2052_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2052_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2052_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, ((Active*)*it)->alterables->values.get(14)+1+randrange_event(4));
        }
    }
    event_2052_72_end: ;
}
void Frames::event_func_16637()
{
    // event 2053_72
    bool or_result_2053_72 = false;
    bool or_temp_result_2053_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2053_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2053_72_0_end;
        or_result_2053_72 = true;
        or_temp_result_2053_72_0 = true;
    }
    or_event_2053_72_0_end: ;
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2053_72_0) {
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2053_72
    bool or_temp_result_2053_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2053_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2053_72_1_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (0))) goto or_event_2053_72_1_end;
        or_result_2053_72 = true;
        or_temp_result_2053_72_1 = true;
        or_event_2053_72_1_end: ;
        if (or_temp_result_2053_72_1) {
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2053_72) goto or_final_or_event_2053_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        if (or_temp_result_2053_72_0 || or_temp_result_2053_72_1) {
            brevonsuithead_3786_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 5);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_2053_72_1_end: ;
}
void Frames::event_func_16638()
{
    // event 2054_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2054_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2054_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (1))) goto event_2054_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(13, 6);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_strike2_ogg_261, 27-1);
    }
    event_2054_72_end: ;
}
void Frames::event_func_16639()
{
    // event 2055_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2055_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2055_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (2))) goto event_2055_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(13, 7);
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_strike1_ogg_262, 27-1);
    }
    event_2055_72_end: ;
}
void Frames::event_func_16640()
{
    // event 2056_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2056_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2056_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 8);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_2056_72_end: ;
}
void Frames::event_func_16641()
{
    // event 2057_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2057_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2057_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+get_max(get_min(((((get_angle_int(((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(player_406_instances))->get_x()+30, ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(2)-30-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)*it)->alterables->values.get(7)+540)%MathHelper()%360)-180), 3), -1*3));
        }
    }
    event_2057_72_end: ;
}
void Frames::event_func_16642()
{
    // event 2058_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2058_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2058_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+get_max(get_min(((((get_angle_int(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(1)+30, ((Active*)get_instance(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->alterables->values.get(2)-30-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)*it)->alterables->values.get(7)+540)%MathHelper()%360)-180), 3), -1*3));
        }
    }
    event_2058_72_end: ;
}
void Frames::event_func_16643()
{
    // event 2059_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2059_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2059_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2059_72_end;
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontgun_3793_instances.has_selection()) goto event_2059_72_end;
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_2059_72_0; single_instance_2059_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontgun_3793_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2059_72_0 == NULL)
                    single_instance_2059_72_0 = new_obj;
            }
        }
        if (single_instance_2059_72_0 == NULL) {
            single_instance_2059_72_0 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2059_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2059_72_0))->set_angle(((Active*)get_single(brevonsuitfrontgun_3793_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)-1)*90, 0);
        ((Active*)((Active*)single_instance_2059_72_0))->alterables->values.set(2, ((Active*)get_single(brevonsuitfrontgun_3793_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)-1)*90);
        ((Active*)((Active*)single_instance_2059_72_0))->alterables->values.set(0, ((Active*)single_instance_2059_72_0)->get_x());
        ((Active*)((Active*)single_instance_2059_72_0))->alterables->values.set(1, ((Active*)single_instance_2059_72_0)->get_y());
        ((Active*)single_instance_2059_72_0)->move_back(((Active*)get_single(brevonsuitfrontgun_3793_instances)));
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
        ((Active*)((Active*)single_instance_2059_72_0))->alterables->values.set(3, 10);
    }
    event_2059_72_end: ;
}
void Frames::event_func_16644()
{
    // event 2060_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2060_72_end;
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontgun_3793_instances.has_selection()) goto event_2060_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2060_72_end;
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2060_72_end: ;
}
void Frames::event_func_16645()
{
    // event 2061_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2061_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2061_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2061_72_end;
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitbackgun_3781_instances.has_selection()) goto event_2061_72_end;
        FrameObject * single_instance_2061_72_0; single_instance_2061_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackgun_3781_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3756(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2061_72_0 == NULL)
                    single_instance_2061_72_0 = new_obj;
            }
        }
        if (single_instance_2061_72_0 == NULL) {
            single_instance_2061_72_0 = add_object(create_brevonsuitlaser_3756(0, 0), 0);
            single_instance_2061_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2061_72_0))->set_angle(((Active*)get_single(brevonsuitbackgun_3781_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)-1)*90, 0);
        ((Active*)((Active*)single_instance_2061_72_0))->alterables->values.set(2, ((Active*)get_single(brevonsuitbackgun_3781_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)-1)*90);
        ((Active*)((Active*)single_instance_2061_72_0))->alterables->values.set(0, ((Active*)single_instance_2061_72_0)->get_x());
        ((Active*)((Active*)single_instance_2061_72_0))->alterables->values.set(1, ((Active*)single_instance_2061_72_0)->get_y());
        ((Active*)single_instance_2061_72_0)->move_back(((Active*)get_single(brevonsuitbackgun_3781_instances)));
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
        ((Active*)((Active*)single_instance_2061_72_0))->alterables->values.set(3, 10);
    }
    event_2061_72_end: ;
}
void Frames::event_func_16646()
{
    // event 2062_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2062_72_end;
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitbackgun_3781_instances.has_selection()) goto event_2062_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2062_72_end;
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2062_72_end: ;
}
void Frames::event_func_16647()
{
    // event 2063_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2063_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2063_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.05, 1));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_2063_72_end: ;
}
void Frames::event_func_16648()
{
    // event 2064_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2064_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2064_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+(global_values->get_int(3)%MathHelper()%5)-2);
        }
    }
    event_2064_72_end: ;
}
void Frames::event_func_16649()
{
    // event 2065_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2065_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2065_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2065_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2065_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2065_72_end: ;
}
void Frames::event_func_16650()
{
    // event 2066_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2066_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2066_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2066_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2066_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2066_72_end: ;
}
void Frames::event_func_16651()
{
    // event 2067_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2067_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2067_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2067_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2067_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2067_72_end: ;
}
void Frames::event_func_16652()
{
    // event 2068_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2068_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2068_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2068_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2068_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2068_72_end: ;
}
void Frames::event_func_16653()
{
    // event 2069_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2069_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2069_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_2069_72_end: ;
}
void Frames::event_func_16654()
{
    // event 2070_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2070_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2070_72_end;
        if (once_condition_2070_72) goto event_2070_72_end;
        once_condition_2070_72 = true;
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_takethis_ogg_263, 27-1);
    }
    event_2070_72_end: ;
}
void Frames::event_func_16655()
{
    // event 2071_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2071_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2071_72_end;
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_y(((Active*)get_instance(brevonsuittorso_3791_instances, default_active_instance))->get_y()-10);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_x(((Active*)get_instance(brevonsuittorso_3791_instances, default_active_instance))->get_x()-((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)*30);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3602_instances))->move_back();
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_angle(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)*45, 0);
    }
    event_2071_72_end: ;
}
void Frames::event_func_16656()
{
    // event 2072_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2072_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2072_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-3.5);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 80);
        }
    }
    event_2072_72_end: ;
}
void Frames::event_func_16657()
{
    // event 2073_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2073_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2073_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+2, ((Active*)get_single(brevonsuithead_3786_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_2073_72_end: ;
}
void Frames::event_func_16658()
{
    // event 2074_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2074_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2074_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2074_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2074_72_end: ;
}
void Frames::event_func_16659()
{
    // event 2075_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2075_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2075_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (randrange_event(2)*2-1)*10);
        }
    }
    event_2075_72_end: ;
}
void Frames::event_func_16660()
{
    // event 2076_72
    bool or_result_2076_72 = false;
    bool or_temp_result_2076_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2076_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2076_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2076_72_0_end;
        or_result_2076_72 = true;
        or_temp_result_2076_72_0 = true;
    }
    or_event_2076_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2076_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2076_72
    bool or_temp_result_2076_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2076_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2076_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2076_72_1_end;
        or_result_2076_72 = true;
        or_temp_result_2076_72_1 = true;
    }
    or_event_2076_72_1_end: ;
    if (or_temp_result_2076_72_1) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2076_72
    bool or_temp_result_2076_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2076_72_2_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2076_72_2_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2076_72_2_end;
        or_result_2076_72 = true;
        or_temp_result_2076_72_2 = true;
    }
    or_event_2076_72_2_end: ;
    if (or_temp_result_2076_72_2) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2076_72
    bool or_temp_result_2076_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2076_72_3_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2076_72_3_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2076_72_3_end;
        or_result_2076_72 = true;
        or_temp_result_2076_72_3 = true;
        or_event_2076_72_3_end: ;
        if (or_temp_result_2076_72_3) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2076_72) goto or_final_or_event_2076_72_3_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        if (or_temp_result_2076_72_0 || or_temp_result_2076_72_1 || or_temp_result_2076_72_2 || or_temp_result_2076_72_3) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2076_72_0 || or_temp_result_2076_72_1 || or_temp_result_2076_72_2 || or_temp_result_2076_72_3) {
            brevonsuithead_3786_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
        }
    }
    or_final_or_event_2076_72_3_end: ;
}
void Frames::event_func_16661()
{
    // event 2077_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2077_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2077_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+10))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2077_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_2077_72_end: ;
}
void Frames::event_func_16662()
{
    // event 2078_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2078_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2078_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()+10))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2078_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_2078_72_end: ;
}
void Frames::event_func_16663()
{
    // event 2079_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2079_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2079_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.2, 0.75));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 0));
        }
    }
    event_2079_72_end: ;
}
void Frames::event_func_16664()
{
    // event 2080_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2080_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2080_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 0.75));
        }
    }
    event_2080_72_end: ;
}
void Frames::event_func_16665()
{
    // event 2081_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2081_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2081_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_2081_72_end: ;
}
void Frames::event_func_16666()
{
    // event 2082_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2082_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2082_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2082_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_2082_72_end: ;
}
void Frames::event_func_16667()
{
    // event 2083_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2083_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2083_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2083_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_2083_72_end: ;
}
void Frames::event_func_16668()
{
    // event 2084_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2084_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2084_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-128))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2084_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_2084_72_end: ;
}
void Frames::event_func_16669()
{
    // event 2085_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2085_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2085_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+128))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2085_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_2085_72_end: ;
}
void Frames::event_func_16670()
{
    // event 2086_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2086_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2086_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2086_72_end;
        if (((Active*)get_instance(bossenergypunch_3602_instances))->flags & VISIBLE) goto event_2086_72_end;
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(true);
        media.play_id(SOUND_SERP_MEGAPUNCH_375, -1, 1);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_angle(0, 0);
    }
    event_2086_72_end: ;
}
void Frames::event_func_16671()
{
    // event 2087_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2087_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2087_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2087_72_end;
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*15);
        }
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_y(((Active*)get_instance(brevonsuittorso_3791_instances, default_active_instance))->get_y()-20);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_x(((Active*)get_instance(brevonsuittorso_3791_instances, default_active_instance))->get_x()-((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(4)*10);
        ((Active*)get_instance(bossenergypunch_3602_instances))->move_back();
    }
    event_2087_72_end: ;
}
void Frames::event_func_16672()
{
    // event 2088_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2088_72_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto event_2088_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto event_2088_72_end;
        if (!((((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%3) == (0))) goto event_2088_72_end;
        FrameObject * single_instance_2088_72_0; single_instance_2088_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3787_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitflametrail_3757(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2088_72_0 == NULL)
                    single_instance_2088_72_0 = new_obj;
            }
        }
        if (single_instance_2088_72_0 == NULL) {
            single_instance_2088_72_0 = add_object(create_brevonsuitflametrail_3757(0, 0), 0);
            single_instance_2088_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2088_72_0))->set_y(((Active*)get_single(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5));
    }
    event_2088_72_end: ;
}
void Frames::event_func_16673()
{
    // event 2089_72
    bool or_result_2089_72 = false;
    bool or_temp_result_2089_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2089_72_0_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2089_72_0_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2089_72_0_end;
        or_result_2089_72 = true;
        or_temp_result_2089_72_0 = true;
    }
    or_event_2089_72_0_end: ;
    brevonsuitpelvis_3787_instances.clear_saved_selection();
    brevonsuithead_3786_instances.clear_saved_selection();
    if (or_temp_result_2089_72_0) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2089_72
    bool or_temp_result_2089_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2089_72_1_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2089_72_1_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2089_72_1_end;
        or_result_2089_72 = true;
        or_temp_result_2089_72_1 = true;
    }
    or_event_2089_72_1_end: ;
    if (or_temp_result_2089_72_1) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2089_72
    bool or_temp_result_2089_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2089_72_2_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2089_72_2_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2089_72_2_end;
        or_result_2089_72 = true;
        or_temp_result_2089_72_2 = true;
    }
    or_event_2089_72_2_end: ;
    if (or_temp_result_2089_72_2) {
        brevonsuitpelvis_3787_instances.save_selection();
        brevonsuithead_3786_instances.save_selection();
    }
    // event 2089_72
    bool or_temp_result_2089_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2089_72_3_end;
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3786_instances.has_selection()) goto or_event_2089_72_3_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3787_instances.has_selection()) goto or_event_2089_72_3_end;
        or_result_2089_72 = true;
        or_temp_result_2089_72_3 = true;
        or_event_2089_72_3_end: ;
        if (or_temp_result_2089_72_3) {
            brevonsuitpelvis_3787_instances.save_selection();
            brevonsuithead_3786_instances.save_selection();
        }
        if (!or_result_2089_72) goto or_final_or_event_2089_72_3_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        brevonsuithead_3786_instances.clear_selection();
        if (or_temp_result_2089_72_0 || or_temp_result_2089_72_1 || or_temp_result_2089_72_2 || or_temp_result_2089_72_3) {
            brevonsuitpelvis_3787_instances.restore_selection();
        }
        if (or_temp_result_2089_72_0 || or_temp_result_2089_72_1 || or_temp_result_2089_72_2 || or_temp_result_2089_72_3) {
            brevonsuithead_3786_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    or_final_or_event_2089_72_3_end: ;
}
