#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13077()
{
    // event 1934_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1934_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1934_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1934_55_end;
        FrameObject * single_instance_1934_55_0; single_instance_1934_55_0 = NULL;
        // select single: true false false
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator p_it(bossholodragoneye_3078_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1934_55_0 == NULL)
                    single_instance_1934_55_0 = new_obj;
            }
        }
        if (single_instance_1934_55_0 == NULL) {
            single_instance_1934_55_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1934_55_0->destroy();
        }
        ((Active*)((Active*)single_instance_1934_55_0))->set_y(((Active*)single_instance_1934_55_0)->get_y()+randrange_event(200));
        ((Active*)((Active*)single_instance_1934_55_0))->set_x(((Active*)single_instance_1934_55_0)->get_x()+100-randrange_event(200));
    }
    event_1934_55_end: ;
}
void Frames::event_func_13078()
{
    // event 1935_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1935_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1935_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1935_55_end;
        bossholodragonscale2_3075_instances.clear_selection();
        FrameObject * single_instance_1935_55_0; single_instance_1935_55_0 = pick_random(bossholodragonscale2_3075_instances);
        if (single_instance_1935_55_0 == NULL) goto event_1935_55_end;
        FrameObject * single_instance_1935_55_1; single_instance_1935_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1935_55_0)->x + 0, ((Active*)single_instance_1935_55_0)->y + 0), ((Active*)single_instance_1935_55_0)->layer);
            if (single_instance_1935_55_1 == NULL)
                single_instance_1935_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1935_55_1))->set_y(((Active*)single_instance_1935_55_1)->get_y()+randrange_event(100));
    }
    event_1935_55_end: ;
}
void Frames::event_func_13079()
{
    // event 1936_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1936_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1936_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1936_55_end;
        bossholodragonscale3_3076_instances.clear_selection();
        FrameObject * single_instance_1936_55_0; single_instance_1936_55_0 = pick_random(bossholodragonscale3_3076_instances);
        if (single_instance_1936_55_0 == NULL) goto event_1936_55_end;
        FrameObject * single_instance_1936_55_1; single_instance_1936_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1936_55_0)->x + 0, ((Active*)single_instance_1936_55_0)->y + 0), ((Active*)single_instance_1936_55_0)->layer);
            if (single_instance_1936_55_1 == NULL)
                single_instance_1936_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1936_55_1))->set_y(((Active*)single_instance_1936_55_1)->get_y()+randrange_event(100));
    }
    event_1936_55_end: ;
}
void Frames::event_func_13080()
{
    // event 1937_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1937_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1937_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1937_55_end;
        bossholodragonscale4_3077_instances.clear_selection();
        FrameObject * single_instance_1937_55_0; single_instance_1937_55_0 = pick_random(bossholodragonscale4_3077_instances);
        if (single_instance_1937_55_0 == NULL) goto event_1937_55_end;
        FrameObject * single_instance_1937_55_1; single_instance_1937_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1937_55_0)->x + 0, ((Active*)single_instance_1937_55_0)->y + 0), ((Active*)single_instance_1937_55_0)->layer);
            if (single_instance_1937_55_1 == NULL)
                single_instance_1937_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1937_55_1))->set_y(((Active*)single_instance_1937_55_1)->get_y()+randrange_event(100));
    }
    event_1937_55_end: ;
}
void Frames::event_func_13081()
{
    // event 1938_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1938_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1938_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (400))) goto event_1938_55_end;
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
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 7);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
    }
    event_1938_55_end: ;
}
void Frames::event_func_13082()
{
    // event 1939_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1939_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1939_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (100))) goto event_1939_55_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1939_55_end: ;
}
void Frames::event_func_13083()
{
    // event 1940_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1940_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1940_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1940_55_end: ;
}
void Frames::event_func_13084()
{
    // event 1941_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1941_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1941_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (19))) goto event_1941_55_end;
        if (once_condition_1941_55) goto event_1941_55_end;
        once_condition_1941_55 = true;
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
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 6100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1740);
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
        // {}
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1941_55_end: ;
}
void Frames::event_func_13085()
{
    // event 1942_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1942_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1942_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (20))) goto event_1942_55_end;
        if (once_condition_1942_55) goto event_1942_55_end;
        once_condition_1942_55 = true;
        playerskinsashhair_434_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsashhair_434(6000, 1770), 3);
            playerskinsashhair_434_instances.add_back();
        }
        playerskinsash_435_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsash_435(6000, 1770), 3);
            playerskinsash_435_instances.add_back();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1) {
            group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1 = true;
        }
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(6200);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, 1700);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(2);
        }
    }
    event_1942_55_end: ;
}
void Frames::event_func_13086()
{
    // event 1943_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1943_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1943_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1943_55_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(2-(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)-100)*0.01);
        }
    }
    event_1943_55_end: ;
}
void Frames::event_func_13087()
{
    // event 1944_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1944_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1944_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (164))) goto event_1944_55_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1944_55_end: ;
}
void Frames::event_func_13088()
{
    // event 1945_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1945_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1945_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (180))) goto event_1945_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (210))) goto event_1945_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->alterables->values.add(0, 1);
    }
    event_1945_55_end: ;
}
void Frames::event_func_13089()
{
    // event 1946_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1946_55_end;
        if (!((((Active*)get_instance(npchologram2_3097_instances))->alterables->values.get(0)) > (2))) goto event_1946_55_end;
        if (!(((Active*)get_instance(npchologram2_3097_instances))->flags & VISIBLE)) goto event_1946_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(false);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1946_55_end: ;
}
void Frames::event_func_13090()
{
    // event 1947_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1947_55_end;
        if (!((((Active*)get_instance(npchologram2_3097_instances))->alterables->values.get(0)) > (2))) goto event_1947_55_end;
        if (((Active*)get_instance(npchologram2_3097_instances))->flags & VISIBLE) goto event_1947_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->alterables->values.set(0, 0);
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(true);
    }
    event_1947_55_end: ;
}
void Frames::event_func_13091()
{
    // event 1948_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1948_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1948_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (210))) goto event_1948_55_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(false);
    }
    event_1948_55_end: ;
}
void Frames::event_func_13092()
{
    // event 1949_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1949_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1949_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (260))) goto event_1949_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, get_min(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)+15, 1765));
    }
    event_1949_55_end: ;
}
void Frames::event_func_13093()
{
    // event 1950_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1950_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1950_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (260))) goto event_1950_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)) >= (1765))) goto event_1950_55_end;
        if (!(((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.is_off(1))) goto event_1950_55_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1950_55_end: ;
}
void Frames::event_func_13094()
{
    // event 1951_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1951_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1951_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (310))) goto event_1951_55_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1951_55_0; single_instance_1951_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + -13, parent->y + -15), parent->layer);
                if (single_instance_1951_55_0 == NULL)
                    single_instance_1951_55_0 = new_obj;
            }
        }
        if (single_instance_1951_55_0 == NULL) {
            single_instance_1951_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1951_55_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -13, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -13, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
    }
    event_1951_55_end: ;
}
void Frames::event_func_13095()
{
    // event 1952_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1952_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1952_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (330))) goto event_1952_55_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1952_55_0; single_instance_1952_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 6, parent->y + 8), parent->layer);
                if (single_instance_1952_55_0 == NULL)
                    single_instance_1952_55_0 = new_obj;
            }
        }
        if (single_instance_1952_55_0 == NULL) {
            single_instance_1952_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1952_55_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 6, parent->y + 8), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 6, parent->y + 8), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
    }
    event_1952_55_end: ;
}
void Frames::event_func_13096()
{
    // event 1953_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1953_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1953_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (390))) goto event_1953_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
    }
    event_1953_55_end: ;
}
void Frames::event_func_13097()
{
    // event 1954_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1954_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (7))) goto event_1954_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (420))) goto event_1954_55_end;
        if (once_condition_1954_55) goto event_1954_55_end;
        once_condition_1954_55 = true;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_1954_55_end: ;
}
void Frames::event_func_13098()
{
    // event 1955_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1955_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_y(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(9))*8);
        {
            FrameObject * parent = ((Active*)get_instance(npcpangu_3096_instances));
            if (parent == NULL) goto pos_end_1955_55_0;
            ((Active*)get_instance(npchologram2_3097_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1955_55_0: ;
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npchologram2_3097_instances));
            if (parent == NULL) goto pos_end_1955_55_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1955_55_1: ;
        }
    }
    event_1955_55_end: ;
}
void Frames::event_func_13099()
{
    // event 1956_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1956_55_end;
        if (!(((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.is_off(1))) goto event_1956_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 2);
    }
    event_1956_55_end: ;
}
void Frames::event_func_13100()
{
    // event 1957_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1957_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_1957_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_y(get_min(((Active*)get_instance(npcpangu_3096_instances))->get_y(), 1765));
    }
    event_1957_55_end: ;
}
void Frames::event_func_13101()
{
    // event 1958_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1958_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_1958_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (1))) goto event_1958_55_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1958_55_end: ;
}
void Frames::event_func_13102()
{
    // event 1959_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1959_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_1959_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(14)) == (-1))) goto event_1959_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_direction(16);
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3096_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3098_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1959_55_end: ;
}
void Frames::event_func_13103()
{
    // event 1960_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1960_55_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3098_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3098_instances.has_selection()) goto event_1960_55_end;
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1960_55_end: ;
}
void Frames::event_func_13104()
{
    // event 1961_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1961_55_end;
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3099_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3099_instances.has_selection()) goto event_1961_55_end;
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1961_55_end: ;
}
void Frames::event_func_13105()
{
    // event 1962_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1)) goto event_1962_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(11)) == (0))) goto event_1962_55_end;
        npcpanguleftarm_3098_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), 1784));
        }
        npcpangurightarm_3099_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), 1784));
        }
    }
    event_1962_55_end: ;
}
void Frames::event_func_13106()
{
    // event 1967_55
    {
        if (!(group_main_engine_1)) goto event_1967_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1967_55_end;
        if (once_condition_1967_55) goto event_1967_55_end;
        once_condition_1967_55 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 51)) == (0))) goto event_1967_55_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_1967_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 51);
    }
    event_1967_55_end: ;
}
void Frames::event_func_13107()
{
    // event 1968_55
    {
        if (!(group_main_engine_1)) goto event_1968_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1968_55_end;
        if (once_condition_1968_55) goto event_1968_55_end;
        once_condition_1968_55 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 31)) == (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 81)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 82)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 83)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 84)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 85)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 86)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 87)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 88)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 89)) > (0))) goto event_1968_55_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 90)) > (0))) goto event_1968_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 31);
    }
    event_1968_55_end: ;
}
void Frames::event_func_13108()
{
    // event 1969_55
    {
        if (!(group_main_engine_1)) goto event_1969_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1969_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1969_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1969_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1969_55_end: ;
}
void Frames::event_func_13109()
{
    // event 1970_55
    {
        if (!(group_main_engine_1)) goto event_1970_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1970_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1970_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1970_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1970_55_end: ;
}
void Frames::event_func_13110()
{
    // event 1971_55
    {
        if (!(group_main_engine_1)) goto event_1971_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1971_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1971_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1971_55_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1971_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1971_55_end: ;
}
void Frames::event_func_13111()
{
    // event 1972_55
    {
        if (!(group_main_engine_1)) goto event_1972_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1972_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1972_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1972_55_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1972_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1972_55_end: ;
}
void Frames::event_func_13112()
{
    // event 1973_55
    {
        if (!(group_main_engine_1)) goto event_1973_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1973_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1973_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1973_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_1973_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1973_55_end: ;
}
void Frames::event_func_13113()
{
    // event 1974_55
    {
        if (!(group_main_engine_1)) goto event_1974_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1974_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1974_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1974_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1974_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1974_55_end: ;
}
void Frames::event_func_13114()
{
    // event 1975_55
    {
        if (!(group_main_engine_1)) goto event_1975_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1975_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1975_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1975_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1975_55_end: ;
}
void Frames::event_func_13115()
{
    // event 1976_55
    {
        if (!(group_main_engine_1)) goto event_1976_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1976_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1976_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1976_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1976_55_end: ;
}
void Frames::event_func_13116()
{
    // event 1977_55
    {
        if (!(group_main_engine_1)) goto event_1977_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1977_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1977_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1977_55_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1977_55_end: ;
}
void Frames::event_func_13117()
{
    // event 2066_55
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2066_55_end;
        if (once_condition_2066_55) goto event_2066_55_end;
        once_condition_2066_55 = true;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2066_55_end;
        if (!((global_values->get(4)) < (10))) goto event_2066_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2066_55_end: ;
}
void Frames::event_func_13118()
{
    // event 2067_55
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2067_55_end;
        if (once_condition_2067_55) goto event_2067_55_end;
        once_condition_2067_55 = true;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2067_55_end;
        if (!((global_values->get(4)) >= (10))) goto event_2067_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2067_55_end: ;
}
void Frames::event_func_13119()
{
    // event 2180_55
    {
        if (!(group_pause_1)) goto event_2180_55_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2180_55_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2180_55_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2180_55_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2180_55_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(enemysleepgas_2911_instances))->stop_animation();
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2180_55_end: ;
}
void Frames::event_func_13120()
{
    // event 2181_55
    bool or_result_2181_55 = false;
    bool or_temp_result_2181_55_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2181_55_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2181_55_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2181_55_0_end;
        or_result_2181_55 = true;
        or_temp_result_2181_55_0 = true;
    }
    or_event_2181_55_0_end: ;
    // event 2181_55
    bool or_temp_result_2181_55_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2181_55_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2181_55_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2181_55_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2181_55_1_end;
        or_result_2181_55 = true;
        or_temp_result_2181_55_1 = true;
        or_event_2181_55_1_end: ;
        if (!or_result_2181_55) goto or_final_or_event_2181_55_1_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        ((Active*)get_instance(enemysleepgas_2911_instances))->start_animation();
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectplasmaburst_3070_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3070_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2181_55_1_end: ;
}
void Frames::handle_frame_56_events()
{
    test_collisions_55();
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
    event_func_12756();
    event_func_4593();
    event_func_4595();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_12569();
    event_func_12659();
    event_func_12660();
    event_func_12661();
    event_func_12837();
    event_func_12663();
    event_func_12664();
    event_func_12665();
    event_func_12666();
    event_func_12667();
    event_func_12668();
    event_func_12669();
    event_func_12670();
    event_func_12671();
    event_func_12672();
    event_func_12673();
    event_func_12674();
    event_func_12675();
    event_func_12676();
    event_func_12677();
    event_func_12678();
    event_func_12679();
    event_func_12680();
    event_func_12681();
    event_func_12682();
    event_func_12683();
    event_func_12684();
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
    event_func_1703();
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
    event_func_12838();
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
    event_func_12839();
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
    event_func_12840();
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
    event_func_12841();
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
    event_func_12842();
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
    event_func_4100();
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
    event_func_12843();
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
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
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
    event_func_2027();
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
    event_func_12844();
    event_func_2234();
    event_func_2235();
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
    event_func_12845();
    event_func_12846();
    event_func_12847();
    event_func_12848();
    event_func_2243();
    event_func_12849();
    event_func_12850();
    event_func_12851();
    event_func_12852();
    event_func_12853();
    event_func_2249();
    event_func_12854();
    event_func_12855();
    event_func_12856();
    event_func_12857();
    event_func_12858();
    event_func_12859();
    event_func_12860();
    event_func_12861();
    event_func_12862();
    event_func_12863();
    event_func_12864();
    event_func_12865();
    event_func_12866();
    event_func_3162();
    event_func_12867();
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
    event_func_12868();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_12869();
    event_func_12870();
    event_func_12871();
    event_func_12872();
    event_func_12873();
    event_func_12874();
    event_func_12875();
    event_func_12876();
    event_func_12877();
    event_func_12878();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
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
    event_func_12879();
    event_func_12880();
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
    event_func_2734();
    event_func_12881();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_12882();
    event_func_12883();
    event_func_12884();
    event_func_12885();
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
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12886();
    event_func_12464();
    event_func_12465();
    event_func_12466();
    event_func_12467();
    event_func_12468();
    event_func_12469();
    event_func_12470();
    event_func_12471();
    event_func_12472();
    event_func_12473();
    event_func_3319();
    event_func_12685();
    event_func_12686();
    event_func_12687();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    event_func_12474();
    event_func_12475();
    event_func_12476();
    event_func_12477();
    event_func_12478();
    event_func_12479();
    event_func_12480();
    event_func_12481();
    event_func_12589();
    event_func_12590();
    event_func_12591();
    event_func_12592();
    event_func_12593();
    event_func_12594();
    event_func_12595();
    event_func_12596();
    event_func_12887();
    event_func_12888();
    event_func_12889();
    event_func_12890();
    event_func_12891();
    event_func_12892();
    event_func_12893();
    event_func_12894();
    event_func_12895();
    event_func_12723();
    event_func_12812();
    event_func_12813();
    event_func_12814();
    event_func_12815();
    event_func_12816();
    event_func_12817();
    event_func_12818();
    event_func_12819();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_12597();
    event_func_12598();
    event_func_12599();
    event_func_12600();
    event_func_12601();
    event_func_12602();
    event_func_12603();
    event_func_12604();
    event_func_12605();
    event_func_12606();
    event_func_12607();
    event_func_12608();
    event_func_12609();
    event_func_12610();
    event_func_12611();
    event_func_12612();
    event_func_12613();
    event_func_12614();
    event_func_12615();
    event_func_12616();
    event_func_12617();
    event_func_12618();
    event_func_12619();
    event_func_12620();
    event_func_12621();
    event_func_12622();
    event_func_12623();
    event_func_12624();
    event_func_12625();
    event_func_12626();
    event_func_12627();
    event_func_12628();
    event_func_12629();
    event_func_12630();
    event_func_12631();
    event_func_12632();
    event_func_12633();
    event_func_12634();
    event_func_12635();
    event_func_12636();
    event_func_12637();
    event_func_12638();
    event_func_12639();
    event_func_12640();
    event_func_12641();
    event_func_12642();
    event_func_12643();
    event_func_12644();
    event_func_12645();
    event_func_12749();
    event_func_12750();
    event_func_12751();
    event_func_12752();
    event_func_12753();
    event_func_12754();
    event_func_12755();
    event_func_12757();
    event_func_12758();
    event_func_12759();
    event_func_12760();
    event_func_12761();
    event_func_12762();
    event_func_12763();
    event_func_12764();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_4589();
    event_func_10717();
    event_func_10718();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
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
    event_func_5379();
    event_func_12896();
    event_func_12897();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) goto group_main_engine_level_specific_methods_frame_transition_boss_defeated_1_end;
    event_func_12898();
    event_func_12899();
    event_func_12900();
    group_main_engine_level_specific_methods_frame_transition_boss_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_12689();
    event_func_12901();
    event_func_12902();
    event_func_12903();
    event_func_12904();
    event_func_12694();
    event_func_12905();
    event_func_12696();
    event_func_12906();
    event_func_12907();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_6529();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_1_end;
    event_func_12908();
    event_func_12909();
    event_func_12910();
    event_func_12911();
    event_func_12912();
    event_func_12913();
    event_func_12914();
    event_func_12915();
    event_func_12916();
    event_func_12917();
    event_func_12918();
    event_func_12919();
    event_func_12920();
    event_func_12921();
    event_func_12922();
    event_func_12923();
    event_func_12924();
    event_func_12925();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_12926();
    event_func_12927();
    event_func_12928();
    event_func_12929();
    event_func_12930();
    event_func_12931();
    event_func_12932();
    event_func_12933();
    event_func_12934();
    event_func_12935();
    event_func_12936();
    event_func_12937();
    event_func_12938();
    event_func_12939();
    event_func_12940();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_12941();
    if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1_end;
    event_func_12942();
    event_func_12943();
    event_func_12944();
    event_func_12945();
    event_func_12946();
    event_func_12947();
    event_func_12948();
    event_func_12949();
    event_func_12950();
    event_func_12951();
    event_func_12952();
    event_func_12953();
    event_func_12954();
    event_func_12955();
    event_func_12956();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1_end: ;
    event_func_12957();
    event_func_12958();
    event_func_12959();
    event_func_12960();
    event_func_12961();
    event_func_12962();
    event_func_12963();
    event_func_12964();
    event_func_12965();
    event_func_12966();
    event_func_12967();
    event_func_12968();
    event_func_12969();
    event_func_12970();
    event_func_12971();
    event_func_12972();
    event_func_12973();
    event_func_12974();
    event_func_12975();
    event_func_12976();
    event_func_12977();
    event_func_12978();
    event_func_12979();
    event_func_12980();
    event_func_12981();
    event_func_12982();
    event_func_12983();
    event_func_12984();
    event_func_12985();
    event_func_12986();
    event_func_12987();
    event_func_12988();
    event_func_12989();
    event_func_12990();
    event_func_12991();
    event_func_12992();
    event_func_12993();
    event_func_12994();
    event_func_12995();
    event_func_12996();
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_1_end: ;
    event_func_12997();
    event_func_12998();
    if (!group_main_engine_level_specific_methods_big_door_1) goto group_main_engine_level_specific_methods_big_door_1_end;
    event_func_12999();
    event_func_12699();
    event_func_13000();
    group_main_engine_level_specific_methods_big_door_1_end: ;
    if (!group_main_engine_level_specific_methods_boss_arena_1) goto group_main_engine_level_specific_methods_boss_arena_1_end;
    event_func_13001();
    event_func_13002();
    group_main_engine_level_specific_methods_boss_arena_1_end: ;
    event_func_13003();
    event_func_13004();
    event_func_13005();
    event_func_13006();
    event_func_13007();
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_1_end;
    event_func_13008();
    event_func_13009();
    event_func_13010();
    event_func_13011();
    event_func_13012();
    event_func_13013();
    event_func_13014();
    event_func_13015();
    event_func_13016();
    event_func_13017();
    event_func_13018();
    event_func_13019();
    event_func_13020();
    event_func_13021();
    event_func_13022();
    event_func_13023();
    event_func_13024();
    event_func_13025();
    event_func_13026();
    event_func_13027();
    event_func_13028();
    event_func_13029();
    event_func_13030();
    event_func_13031();
    event_func_13032();
    event_func_13033();
    event_func_13034();
    event_func_13035();
    event_func_13036();
    event_func_13037();
    event_func_13038();
    event_func_13039();
    event_func_13040();
    event_func_13041();
    event_func_13042();
    event_func_13043();
    event_func_13044();
    event_func_13045();
    event_func_13046();
    event_func_13047();
    event_func_13048();
    event_func_13049();
    event_func_13050();
    event_func_13051();
    event_func_13052();
    event_func_13053();
    event_func_13054();
    event_func_13055();
    event_func_13056();
    event_func_13057();
    event_func_13058();
    event_func_13059();
    event_func_13060();
    event_func_13061();
    event_func_13062();
    event_func_13063();
    event_func_13064();
    event_func_13065();
    event_func_13066();
    event_func_13067();
    event_func_13068();
    event_func_13069();
    event_func_13070();
    event_func_13071();
    event_func_13072();
    event_func_13073();
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1_end;
    event_func_13074();
    event_func_13075();
    event_func_13076();
    event_func_13077();
    event_func_13078();
    event_func_13079();
    event_func_13080();
    event_func_13081();
    event_func_13082();
    event_func_13083();
    event_func_13084();
    event_func_13085();
    event_func_13086();
    event_func_13087();
    event_func_13088();
    event_func_13089();
    event_func_13090();
    event_func_13091();
    event_func_13092();
    event_func_13093();
    event_func_13094();
    event_func_13095();
    event_func_13096();
    event_func_13097();
    group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1) goto group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1_end;
    event_func_13098();
    event_func_13099();
    event_func_13100();
    event_func_13101();
    event_func_13102();
    event_func_13103();
    event_func_13104();
    event_func_13105();
    group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_1_end: ;
    event_func_12541();
    event_func_12542();
    event_func_12543();
    event_func_13106();
    event_func_13107();
    event_func_13108();
    event_func_13109();
    event_func_13110();
    event_func_13111();
    event_func_13112();
    event_func_13113();
    event_func_13114();
    event_func_13115();
    event_func_13116();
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
    event_func_13117();
    event_func_13118();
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
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13119();
    event_func_13120();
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
void Frames::handle_frame_56_pre_events()
{
    event_func_2962();
}
void Frames::event_func_13121()
{
    // event 2_55
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 10);
    }
    event_2_55_end: ;
}
void Frames::event_func_13122()
{
    // event 40_55
    {
        if (!(group_main_engine_1)) goto event_40_55_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 37);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_40_55_end: ;
}
void Frames::event_func_13123()
{
    // event 57_55
    {
        if (!(group_main_engine_1)) goto event_57_55_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 1);
    }
    event_57_55_end: ;
}
void Frames::event_func_13124()
{
    // event 74_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_74_55_end;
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
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_74_55_end: ;
}
void Frames::event_func_13125()
{
    // event 1603_55
    {
        if (!(group_main_engine_1)) goto event_1603_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->flags.enable(0);
        objectvanishingblock_3057_instances.clear_selection();
        spread_value(objectvanishingblock_3057_instances, 0, 0);
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.set(0, (((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)*6)%MathHelper()%210);
        ((Active*)get_instance(objectvanishingblock_3057_instances))->move_back();
    }
    event_1603_55_end: ;
}
void Frames::event_func_13126()
{
    // event 1856_55
    {
        if (!(group_main_engine_1)) goto event_1856_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3080_instances))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3080_instances))->get_y());
        }
        spread_value(bossholodragonscale2_3075_instances, 0, 0);
        spread_value(bossholodragonscale3_3076_instances, 0, 0);
        spread_value(bossholodragonscale4_3077_instances, 0, 0);
        spread_value(bossholodragontoptooth_3072_instances, 0, 0);
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1-(((Active*)*it)->alterables->values.get(0)*0.05));
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(3, ((Active*)get_instance(bossholodragonneck_3080_instances))->get_x());
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(4, ((Active*)get_instance(bossholodragonneck_3080_instances))->get_y());
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3080_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3080_instances))->get_y());
        }
        bossholodragonclaw_3091_instances.clear_selection();
        spread_value(bossholodragonclaw_3091_instances, 3, 0);
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        bossholodragonflame_3069_instances.clear_selection();
        spread_value(bossholodragonflame_3069_instances, 0, 0);
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
    }
    event_1856_55_end: ;
}
void Frames::event_func_13127()
{
    // event 1857_55
    {
        if (!(group_main_engine_1)) goto event_1857_55_end;
        npcpanguleftarm_3098_instances.clear_selection();
        spread_value(npcpanguleftarm_3098_instances, 0, 0);
        npcpangurightarm_3099_instances.clear_selection();
        spread_value(npcpangurightarm_3099_instances, 0, 0);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, ((Active*)get_instance(npcpangu_3096_instances))->get_y());
    }
    event_1857_55_end: ;
}
void Frames::on_frame_56_start_events()
{
    event_func_12546();
    event_func_13121();
    event_func_12702();
    event_func_12703();
    event_func_4522();
    event_func_3606();
    event_func_4708();
    event_func_13122();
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
    event_func_13123();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_13124();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_12550();
    event_func_12705();
    event_func_3616();
    event_func_12551();
    event_func_13125();
    event_func_5820();
    event_func_12828();
    event_func_12652();
    event_func_12789();
    event_func_2998();
    event_func_2999();
    event_func_13126();
    event_func_13127();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_12653();
    event_func_4534();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_56_init()
{
    index = 55;
    width = 11520;
    height = 2144;
    virtual_width = 11520;
    virtual_height = 2144;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_56_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickbowarrowplatform_2993_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickbridgelog_429_instances, &hazardspikesdown_578_instances, &gimmickbowarrowplatform_2993_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemystinger_2913_instances, &enemyterreonleftleg_3006_instances, &enemyterreonrightleg_3007_instances, &enemyterreon_3008_instances, &enemywallstinger_3029_instances, &enemyobelisk_3058_instances, &hazardgiantsword_3066_instances, &bossholodragonclaw_3091_instances, &bossholodragonhitspot1_3092_instances, &bossholodragonhitspot2_3093_instances, &bossholodragonhitspot3_3094_instances, &bossholodragoneye2_3095_instances, NULL};
    qualifier_20.set(12, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, NULL};
    qualifier_0.set(1, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &hazardspikesdown_578_instances, &breakableplrock_3010_instances, &objectvanishingblock_3057_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &objecttimegatepiece_2989_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_32_instances[] = {&bossholodragonbreath_3071_instances, &bossholodragontoptooth_3072_instances, &bossholodragonbottomtooth_3073_instances, &bossholodragonscale_3074_instances, &bossholodragonscale2_3075_instances, &bossholodragonscale3_3076_instances, &bossholodragonscale4_3077_instances, &bossholodragoneye_3078_instances, &bossholodragonpupil_3079_instances, &bossholodragonear_3081_instances, &bossholodragonbrow_3082_instances, NULL};
    qualifier_32.set(11, &qualifier_32_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingidleswitch_1273_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3067(0, 0), 0);
    add_background_object(create_plcaveback1_3037(432, 1224), 1);
    add_background_object(create_plcaveback1_3037(792, 1224), 1);
    add_background_object(create_plcaveback1_3037(496, 1064), 1);
    add_background_object(create_plcaveback1_3037(856, 1064), 1);
    add_background_object(create_plcaveback2_3036(792, 1384), 1);
    add_background_object(create_plcaveback1_3037(1216, 1384), 1);
    add_background_object(create_plcaveback2_3036(1216, 1224), 1);
    add_background_object(create_plcaveback1_3037(1216, 1064), 1);
    add_background_object(create_plcaveback1_3037(1592, 1384), 1);
    add_background_object(create_plcaveback2_3036(1592, 1224), 1);
    add_background_object(create_plcaveback1_3037(1592, 1064), 1);
    add_background_object(create_plcaveback1_3037(560, 904), 1);
    add_background_object(create_plcaveback1_3037(920, 904), 1);
    add_background_object(create_plcaveback1_3037(1280, 904), 1);
    add_background_object(create_plcaveback1_3037(1656, 904), 1);
    add_background_object(create_plcaveback1_3037(368, 1384), 1);
    add_background_object(create_plcaveback1_3037(1952, 1224), 1);
    add_background_object(create_plcaveback1_3037(2312, 1224), 1);
    add_background_object(create_plcaveback1_3037(2016, 1064), 1);
    add_background_object(create_plcaveback1_3037(2376, 1064), 1);
    add_background_object(create_plcaveback2_3036(2312, 1384), 1);
    add_background_object(create_plcaveback1_3037(2736, 1384), 1);
    add_background_object(create_plcaveback2_3036(2736, 1224), 1);
    add_background_object(create_plcaveback1_3037(2736, 1064), 1);
    add_background_object(create_plcaveback1_3037(3112, 1384), 1);
    add_background_object(create_plcaveback2_3036(3112, 1224), 1);
    add_background_object(create_plcaveback1_3037(3112, 1064), 1);
    add_background_object(create_plcaveback1_3037(2080, 904), 1);
    add_background_object(create_plcaveback1_3037(2440, 904), 1);
    add_background_object(create_plcaveback1_3037(2800, 904), 1);
    add_background_object(create_plcaveback1_3037(3176, 904), 1);
    add_background_object(create_plcaveback1_3037(1888, 1384), 1);
    add_background_object(create_plcaveback2_3036(-96, 264), 1);
    add_background_object(create_plcaveback2_3036(-32, 424), 1);
    add_background_object(create_plcaveback2_3036(32, 584), 1);
    add_background_object(create_plcaveback1_3037(32, 744), 1);
    add_background_object(create_plcaveback2_3036(32, 904), 1);
    add_background_object(create_plcaveback2_3036(96, 1064), 1);
    add_background_object(create_plcaveback1_3037(96, 1224), 1);
    add_background_object(create_plcaveback1_3037(32, 1384), 1);
    add_background_object(create_plindoorruins1_3035(816, 1432), 2);
    add_background_object(create_plindoorruins1_3035(1488, 1528), 2);
    add_background_object(create_plindoorruins1_3035(1488, 1400), 2);
    add_background_object(create_plindoorruins1_3035(1744, 1464), 2);
    add_background_object(create_plindoorruins1_3035(1744, 1592), 2);
    add_background_object(create_plindoorruins1_3035(2000, 1528), 2);
    add_background_object(create_plindoorruins1_3035(2000, 1400), 2);
    add_background_object(create_plruinsentrace_3012(4408, 1400), 2);
    add_background_object(create_plindoorruins1_3035(2640, 1208), 2);
    add_background_object(create_plindoorruins1_3035(2640, 1080), 2);
    add_background_object(create_plindoorruins1_3035(4288, 1432), 2);
    add_background_object(create_plindoorruins1_3035(4576, 1432), 2);
    add_background_object(create_plindoorruins1_3035(4288, 1304), 2);
    add_background_object(create_plindoorruins1_3035(4576, 1304), 2);
    add_background_object(create_plindoorruins1_3035(4288, 1176), 2);
    add_background_object(create_plindoorruins1_3035(4576, 1176), 2);
    add_background_object(create_plindoorruins1_3035(4288, 1048), 2);
    add_background_object(create_plindoorruins1_3035(4576, 1048), 2);
    add_background_object(create_plsignup_2938(4312, 1480), 2);
    add_background_object(create_plsignup_2938(4600, 1480), 2);
    add_background_object(create_plindoorruins1_3035(3152, 1432), 2);
    add_background_object(create_plindoorruins1_3035(648, 1432), 2);
    add_background_object(create_plindoorruins1_3035(648, 1304), 2);
    add_background_object(create_plindoorruins1_3035(648, 1176), 2);
    add_background_object(create_pldoorback_3014(4432, 1464), 2);
    add_background_object(create_plindoorruins1_3035(2928, 1448), 2);
    add_background_object(create_plindoorruins1_3035(2928, 1320), 2);
    add_background_object(create_plindoorruins1_3035(816, 1304), 2);
    add_background_object(create_plindoorruins1_3035(2512, 1336), 2);
    add_background_object(create_plindoorruins1_3035(2512, 1208), 2);
    add_background_object(create_plindoorruins1_3035(2512, 1464), 2);
    add_background_object(create_plindoorruins1_3035(2512, 1080), 2);
    add_background_object(create_plsignup_2938(2536, 1416), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11520, -35), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 551), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_hazardgiantswordmask_3064(112, 872), 2);
    add_object(create_gimmickbowstring_2997(2534, -338), 2);
    add_object(create_gimmickbowstring_2997(2534, -322), 2);
    add_object(create_gimmickbowstring_2997(2534, -306), 2);
    add_object(create_gimmickbowstring_2997(2534, -290), 2);
    add_object(create_gimmickbowstring_2997(2534, -274), 2);
    add_object(create_gimmickbowstring_2997(2534, -258), 2);
    add_object(create_gimmickbowstring_2997(2534, -242), 2);
    add_object(create_gimmickbowstring_2997(2534, -226), 2);
    add_object(create_gimmickbowstring_2997(2534, -210), 2);
    add_object(create_gimmickbowstring_2997(2534, -194), 2);
    add_object(create_gimmickhangingplswitch_3013(4480, 208), 2);
    add_object(create_hazardgiantswordmask_3064(400, 552), 2);
    add_object(create_bossholodragonbreath_3071(6056, 1880), 2);
    add_object(create_bossholodragontoptooth_3072(6117, 1822), 2);
    add_object(create_bossholodragontoptooth_3072(6085, 1838), 2);
    add_object(create_bossholodragontoptooth_3072(6053, 1854), 2);
    add_object(create_bossholodragontoptooth_3072(6021, 1870), 2);
    add_object(create_bossholodragontoptooth_3072(5989, 1886), 2);
    add_object(create_bossholodragontoptooth_3072(5957, 1902), 2);
    add_object(create_bossholodragontoptooth_3072(5925, 1918), 2);
    add_object(create_bossholodragontoptooth_3072(5893, 1934), 2);
    add_object(create_bossholodragonbottomtooth_3073(6155, 1885), 2);
    add_object(create_bossholodragonbottomtooth_3073(6123, 1901), 2);
    add_object(create_bossholodragonbottomtooth_3073(6091, 1917), 2);
    add_object(create_bossholodragonbottomtooth_3073(6059, 1933), 2);
    add_object(create_bossholodragonbottomtooth_3073(6027, 1949), 2);
    add_object(create_bossholodragonbottomtooth_3073(5995, 1965), 2);
    add_object(create_bossholodragonbottomtooth_3073(5963, 1981), 2);
    add_object(create_bossholodragonscale_3074(5939, 1907), 2);
    add_object(create_bossholodragonscale_3074(6003, 1875), 2);
    add_object(create_bossholodragonscale_3074(6067, 1843), 2);
    add_object(create_bossholodragonscale2_3075(6320, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6400, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6480, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6560, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6640, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6720, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6800, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6880, 1643), 2);
    add_object(create_bossholodragonscale2_3075(6960, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7040, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7120, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7200, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7280, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7360, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7440, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7520, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7600, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7680, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7760, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7840, 1643), 2);
    add_object(create_bossholodragonscale2_3075(7928, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8016, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8120, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8224, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8328, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8432, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8536, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8640, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8744, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8848, 1643), 2);
    add_object(create_bossholodragonscale2_3075(8952, 1643), 2);
    add_object(create_bossholodragonscale2_3075(9056, 1643), 2);
    add_object(create_bossholodragonscale3_3076(6360, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6440, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6520, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6600, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6680, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6760, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6840, 1667), 2);
    add_object(create_bossholodragonscale3_3076(6920, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7000, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7080, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7160, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7240, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7320, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7400, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7480, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7560, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7640, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7720, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7800, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7880, 1667), 2);
    add_object(create_bossholodragonscale3_3076(7968, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8064, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8168, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8272, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8376, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8480, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8584, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8688, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8792, 1667), 2);
    add_object(create_bossholodragonscale3_3076(8896, 1667), 2);
    add_object(create_bossholodragonscale3_3076(9000, 1667), 2);
    add_object(create_bossholodragonscale4_3077(6400, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6480, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6560, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6640, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6720, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6800, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6880, 1707), 2);
    add_object(create_bossholodragonscale4_3077(6960, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7040, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7120, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7200, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7280, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7360, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7440, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7520, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7600, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7680, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7760, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7840, 1707), 2);
    add_object(create_bossholodragonscale4_3077(7920, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8008, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8112, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8216, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8320, 1707), 2);
    add_object(create_bossholodragoneye_3078(6096, 1672), 2);
    add_object(create_bossholodragonscale4_3077(8424, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8528, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8632, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8736, 1707), 2);
    add_object(create_bossholodragonpupil_3079(6096, 1672), 2);
    add_object(create_bossholodragonscale4_3077(8840, 1707), 2);
    add_object(create_bossholodragonscale4_3077(8944, 1707), 2);
    add_object(create_bossholodragonneck_3080(6216, 1736), 2);
    add_object(create_bossholodragonear_3081(6304, 1568), 2);
    add_object(create_bossholodragonbrow_3082(6096, 1672), 2);
    add_object(create_npchologram1_3083(5947, 2278), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plindoorruins1_3035(10880, 1784), 3);
    add_background_object(create_plindoorruins1_3035(11072, 1784), 3);
    add_background_object(create_plindoorruins1_3035(10880, 1912), 3);
    add_background_object(create_plindoorruins1_3035(11072, 1912), 3);
    add_background_object(create_plindoorruins1_3035(10880, 2040), 3);
    add_background_object(create_plindoorruins1_3035(11072, 2040), 3);
    add_background_object(create_plindoorruins1_3035(11264, 1784), 3);
    add_background_object(create_plindoorruins1_3035(11264, 1912), 3);
    add_background_object(create_plindoorruins1_3035(11264, 2040), 3);
    add_background_object(create_plindoorruins1_3035(9344, 1784), 3);
    add_background_object(create_plindoorruins1_3035(9536, 1784), 3);
    add_background_object(create_plindoorruins1_3035(9344, 1912), 3);
    add_background_object(create_plindoorruins1_3035(9536, 1912), 3);
    add_background_object(create_plindoorruins1_3035(9344, 2040), 3);
    add_background_object(create_plindoorruins1_3035(9536, 2040), 3);
    add_background_object(create_plindoorruins1_3035(9728, 1784), 3);
    add_background_object(create_plindoorruins1_3035(9920, 1784), 3);
    add_background_object(create_plindoorruins1_3035(9728, 1912), 3);
    add_background_object(create_plindoorruins1_3035(9920, 1912), 3);
    add_background_object(create_plindoorruins1_3035(9728, 2040), 3);
    add_background_object(create_plindoorruins1_3035(9920, 2040), 3);
    add_background_object(create_plindoorruins1_3035(10112, 1784), 3);
    add_background_object(create_plindoorruins1_3035(10304, 1784), 3);
    add_background_object(create_plindoorruins1_3035(10112, 1912), 3);
    add_background_object(create_plindoorruins1_3035(10304, 1912), 3);
    add_background_object(create_plindoorruins1_3035(10112, 2040), 3);
    add_background_object(create_plindoorruins1_3035(10304, 2040), 3);
    add_background_object(create_plindoorruins1_3035(10496, 1784), 3);
    add_background_object(create_plindoorruins1_3035(10688, 1784), 3);
    add_background_object(create_plindoorruins1_3035(10496, 1912), 3);
    add_background_object(create_plindoorruins1_3035(10688, 1912), 3);
    add_background_object(create_plindoorruins1_3035(10496, 2040), 3);
    add_background_object(create_plindoorruins1_3035(10688, 2040), 3);
    add_background_object(create_plindoorruins1_3035(7232, 1784), 3);
    add_background_object(create_plindoorruins1_3035(7232, 1912), 3);
    add_background_object(create_plindoorruins1_3035(7232, 2040), 3);
    add_background_object(create_plindoorruins1_3035(7424, 1784), 3);
    add_background_object(create_plindoorruins1_3035(7616, 1784), 3);
    add_background_object(create_plindoorruins1_3035(7424, 1912), 3);
    add_background_object(create_plindoorruins1_3035(7616, 1912), 3);
    add_background_object(create_plindoorruins1_3035(7424, 2040), 3);
    add_background_object(create_plindoorruins1_3035(7616, 2040), 3);
    add_background_object(create_plindoorruins1_3035(7808, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8000, 1784), 3);
    add_background_object(create_plindoorruins1_3035(7808, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8000, 1912), 3);
    add_background_object(create_plindoorruins1_3035(7808, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8000, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8192, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8384, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8192, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8384, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8192, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8384, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8576, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8768, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8576, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8768, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8576, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8768, 2040), 3);
    add_background_object(create_plindoorruins1_3035(8960, 1784), 3);
    add_background_object(create_plindoorruins1_3035(9152, 1784), 3);
    add_background_object(create_plindoorruins1_3035(8960, 1912), 3);
    add_background_object(create_plindoorruins1_3035(9152, 1912), 3);
    add_background_object(create_plindoorruins1_3035(8960, 2040), 3);
    add_background_object(create_plindoorruins1_3035(9152, 2040), 3);
    add_background_object(create_plindoorruins1_3035(6272, 1784), 3);
    add_background_object(create_plindoorruins1_3035(6464, 1784), 3);
    add_background_object(create_plindoorruins1_3035(6272, 1912), 3);
    add_background_object(create_plindoorruins1_3035(6464, 1912), 3);
    add_background_object(create_plindoorruins1_3035(6272, 2040), 3);
    add_background_object(create_plindoorruins1_3035(6464, 2040), 3);
    add_background_object(create_plindoorruins1_3035(6656, 1784), 3);
    add_background_object(create_plindoorruins1_3035(6848, 1784), 3);
    add_background_object(create_plindoorruins1_3035(6656, 1912), 3);
    add_background_object(create_plindoorruins1_3035(6848, 1912), 3);
    add_background_object(create_plindoorruins1_3035(6656, 2040), 3);
    add_background_object(create_plindoorruins1_3035(6848, 2040), 3);
    add_background_object(create_plindoorruins1_3035(7040, 1784), 3);
    add_background_object(create_plindoorruins1_3035(7040, 1912), 3);
    add_background_object(create_plindoorruins1_3035(7040, 2040), 3);
    add_background_object(create_plindoorruins1_3035(5120, 1784), 3);
    add_background_object(create_plindoorruins1_3035(5312, 1784), 3);
    add_background_object(create_plindoorruins1_3035(5120, 1912), 3);
    add_background_object(create_plindoorruins1_3035(5312, 1912), 3);
    add_background_object(create_plindoorruins1_3035(5120, 2040), 3);
    add_background_object(create_plindoorruins1_3035(5312, 2040), 3);
    add_background_object(create_plindoorruins1_3035(5504, 1784), 3);
    add_background_object(create_plindoorruins1_3035(5696, 1784), 3);
    add_background_object(create_plindoorruins1_3035(5504, 1912), 3);
    add_background_object(create_plindoorruins1_3035(5696, 1912), 3);
    add_background_object(create_plindoorruins1_3035(5504, 2040), 3);
    add_background_object(create_plindoorruins1_3035(5696, 2040), 3);
    add_background_object(create_plindoorruins1_3035(5888, 1784), 3);
    add_background_object(create_plindoorruins1_3035(6080, 1784), 3);
    add_background_object(create_plindoorruins1_3035(5888, 1912), 3);
    add_background_object(create_plindoorruins1_3035(6080, 1912), 3);
    add_background_object(create_plindoorruins1_3035(5888, 2040), 3);
    add_background_object(create_plindoorruins1_3035(6080, 2040), 3);
    add_background_object(create_plcavebrick1_3043(4288, 920), 3);
    add_background_object(create_plcavebrick1_3043(4544, 920), 3);
    add_background_object(create_plcavebrick1_3043(4160, 920), 3);
    add_background_object(create_plcavebrick1_3043(4672, 920), 3);
    add_background_object(create_plcavebrick1_3043(4672, 152), 3);
    add_background_object(create_plcavebrick1_3043(4160, 152), 3);
    add_background_object(create_plcavebrick5_3040(416, 1368), 3);
    add_background_object(create_plcavebrick1_3043(2880, 1144), 3);
    add_background_object(create_plcavebrick5_3040(32, 824), 3);
    add_background_object(create_plcavebrick5_3040(32, 760), 3);
    add_background_object(create_plcavebrick5_3040(64, 792), 3);
    add_background_object(create_plcavebrick5_3040(64, 728), 3);
    add_background_object(create_plcavebrick5_3040(96, 760), 3);
    add_background_object(create_plfadebrick4_3084(0, 1496), 3);
    add_background_object(create_plcavebrick5_3040(416, 1304), 3);
    add_background_object(create_plcavebrick3_3041(64, 1112), 3);
    add_background_object(create_plbow_2998(2528, -360), 3);
    add_background_object(create_plcavebrick10_3052(-408, 1232), 3);
    add_background_object(create_lightray1_680(-464, 1056), 3);
    add_background_object(create_lightray2_687(-464, 1056), 3);
    add_background_object(create_plcaveback1_3037(-584, 992), 3);
    add_background_object(create_plcaveback2_3036(-568, 984), 3);
    add_background_object(create_plcavebrick1_3043(-488, 1016), 3);
    add_background_object(create_plcavebrick10_3052(-496, 1024), 3);
    add_background_object(create_plcavebrick11_3048(-472, 1048), 3);
    add_background_object(create_plcavebrick12_3049(-464, 1040), 3);
    add_background_object(create_plcavebrick2_3042(-464, 1024), 3);
    add_background_object(create_plcavebrick3_3041(-440, 1024), 3);
    add_background_object(create_plcavebrick4_3046(-456, 1024), 3);
    add_background_object(create_plcavebrick5_3040(-440, 1064), 3);
    add_background_object(create_plcavebrick6_3045(-488, 1072), 3);
    add_background_object(create_plcavebrick7_3044(-496, 1008), 3);
    add_background_object(create_plcavebrick8_3047(-496, 1056), 3);
    add_background_object(create_plcavebrick9_3051(-456, 1048), 3);
    add_background_object(create_plindoorruins1_3035(-472, 1016), 3);
    add_background_object(create_plindoorruins2_3038(-496, 1016), 3);
    add_background_object(create_plindoorruins3_3039(-464, 1000), 3);
    add_background_object(create_plmask_2996(-448, 1048), 3);
    add_background_object(create_plruins8_2933(-480, 1056), 3);
    add_background_object(create_plrunestone_3015(-464, 1048), 3);
    add_background_object(create_plsignup_2938(-424, 1064), 3);
    add_background_object(create_plvine1_2961(-392, 1096), 3);
    add_background_object(create_plvine2_2964(-496, 1080), 3);
    add_background_object(create_signwarning_1044(-520, 1176), 3);
    add_background_object(create_plfadebrick1_3085(448, 1560), 3);
    add_background_object(create_plcavebrick4_3046(2680, -296), 3);
    add_background_object(create_plcavebrick6_3045(2712, -296), 3);
    add_background_object(create_plspinballchain_3050(2696, -296), 3);
    add_background_object(create_plcavebrick3_3041(448, 1304), 3);
    add_background_object(create_plfadebrick1_3085(576, 1560), 3);
    add_background_object(create_plfadebrick1_3085(832, 1560), 3);
    add_background_object(create_plfadebrick2_3086(832, 1240), 3);
    add_background_object(create_plcavebrick5_3040(896, 1304), 3);
    add_background_object(create_plfadebrick1_3085(960, 1560), 3);
    add_background_object(create_plfadebrick2_3086(960, 1240), 3);
    add_background_object(create_plcavebrick5_3040(960, 1304), 3);
    add_background_object(create_plcavebrick5_3040(1024, 1304), 3);
    add_background_object(create_plfadebrick2_3086(1088, 1240), 3);
    add_background_object(create_plcavebrick5_3040(1088, 1304), 3);
    add_background_object(create_plcavebrick5_3040(1152, 1304), 3);
    add_background_object(create_plfadebrick2_3086(1216, 1240), 3);
    add_background_object(create_plcavebrick5_3040(1216, 1304), 3);
    add_background_object(create_plcavebrick5_3040(1280, 1304), 3);
    add_background_object(create_plfadebrick1_3085(1088, 1560), 3);
    add_background_object(create_plfadebrick2_3086(1344, 1240), 3);
    add_background_object(create_plcavebrick5_3040(1344, 1304), 3);
    add_background_object(create_plcavebrick5_3040(1408, 1304), 3);
    add_background_object(create_plfadebrick2_3086(1472, 1240), 3);
    add_background_object(create_plfadebrick1_3085(1344, 1688), 3);
    add_background_object(create_plfadebrick1_3085(1472, 1688), 3);
    add_background_object(create_plcavebrick5_3040(1504, 1656), 3);
    add_background_object(create_plcavebrick4_3046(1472, 1656), 3);
    add_background_object(create_plcavebrick6_3045(1568, 1656), 3);
    add_background_object(create_plfadebrick1_3085(1216, 1688), 3);
    add_background_object(create_plcavebrick1_3043(1216, 1560), 3);
    add_background_object(create_plcavebrick2_3042(1216, 1560), 3);
    add_background_object(create_plcavebrick3_3041(1312, 1560), 3);
    add_background_object(create_plcavebrick1_3043(1472, 1336), 3);
    add_background_object(create_plcavebrick2_3042(1472, 1336), 3);
    add_background_object(create_plcavebrick3_3041(1568, 1336), 3);
    add_background_object(create_plcavebrick5_3040(1472, 1304), 3);
    add_background_object(create_plcavebrick5_3040(1536, 1304), 3);
    add_background_object(create_plfadebrick2_3086(1600, 1400), 3);
    add_background_object(create_plfadebrick1_3085(1600, 1688), 3);
    add_background_object(create_plfadebrick1_3085(1728, 1688), 3);
    add_background_object(create_plcavebrick5_3040(1760, 1656), 3);
    add_background_object(create_plcavebrick4_3046(1728, 1656), 3);
    add_background_object(create_plcavebrick6_3045(1824, 1656), 3);
    add_background_object(create_plfadebrick2_3086(1728, 1400), 3);
    add_background_object(create_plfadebrick2_3086(1856, 1400), 3);
    add_background_object(create_plfadebrick1_3085(1856, 1688), 3);
    add_background_object(create_plfadebrick2_3086(1984, 1240), 3);
    add_background_object(create_plfadebrick1_3085(1984, 1688), 3);
    add_background_object(create_plcavebrick5_3040(2016, 1656), 3);
    add_background_object(create_plcavebrick4_3046(1984, 1656), 3);
    add_background_object(create_plcavebrick6_3045(2080, 1656), 3);
    add_background_object(create_plcavebrick1_3043(1984, 1336), 3);
    add_background_object(create_plcavebrick2_3042(1984, 1336), 3);
    add_background_object(create_plcavebrick3_3041(2080, 1336), 3);
    add_background_object(create_plcavebrick5_3040(1984, 1304), 3);
    add_background_object(create_plcavebrick5_3040(2048, 1304), 3);
    add_background_object(create_plfadebrick2_3086(2112, 1240), 3);
    add_background_object(create_plcavebrick5_3040(2112, 1304), 3);
    add_background_object(create_plcavebrick5_3040(2176, 1304), 3);
    add_background_object(create_plfadebrick1_3085(2112, 1688), 3);
    add_background_object(create_plfadebrick2_3086(2240, 1240), 3);
    add_background_object(create_plcavebrick5_3040(2240, 1304), 3);
    add_background_object(create_plcavebrick5_3040(2304, 1304), 3);
    add_background_object(create_plfadebrick1_3085(2240, 1688), 3);
    add_background_object(create_plcavebrick1_3043(2240, 1560), 3);
    add_background_object(create_plcavebrick2_3042(2240, 1560), 3);
    add_background_object(create_plcavebrick3_3041(2336, 1560), 3);
    add_background_object(create_plfadebrick1_3085(2368, 1560), 3);
    add_background_object(create_plfadebrick1_3085(2496, 1560), 3);
    add_background_object(create_plfadebrick1_3085(1088, 1688), 3);
    add_background_object(create_plfadebrick1_3085(960, 1688), 3);
    add_background_object(create_plfadebrick2_3086(960, 1624), 3);
    add_background_object(create_plfadebrick2_3086(1088, 1624), 3);
    add_background_object(create_plfadebrick1_3085(832, 1688), 3);
    add_background_object(create_plfadebrick1_3085(576, 1688), 3);
    add_background_object(create_plfadebrick4_3084(0, 728), 3);
    add_background_object(create_plfadebrick2_3086(576, 1624), 3);
    add_background_object(create_plfadebrick2_3086(832, 1624), 3);
    add_background_object(create_plfadebrick1_3085(448, 1688), 3);
    add_background_object(create_plfadebrick2_3086(448, 1624), 3);
    add_background_object(create_plfadebrick1_3085(2624, 1560), 3);
    add_background_object(create_plcavebrick1_3043(2624, 1304), 3);
    add_background_object(create_plcavebrick2_3042(2624, 1304), 3);
    add_background_object(create_plcavebrick3_3041(2720, 1304), 3);
    add_background_object(create_plfadebrick1_3085(2752, 1560), 3);
    add_background_object(create_plcavebrick1_3043(2624, 1432), 3);
    add_background_object(create_plcavebrick2_3042(2624, 1432), 3);
    add_background_object(create_plcavebrick3_3041(2720, 1432), 3);
    add_background_object(create_plcavebrick1_3043(2368, 1208), 3);
    add_background_object(create_plcavebrick2_3042(2368, 1208), 3);
    add_background_object(create_plcavebrick3_3041(2464, 1208), 3);
    add_background_object(create_plcavebrick1_3043(2368, 1144), 3);
    add_background_object(create_plcavebrick2_3042(2368, 1144), 3);
    add_background_object(create_plcavebrick3_3041(2464, 1144), 3);
    add_background_object(create_plfadebrick2_3086(2368, 1048), 3);
    add_background_object(create_plcavebrick5_3040(2368, 1112), 3);
    add_background_object(create_plcavebrick5_3040(2432, 1112), 3);
    add_background_object(create_plfadebrick2_3086(2496, 1048), 3);
    add_background_object(create_plcavebrick5_3040(2496, 1112), 3);
    add_background_object(create_plcavebrick5_3040(2560, 1112), 3);
    add_background_object(create_plfadebrick2_3086(2624, 1048), 3);
    add_background_object(create_plcavebrick5_3040(2624, 1112), 3);
    add_background_object(create_plcavebrick5_3040(2688, 1112), 3);
    add_background_object(create_plfadebrick2_3086(2752, 1048), 3);
    add_background_object(create_plcavebrick5_3040(2752, 1112), 3);
    add_background_object(create_plcavebrick5_3040(2816, 1112), 3);
    add_background_object(create_plfadebrick2_3086(0, 344), 3);
    add_background_object(create_plfadebrick2_3086(128, 344), 3);
    add_background_object(create_plfadebrick2_3086(256, 344), 3);
    add_background_object(create_plfadebrick2_3086(384, 344), 3);
    add_background_object(create_plcavebrick11_3048(0, 472), 3);
    add_background_object(create_plcavebrick5_3040(-64, 472), 3);
    add_background_object(create_plcavebrick11_3048(64, 536), 3);
    add_background_object(create_plcavebrick11_3048(128, 600), 3);
    add_background_object(create_plcavebrick11_3048(192, 664), 3);
    add_background_object(create_plcavebrick1_3043(0, 600), 3);
    add_background_object(create_plcavebrick5_3040(0, 536), 3);
    add_background_object(create_plcavebrick5_3040(0, 568), 3);
    add_background_object(create_plcavebrick5_3040(128, 664), 3);
    add_background_object(create_plcavebrick5_3040(128, 696), 3);
    add_background_object(create_plcavebrick2_3042(416, 536), 3);
    add_background_object(create_plcavebrick2_3042(416, 664), 3);
    add_background_object(create_plcavebrick12_3049(384, 728), 3);
    add_background_object(create_plcavebrick12_3049(320, 792), 3);
    add_background_object(create_plcavebrick12_3049(256, 856), 3);
    add_background_object(create_plcavebrick1_3043(320, 856), 3);
    add_background_object(create_plcavebrick12_3049(192, 920), 3);
    add_background_object(create_plcavebrick1_3043(320, 1016), 3);
    add_background_object(create_plcavebrick5_3040(384, 792), 3);
    add_background_object(create_plcavebrick5_3040(384, 824), 3);
    add_background_object(create_plcavebrick5_3040(256, 920), 3);
    add_background_object(create_plcavebrick5_3040(256, 952), 3);
    add_background_object(create_plcavebrick3_3041(64, 856), 3);
    add_background_object(create_plcavebrick3_3041(64, 984), 3);
    add_background_object(create_plcavebrick11_3048(320, 1432), 3);
    add_background_object(create_plcavebrick11_3048(384, 1496), 3);
    add_background_object(create_plcavebrick5_3040(320, 1496), 3);
    add_background_object(create_plcavebrick5_3040(320, 1528), 3);
    add_background_object(create_plcavebrick11_3048(192, 1304), 3);
    add_background_object(create_plcavebrick11_3048(256, 1368), 3);
    add_background_object(create_plcavebrick5_3040(192, 1368), 3);
    add_background_object(create_plcavebrick5_3040(192, 1400), 3);
    add_background_object(create_plcavebrick11_3048(64, 1176), 3);
    add_background_object(create_plcavebrick11_3048(128, 1240), 3);
    add_background_object(create_plcavebrick5_3040(64, 1240), 3);
    add_background_object(create_plcavebrick5_3040(64, 1272), 3);
    add_background_object(create_plcavebrick1_3043(64, 1304), 3);
    add_background_object(create_plcavebrick1_3043(192, 1432), 3);
    add_background_object(create_plfadebrick1_3085(320, 1560), 3);
    add_background_object(create_plfadebrick1_3085(320, 1688), 3);
    add_background_object(create_plfadebrick2_3086(320, 1624), 3);
    add_background_object(create_plfadebrick1_3085(192, 1560), 3);
    add_background_object(create_plfadebrick1_3085(192, 1688), 3);
    add_background_object(create_plfadebrick2_3086(192, 1624), 3);
    add_background_object(create_plfadebrick1_3085(64, 1560), 3);
    add_background_object(create_plfadebrick1_3085(64, 1688), 3);
    add_background_object(create_plfadebrick2_3086(64, 1624), 3);
    add_background_object(create_plfadebrick1_3085(-64, 1560), 3);
    add_background_object(create_plfadebrick1_3085(-64, 1688), 3);
    add_background_object(create_plfadebrick2_3086(-64, 1624), 3);
    add_background_object(create_plcavebrick1_3043(64, 1432), 3);
    add_background_object(create_plcavebrick1_3043(320, 1176), 3);
    add_background_object(create_plcavebrick5_3040(384, 1336), 3);
    add_background_object(create_plcavebrick5_3040(352, 1304), 3);
    add_background_object(create_plcavebrick5_3040(320, 1144), 3);
    add_background_object(create_plcavebrick5_3040(384, 1144), 3);
    add_background_object(create_plcavebrick5_3040(384, 984), 3);
    add_background_object(create_plcavebrick2_3042(288, 1112), 3);
    add_background_object(create_plcavebrick4_3046(288, 1240), 3);
    add_background_object(create_plcavebrick4_3046(288, 1272), 3);
    add_background_object(create_plcavebrick4_3046(320, 1304), 3);
    add_background_object(create_plcavebrick4_3046(352, 1336), 3);
    add_background_object(create_plcavebrick4_3046(384, 1368), 3);
    add_background_object(create_plcavebrick4_3046(416, 1400), 3);
    add_background_object(create_plfadebrick4_3084(0, 856), 3);
    add_background_object(create_plfadebrick4_3084(0, 984), 3);
    add_background_object(create_plfadebrick4_3084(0, 1112), 3);
    add_background_object(create_plfadebrick4_3084(0, 1240), 3);
    add_background_object(create_plfadebrick4_3084(0, 1368), 3);
    add_background_object(create_plfadebrick3_3087(448, 1048), 3);
    add_background_object(create_plfadebrick3_3087(448, 920), 3);
    add_background_object(create_plfadebrick3_3087(448, 792), 3);
    add_background_object(create_plfadebrick3_3087(448, 664), 3);
    add_background_object(create_plfadebrick3_3087(448, 536), 3);
    add_background_object(create_plfadebrick3_3087(448, 408), 3);
    add_background_object(create_plfadebrick5_3088(512, 472), 3);
    add_background_object(create_plfadebrick5_3088(512, 344), 3);
    add_background_object(create_plfadebrick5_3088(512, 728), 3);
    add_background_object(create_plfadebrick5_3088(512, 600), 3);
    add_background_object(create_plfadebrick5_3088(512, 984), 3);
    add_background_object(create_plfadebrick5_3088(512, 856), 3);
    add_background_object(create_plfadebrick5_3088(896, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1024, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1152, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1280, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1408, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1536, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1600, 1272), 3);
    add_background_object(create_plfadebrick5_3088(1600, 1144), 3);
    add_background_object(create_plfadebrick5_3088(1728, 1272), 3);
    add_background_object(create_plfadebrick5_3088(1728, 1144), 3);
    add_background_object(create_plfadebrick5_3088(1856, 1272), 3);
    add_background_object(create_plfadebrick5_3088(1856, 1144), 3);
    add_background_object(create_plfadebrick5_3088(1984, 1112), 3);
    add_background_object(create_plfadebrick5_3088(2112, 1112), 3);
    add_background_object(create_plfadebrick5_3088(2240, 1112), 3);
    add_background_object(create_plfadebrick5_3088(2240, 984), 3);
    add_background_object(create_plfadebrick5_3088(2368, 920), 3);
    add_background_object(create_plfadebrick5_3088(2496, 920), 3);
    add_background_object(create_plfadebrick5_3088(2624, 920), 3);
    add_background_object(create_plfadebrick5_3088(2752, 920), 3);
    add_background_object(create_plcavebrick1_3043(320, 408), 3);
    add_background_object(create_plcavebrick5_3040(128, 728), 3);
    add_background_object(create_plcavebrick6_3045(192, 728), 3);
    add_background_object(create_plcavebrick6_3045(160, 760), 3);
    add_background_object(create_plcavebrick6_3045(128, 792), 3);
    add_background_object(create_plcavebrick6_3045(96, 824), 3);
    add_background_object(create_plcavebrick5_3040(256, 984), 3);
    add_background_object(create_plcavebrick5_3040(288, 1016), 3);
    add_background_object(create_plcavebrick5_3040(320, 984), 3);
    add_background_object(create_plcavebrick4_3046(288, 1080), 3);
    add_background_object(create_plcavebrick4_3046(288, 1048), 3);
    add_background_object(create_plcavebrick4_3046(256, 1016), 3);
    add_background_object(create_plcavebrick4_3046(224, 984), 3);
    add_background_object(create_plfadebrick5_3088(2240, 856), 3);
    add_background_object(create_plfadebrick5_3088(2112, 984), 3);
    add_background_object(create_plfadebrick5_3088(2752, 1624), 3);
    add_background_object(create_plfadebrick5_3088(2752, 1752), 3);
    add_background_object(create_plfadebrick5_3088(2496, 1624), 3);
    add_background_object(create_plfadebrick5_3088(2624, 1624), 3);
    add_background_object(create_plfadebrick5_3088(2496, 1752), 3);
    add_background_object(create_plfadebrick5_3088(2624, 1752), 3);
    add_background_object(create_plfadebrick5_3088(2368, 1624), 3);
    add_background_object(create_plfadebrick5_3088(2368, 1752), 3);
    add_background_object(create_plfadebrick5_3088(2240, 1752), 3);
    add_background_object(create_plfadebrick5_3088(2112, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1984, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1856, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1728, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1600, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1472, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1344, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1216, 1752), 3);
    add_background_object(create_plfadebrick5_3088(1088, 1752), 3);
    add_background_object(create_plfadebrick5_3088(960, 1752), 3);
    add_background_object(create_plfadebrick5_3088(832, 1752), 3);
    add_background_object(create_plfadebrick5_3088(576, 1752), 3);
    add_background_object(create_plfadebrick5_3088(448, 1752), 3);
    add_background_object(create_plfadebrick5_3088(320, 1752), 3);
    add_background_object(create_plfadebrick5_3088(192, 1752), 3);
    add_background_object(create_plfadebrick5_3088(64, 1752), 3);
    add_background_object(create_plfadebrick5_3088(-64, 1752), 3);
    add_background_object(create_plcavebrick1_3043(2880, 1208), 3);
    add_background_object(create_plcavebrick2_3042(2880, 1208), 3);
    add_background_object(create_plcavebrick3_3041(2976, 1208), 3);
    add_background_object(create_plcavebrick2_3042(2880, 1144), 3);
    add_background_object(create_plcavebrick3_3041(2976, 1144), 3);
    add_background_object(create_plfadebrick2_3086(2880, 1048), 3);
    add_background_object(create_plcavebrick5_3040(2880, 1112), 3);
    add_background_object(create_plcavebrick5_3040(2944, 1112), 3);
    add_background_object(create_plfadebrick5_3088(2880, 920), 3);
    add_background_object(create_plfadebrick5_3088(3008, 984), 3);
    add_background_object(create_plfadebrick5_3088(3008, 856), 3);
    add_background_object(create_plfadebrick2_3086(3008, 1240), 3);
    add_background_object(create_plcavebrick5_3040(3008, 1304), 3);
    add_background_object(create_plcavebrick5_3040(3072, 1304), 3);
    add_background_object(create_plfadebrick5_3088(3008, 1112), 3);
    add_background_object(create_plfadebrick5_3088(3136, 984), 3);
    add_background_object(create_plfadebrick1_3085(2880, 1560), 3);
    add_background_object(create_plfadebrick5_3088(2880, 1624), 3);
    add_background_object(create_plfadebrick5_3088(2880, 1752), 3);
    add_background_object(create_plfadebrick1_3085(3008, 1560), 3);
    add_background_object(create_plfadebrick5_3088(3008, 1624), 3);
    add_background_object(create_plfadebrick5_3088(3008, 1752), 3);
    add_background_object(create_plfadebrick1_3085(3136, 1560), 3);
    add_background_object(create_plfadebrick5_3088(3136, 1624), 3);
    add_background_object(create_plfadebrick5_3088(3136, 1752), 3);
    add_background_object(create_plfadebrick5_3088(3136, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3136, 1080), 3);
    add_background_object(create_plcavebrick1_3043(4160, 1304), 3);
    add_background_object(create_plcavebrick2_3042(4160, 1272), 3);
    add_background_object(create_plcavebrick3_3041(4256, 1304), 3);
    add_background_object(create_plfadebrick5_3088(4160, -8), 3);
    add_background_object(create_plfadebrick1_3085(4160, 1560), 3);
    add_background_object(create_plfadebrick5_3088(4160, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4160, 1752), 3);
    add_background_object(create_plfadebrick1_3085(4288, 1560), 3);
    add_background_object(create_plfadebrick5_3088(4288, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4288, 1752), 3);
    add_background_object(create_plfadebrick1_3085(4416, 1560), 3);
    add_background_object(create_plfadebrick5_3088(4416, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4416, 1752), 3);
    add_background_object(create_plfadebrick1_3085(4544, 1560), 3);
    add_background_object(create_plfadebrick5_3088(4544, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4544, 1752), 3);
    add_background_object(create_plcavebrick1_3043(4160, 1176), 3);
    add_background_object(create_plcavebrick2_3042(4160, 1176), 3);
    add_background_object(create_plcavebrick3_3041(4256, 1176), 3);
    add_background_object(create_plcavebrick1_3043(4288, 152), 3);
    add_background_object(create_plcavebrick2_3042(4160, 152), 3);
    add_background_object(create_plcavebrick3_3041(4384, 152), 3);
    add_background_object(create_plfadebrick5_3088(4288, -8), 3);
    add_background_object(create_plfadebrick5_3088(4416, -8), 3);
    add_background_object(create_plfadebrick5_3088(4544, -8), 3);
    add_background_object(create_plcavebrick1_3043(4672, 1304), 3);
    add_background_object(create_plcavebrick2_3042(4672, 1304), 3);
    add_background_object(create_plcavebrick3_3041(4768, 1304), 3);
    add_background_object(create_plfadebrick5_3088(4672, -8), 3);
    add_background_object(create_plcavebrick1_3043(4672, 1176), 3);
    add_background_object(create_plcavebrick2_3042(4672, 1176), 3);
    add_background_object(create_plcavebrick3_3041(4768, 1176), 3);
    add_background_object(create_plcavebrick1_3043(4544, 152), 3);
    add_background_object(create_plcavebrick2_3042(4544, 152), 3);
    add_background_object(create_plcavebrick3_3041(4768, 152), 3);
    add_background_object(create_plfadebrick1_3085(4672, 1560), 3);
    add_background_object(create_plfadebrick5_3088(4672, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4672, 1752), 3);
    add_background_object(create_plcavebrick1_3043(4672, 1432), 3);
    add_background_object(create_plcavebrick2_3042(4672, 1432), 3);
    add_background_object(create_plcavebrick3_3041(4768, 1432), 3);
    add_background_object(create_plcavebrick1_3043(4160, 1048), 3);
    add_background_object(create_plcavebrick2_3042(4160, 1048), 3);
    add_background_object(create_plcavebrick3_3041(4256, 1048), 3);
    add_background_object(create_plcavebrick2_3042(4160, 920), 3);
    add_background_object(create_plcavebrick3_3041(4384, 920), 3);
    add_background_object(create_plcavebrick1_3043(4672, 1048), 3);
    add_background_object(create_plcavebrick2_3042(4672, 1048), 3);
    add_background_object(create_plcavebrick3_3041(4768, 1048), 3);
    add_background_object(create_plcavebrick2_3042(4544, 920), 3);
    add_background_object(create_plcavebrick3_3041(4768, 920), 3);
    add_background_object(create_plcavebrick2_3042(288, 408), 3);
    add_background_object(create_plcavebrick5_3040(832, 1528), 3);
    add_background_object(create_plcavebrick6_3045(896, 1528), 3);
    add_background_object(create_plrunestone_3015(2240, 1480), 3);
    add_background_object(create_plrunestone_3015(4552, 1480), 3);
    add_background_object(create_plrunestone_3015(4384, 1480), 3);
    add_background_object(create_plfadebrick2_3086(3264, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3264, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3264, 1080), 3);
    add_background_object(create_plfadebrick2_3086(3392, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3392, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3392, 1080), 3);
    add_background_object(create_plfadebrick2_3086(3520, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3520, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3520, 1080), 3);
    add_background_object(create_plfadebrick2_3086(3904, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3904, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3904, 1080), 3);
    add_background_object(create_plfadebrick2_3086(4032, 1336), 3);
    add_background_object(create_plfadebrick5_3088(4032, 1208), 3);
    add_background_object(create_plfadebrick5_3088(4032, 1080), 3);
    add_background_object(create_plfadebrick2_3086(3648, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3648, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3648, 1080), 3);
    add_background_object(create_plfadebrick2_3086(3776, 1336), 3);
    add_background_object(create_plfadebrick5_3088(3776, 1208), 3);
    add_background_object(create_plfadebrick5_3088(3776, 1080), 3);
    add_background_object(create_plfadebrick5_3088(3904, 952), 3);
    add_background_object(create_plfadebrick5_3088(3904, 824), 3);
    add_background_object(create_plfadebrick5_3088(4032, 952), 3);
    add_background_object(create_plfadebrick5_3088(4032, 824), 3);
    add_background_object(create_plfadebrick5_3088(3904, 696), 3);
    add_background_object(create_plfadebrick5_3088(4032, 696), 3);
    add_background_object(create_plfadebrick5_3088(3904, 568), 3);
    add_background_object(create_plfadebrick5_3088(4032, 568), 3);
    add_background_object(create_plfadebrick1_3085(3264, 1592), 3);
    add_background_object(create_plcavebrick6_3045(3264, 1560), 3);
    add_background_object(create_plfadebrick5_3088(3264, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3264, 1784), 3);
    add_background_object(create_plfadebrick1_3085(3392, 1592), 3);
    add_background_object(create_plfadebrick5_3088(3392, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3392, 1784), 3);
    add_background_object(create_plfadebrick1_3085(3520, 1592), 3);
    add_background_object(create_plfadebrick5_3088(3520, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3520, 1784), 3);
    add_background_object(create_plfadebrick1_3085(3648, 1592), 3);
    add_background_object(create_plfadebrick5_3088(3648, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3648, 1784), 3);
    add_background_object(create_plfadebrick1_3085(3776, 1592), 3);
    add_background_object(create_plfadebrick5_3088(3776, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3776, 1784), 3);
    add_background_object(create_plfadebrick1_3085(3904, 1592), 3);
    add_background_object(create_plfadebrick5_3088(3904, 1656), 3);
    add_background_object(create_plfadebrick5_3088(3904, 1784), 3);
    add_background_object(create_plfadebrick1_3085(4032, 1592), 3);
    add_background_object(create_plfadebrick5_3088(4032, 1656), 3);
    add_background_object(create_plfadebrick5_3088(4032, 1784), 3);
    add_background_object(create_plcavebrick4_3046(4128, 1560), 3);
    add_background_object(create_plcavebrick4_3046(4128, 1400), 3);
    add_background_object(create_plcavebrick6_3045(3264, 1400), 3);
    add_background_object(create_plcavebrick5_3040(560, 1496), 3);
    add_background_object(create_plcavebrick6_3045(592, 1496), 3);
    add_background_object(create_plcavebrick5_3040(528, 1528), 3);
    add_background_object(create_plcavebrick6_3045(592, 1528), 3);
    add_background_object(create_plcavebrick1_3043(800, 1176), 3);
    add_background_object(create_plcavebrick2_3042(800, 1176), 3);
    add_background_object(create_plcavebrick3_3041(896, 1176), 3);
    add_background_object(create_plcavebrick3_3041(448, 1176), 3);
    add_background_object(create_plfadebrick5_3088(896, 984), 3);
    add_background_object(create_plfadebrick5_3088(768, 984), 3);
    add_background_object(create_plcavebrick5_3040(448, 1144), 3);
    add_background_object(create_plcavebrick5_3040(448, 1112), 3);
    add_background_object(create_plcavebrick5_3040(512, 1144), 3);
    add_background_object(create_plcavebrick5_3040(512, 1112), 3);
    add_background_object(create_plcavebrick5_3040(576, 1144), 3);
    add_background_object(create_plcavebrick5_3040(576, 1112), 3);
    add_background_object(create_plcavebrick5_3040(768, 1144), 3);
    add_background_object(create_plcavebrick5_3040(768, 1112), 3);
    add_background_object(create_plcavebrick5_3040(832, 1144), 3);
    add_background_object(create_plcavebrick5_3040(832, 1112), 3);
    add_background_object(create_plcavebrick6_3045(896, 1144), 3);
    add_background_object(create_plcavebrick6_3045(896, 1112), 3);
    add_background_object(create_plfadebrick5_3088(1024, 984), 3);
    add_background_object(create_plfadebrick5_3088(896, 856), 3);
    add_background_object(create_plfadebrick5_3088(768, 856), 3);
    add_background_object(create_plfadebrick5_3088(1024, 856), 3);
    add_background_object(create_plcavebrick4_3046(528, 1496), 3);
    add_background_object(create_plcavebrick4_3046(528, 1528), 3);
    add_background_object(create_plfadebrick5_3088(640, 984), 3);
    add_background_object(create_plcavebrick5_3040(640, 1144), 3);
    add_background_object(create_plcavebrick5_3040(640, 1112), 3);
    add_background_object(create_plcavebrick5_3040(704, 1144), 3);
    add_background_object(create_plcavebrick5_3040(704, 1112), 3);
    add_background_object(create_plfadebrick5_3088(640, 856), 3);
    add_background_object(create_plfadebrick1_3085(704, 1560), 3);
    add_background_object(create_plfadebrick1_3085(704, 1688), 3);
    add_background_object(create_plfadebrick2_3086(704, 1624), 3);
    add_background_object(create_plfadebrick5_3088(704, 1752), 3);
    add_background_object(create_plcavebrick5_3040(800, 1176), 3);
    add_background_object(create_plcavebrick4_3046(768, 1176), 3);
    add_background_object(create_plcavebrick5_3040(416, 1176), 3);
    add_background_object(create_plcavebrick6_3045(480, 1176), 3);
    add_background_object(create_plfadebrick5_3088(4800, 600), 3);
    add_background_object(create_plfadebrick5_3088(4800, 728), 3);
    add_background_object(create_plfadebrick5_3088(4800, 856), 3);
    add_background_object(create_plfadebrick5_3088(4800, 984), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1112), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1240), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1368), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1496), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1624), 3);
    add_background_object(create_plfadebrick5_3088(4800, 1752), 3);
    add_background_object(create_plcavebrick5_3040(560, 1368), 3);
    add_background_object(create_plcavebrick6_3045(592, 1368), 3);
    add_background_object(create_plcavebrick5_3040(528, 1400), 3);
    add_background_object(create_plcavebrick6_3045(592, 1400), 3);
    add_background_object(create_plcavebrick4_3046(528, 1368), 3);
    add_background_object(create_plcavebrick4_3046(528, 1400), 3);
    add_background_object(create_plcavebrick4_3046(800, 1528), 3);
    add_background_object(create_plcavebrick5_3040(560, 1432), 3);
    add_background_object(create_plcavebrick6_3045(592, 1432), 3);
    add_background_object(create_plcavebrick5_3040(528, 1464), 3);
    add_background_object(create_plcavebrick6_3045(592, 1464), 3);
    add_background_object(create_plcavebrick4_3046(528, 1432), 3);
    add_background_object(create_plcavebrick4_3046(528, 1464), 3);
    add_background_object(create_plcavebrick1_3043(3136, 1304), 3);
    add_background_object(create_plcavebrick2_3042(3136, 1304), 3);
    add_background_object(create_plcavebrick6_3045(3232, 1368), 3);
    add_background_object(create_plcavebrick6_3045(3232, 1336), 3);
    add_background_object(create_plfadebrick2_3086(3136, 1240), 3);
    add_background_object(create_plcavebrick5_3040(3136, 1304), 3);
    add_background_object(create_plcavebrick5_3040(3200, 1304), 3);
    add_background_object(create_plcavebrick1_3043(4288, 792), 3);
    add_background_object(create_plcavebrick1_3043(4544, 792), 3);
    add_background_object(create_plcavebrick1_3043(4160, 792), 3);
    add_background_object(create_plcavebrick1_3043(4672, 792), 3);
    add_background_object(create_plcavebrick2_3042(4160, 792), 3);
    add_background_object(create_plcavebrick3_3041(4384, 792), 3);
    add_background_object(create_plcavebrick2_3042(4544, 792), 3);
    add_background_object(create_plcavebrick3_3041(4768, 792), 3);
    add_background_object(create_plcavebrick1_3043(4288, 664), 3);
    add_background_object(create_plcavebrick1_3043(4544, 664), 3);
    add_background_object(create_plcavebrick1_3043(4160, 664), 3);
    add_background_object(create_plcavebrick1_3043(4672, 664), 3);
    add_background_object(create_plcavebrick2_3042(4160, 664), 3);
    add_background_object(create_plcavebrick3_3041(4384, 664), 3);
    add_background_object(create_plcavebrick2_3042(4544, 664), 3);
    add_background_object(create_plcavebrick3_3041(4768, 664), 3);
    add_background_object(create_plcavebrick1_3043(4288, 536), 3);
    add_background_object(create_plcavebrick1_3043(4544, 536), 3);
    add_background_object(create_plcavebrick1_3043(4160, 536), 3);
    add_background_object(create_plcavebrick1_3043(4672, 536), 3);
    add_background_object(create_plcavebrick2_3042(4160, 536), 3);
    add_background_object(create_plcavebrick3_3041(4384, 536), 3);
    add_background_object(create_plcavebrick2_3042(4544, 536), 3);
    add_background_object(create_plcavebrick3_3041(4768, 536), 3);
    add_background_object(create_plcavebrick1_3043(4288, 408), 3);
    add_background_object(create_plcavebrick1_3043(4544, 408), 3);
    add_background_object(create_plcavebrick1_3043(4160, 408), 3);
    add_background_object(create_plcavebrick1_3043(4672, 408), 3);
    add_background_object(create_plcavebrick2_3042(4160, 408), 3);
    add_background_object(create_plcavebrick3_3041(4384, 408), 3);
    add_background_object(create_plcavebrick2_3042(4544, 408), 3);
    add_background_object(create_plcavebrick3_3041(4768, 408), 3);
    add_background_object(create_plcavebrick1_3043(4288, 280), 3);
    add_background_object(create_plcavebrick1_3043(4544, 280), 3);
    add_background_object(create_plcavebrick1_3043(4160, 280), 3);
    add_background_object(create_plcavebrick1_3043(4672, 280), 3);
    add_background_object(create_plcavebrick2_3042(4160, 280), 3);
    add_background_object(create_plcavebrick3_3041(4384, 280), 3);
    add_background_object(create_plcavebrick2_3042(4544, 280), 3);
    add_background_object(create_plcavebrick3_3041(4768, 280), 3);
    add_background_object(create_plfadebrick5_3088(4800, 472), 3);
    add_background_object(create_plfadebrick5_3088(4800, 216), 3);
    add_background_object(create_plfadebrick5_3088(4800, 344), 3);
    add_background_object(create_plfadebrick5_3088(4800, 88), 3);
    add_background_object(create_plfadebrick5_3088(4800, -8), 3);
    add_background_object(create_plfadebrick5_3088(3904, 440), 3);
    add_background_object(create_plfadebrick5_3088(4032, 440), 3);
    add_background_object(create_plfadebrick5_3088(3904, 312), 3);
    add_background_object(create_plfadebrick5_3088(4032, 312), 3);
    add_background_object(create_plfadebrick5_3088(3904, 176), 3);
    add_background_object(create_plfadebrick5_3088(4032, 176), 3);
    add_background_object(create_plfadebrick5_3088(3904, 48), 3);
    add_background_object(create_plfadebrick5_3088(4032, 48), 3);
    add_background_object(create_plfadebrick5_3088(3904, -8), 3);
    add_background_object(create_plfadebrick5_3088(4032, -8), 3);
    add_background_object(create_plcavebrick5_3040(2912, 1448), 3);
    add_background_object(create_plcavebrick5_3040(2976, 1448), 3);
    add_background_object(create_plcavebrick6_3045(3040, 1448), 3);
    add_background_object(create_plcavebrick4_3046(2880, 1448), 3);
    add_background_object(create_plcavebrick5_3040(832, 1304), 3);
    add_background_object(create_plcavebrick4_3046(800, 1304), 3);
    add_background_object(create_plrunestone_3015(2344, 1480), 3);
    add_background_object(create_plfadebrick2_3086(4672, 120), 3);
    add_background_object(create_plfadebrick2_3086(4544, 120), 3);
    add_background_object(create_plfadebrick2_3086(4416, 120), 3);
    add_background_object(create_plfadebrick2_3086(4288, 120), 3);
    add_background_object(create_plfadebrick2_3086(4160, 120), 3);
    add_background_object(create_plfadebrick4_3084(5184, -8), 3);
    add_background_object(create_plfadebrick4_3084(5184, 120), 3);
    add_background_object(create_plcavebrick3_3041(5248, -8), 3);
    add_background_object(create_plcavebrick3_3041(5248, 120), 3);
    add_background_object(create_plfadebrick4_3084(5184, 248), 3);
    add_background_object(create_plfadebrick4_3084(5184, 376), 3);
    add_background_object(create_plcavebrick3_3041(5248, 248), 3);
    add_background_object(create_plcavebrick3_3041(5248, 376), 3);
    add_background_object(create_plfadebrick3_3087(5376, -8), 3);
    add_background_object(create_plcavebrick2_3042(5344, -8), 3);
    add_background_object(create_plfadebrick3_3087(5376, 120), 3);
    add_background_object(create_plcavebrick2_3042(5344, 120), 3);
    add_background_object(create_plfadebrick3_3087(5376, 248), 3);
    add_background_object(create_plcavebrick2_3042(5344, 248), 3);
    add_background_object(create_plfadebrick3_3087(5376, 376), 3);
    add_background_object(create_plcavebrick2_3042(5344, 376), 3);
    add_background_object(create_plfadebrick4_3084(5184, 504), 3);
    add_background_object(create_plfadebrick4_3084(5184, 632), 3);
    add_background_object(create_plcavebrick3_3041(5248, 504), 3);
    add_background_object(create_plcavebrick3_3041(5248, 632), 3);
    add_background_object(create_plfadebrick4_3084(5184, 760), 3);
    add_background_object(create_plfadebrick4_3084(5184, 888), 3);
    add_background_object(create_plcavebrick3_3041(5248, 760), 3);
    add_background_object(create_plcavebrick3_3041(5248, 888), 3);
    add_background_object(create_plfadebrick4_3084(5184, 1016), 3);
    add_background_object(create_plcavebrick3_3041(5248, 1016), 3);
    add_background_object(create_plcavebrick3_3041(5248, 1144), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1272), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1400), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1528), 3);
    add_background_object(create_plcavebrick3_3041(4992, 1528), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1656), 3);
    add_background_object(create_plcavebrick3_3041(4992, 1656), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1784), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1912), 3);
    add_background_object(create_plfadebrick4_3084(4928, 2040), 3);
    add_background_object(create_plcavebrick10_3052(5024, 1720), 3);
    add_background_object(create_plcavebrick13_3089(5024, 1528), 3);
    add_background_object(create_plcavebrick5_3040(5120, 1784), 3);
    add_background_object(create_plcavebrick6_3045(5376, 1816), 3);
    add_background_object(create_plcavebrick5_3040(5184, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5248, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5312, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5376, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5440, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5504, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5568, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5632, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5696, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5760, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5824, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5888, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5952, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6016, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6080, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6144, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6208, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6272, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6336, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6400, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6464, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6528, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6592, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6656, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6720, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6784, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6848, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6912, 1784), 3);
    add_background_object(create_plcavebrick5_3040(6976, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7040, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7104, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7168, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7232, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7296, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7360, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7424, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7488, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7552, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7616, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7680, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7744, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7808, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7872, 1784), 3);
    add_background_object(create_plcavebrick5_3040(7936, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8000, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8064, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8128, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8192, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8256, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8320, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8384, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8448, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8512, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8576, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8640, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8704, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8768, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8832, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8896, 1784), 3);
    add_background_object(create_plcavebrick5_3040(8960, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9024, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9088, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9152, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9216, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9280, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9344, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9408, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9472, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9536, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9600, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9664, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9728, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9792, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9856, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9920, 1784), 3);
    add_background_object(create_plcavebrick5_3040(9984, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10048, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10112, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10176, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10240, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10304, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10368, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10432, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10496, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10560, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10624, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10688, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10752, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10880, 1784), 3);
    add_background_object(create_plcavebrick5_3040(10944, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11008, 1784), 3);
    add_background_object(create_plcavebrick1_3043(4992, 1784), 3);
    add_background_object(create_plcavebrick5_3040(5120, 1816), 3);
    add_background_object(create_plcavebrick5_3040(5184, 1816), 3);
    add_background_object(create_plcavebrick5_3040(5120, 1848), 3);
    add_background_object(create_plcavebrick5_3040(5184, 1848), 3);
    add_background_object(create_plcavebrick5_3040(5248, 1816), 3);
    add_background_object(create_plcavebrick5_3040(5312, 1816), 3);
    add_background_object(create_plcavebrick6_3045(5248, 1848), 3);
    add_background_object(create_plcavebrick6_3045(5120, 1880), 3);
    add_background_object(create_plcavebrick3_3041(4992, 1912), 3);
    add_background_object(create_plcavebrick3_3041(4992, 2040), 3);
    add_background_object(create_plcavebrick5_3040(4992, 1912), 3);
    add_background_object(create_plcavebrick6_3045(5056, 1912), 3);
    add_background_object(create_plcavebrick1_3043(4992, 1400), 3);
    add_background_object(create_plcavebrick1_3043(5120, 1400), 3);
    add_background_object(create_plcavebrick3_3041(5248, 1400), 3);
    add_background_object(create_plcavebrick1_3043(4992, 1272), 3);
    add_background_object(create_plcavebrick1_3043(5120, 1272), 3);
    add_background_object(create_plcavebrick3_3041(5248, 1272), 3);
    add_background_object(create_plfadebrick5_3088(4928, 632), 3);
    add_background_object(create_plfadebrick5_3088(4928, 760), 3);
    add_background_object(create_plfadebrick5_3088(4928, 888), 3);
    add_background_object(create_plfadebrick5_3088(4928, 1016), 3);
    add_background_object(create_plfadebrick5_3088(4928, 504), 3);
    add_background_object(create_plfadebrick5_3088(4928, 248), 3);
    add_background_object(create_plfadebrick5_3088(4928, 376), 3);
    add_background_object(create_plfadebrick5_3088(4928, 120), 3);
    add_background_object(create_plfadebrick5_3088(5056, 632), 3);
    add_background_object(create_plfadebrick5_3088(5056, 760), 3);
    add_background_object(create_plfadebrick5_3088(5056, 888), 3);
    add_background_object(create_plfadebrick5_3088(5056, 1016), 3);
    add_background_object(create_plfadebrick5_3088(5056, 504), 3);
    add_background_object(create_plfadebrick5_3088(5056, 248), 3);
    add_background_object(create_plfadebrick5_3088(5056, 376), 3);
    add_background_object(create_plfadebrick5_3088(5056, 120), 3);
    add_background_object(create_plfadebrick5_3088(4928, -8), 3);
    add_background_object(create_plfadebrick5_3088(5056, -8), 3);
    add_background_object(create_plfadebrick4_3084(5952, -8), 3);
    add_background_object(create_plfadebrick4_3084(5952, 120), 3);
    add_background_object(create_plcavebrick3_3041(6016, -8), 3);
    add_background_object(create_plcavebrick3_3041(6016, 120), 3);
    add_background_object(create_plfadebrick4_3084(5952, 248), 3);
    add_background_object(create_plfadebrick4_3084(5952, 376), 3);
    add_background_object(create_plcavebrick3_3041(6016, 248), 3);
    add_background_object(create_plcavebrick3_3041(6016, 376), 3);
    add_background_object(create_plfadebrick3_3087(6144, -8), 3);
    add_background_object(create_plcavebrick2_3042(6112, -8), 3);
    add_background_object(create_plfadebrick3_3087(6144, 120), 3);
    add_background_object(create_plcavebrick2_3042(6112, 120), 3);
    add_background_object(create_plfadebrick3_3087(6144, 248), 3);
    add_background_object(create_plcavebrick2_3042(6112, 248), 3);
    add_background_object(create_plfadebrick3_3087(6144, 376), 3);
    add_background_object(create_plcavebrick2_3042(6112, 376), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1784), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1912), 3);
    add_background_object(create_plcavebrick2_3042(11424, 1912), 3);
    add_background_object(create_plfadebrick3_3087(11456, 2040), 3);
    add_background_object(create_plcavebrick2_3042(11424, 2040), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1400), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1528), 3);
    add_background_object(create_plcavebrick2_3042(11424, 1528), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1656), 3);
    add_background_object(create_plcavebrick2_3042(11424, 1656), 3);
    add_background_object(create_plfadebrick3_3087(11456, 1272), 3);
    add_background_object(create_plfadebrick3_3087(11200, 888), 3);
    add_background_object(create_plfadebrick3_3087(11200, 1016), 3);
    add_background_object(create_plcavebrick2_3042(11168, 888), 3);
    add_background_object(create_plcavebrick2_3042(11168, 1016), 3);
    add_background_object(create_plfadebrick3_3087(11200, 1144), 3);
    add_background_object(create_plcavebrick2_3042(11168, 1144), 3);
    add_background_object(create_plfadebrick5_3088(11264, 888), 3);
    add_background_object(create_plfadebrick5_3088(11264, 1016), 3);
    add_background_object(create_plfadebrick5_3088(11264, 1144), 3);
    add_background_object(create_plcavebrick5_3040(11072, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11136, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11200, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11264, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11072, 1816), 3);
    add_background_object(create_plcavebrick5_3040(11136, 1816), 3);
    add_background_object(create_plcavebrick5_3040(11200, 1848), 3);
    add_background_object(create_plcavebrick5_3040(11264, 1848), 3);
    add_background_object(create_plcavebrick5_3040(11200, 1816), 3);
    add_background_object(create_plcavebrick5_3040(11264, 1816), 3);
    add_background_object(create_plcavebrick1_3043(11328, 1784), 3);
    add_background_object(create_plcavebrick5_3040(11392, 1912), 3);
    add_background_object(create_plcavebrick4_3046(11040, 1816), 3);
    add_background_object(create_plcavebrick4_3046(11168, 1848), 3);
    add_background_object(create_plcavebrick4_3046(11296, 1880), 3);
    add_background_object(create_plcavebrick4_3046(11360, 1912), 3);
    add_background_object(create_plfadebrick3_3087(11200, 504), 3);
    add_background_object(create_plfadebrick3_3087(11200, 632), 3);
    add_background_object(create_plcavebrick2_3042(11168, 504), 3);
    add_background_object(create_plcavebrick2_3042(11168, 632), 3);
    add_background_object(create_plfadebrick3_3087(11200, 760), 3);
    add_background_object(create_plcavebrick2_3042(11168, 760), 3);
    add_background_object(create_plfadebrick5_3088(11264, 504), 3);
    add_background_object(create_plfadebrick5_3088(11264, 632), 3);
    add_background_object(create_plfadebrick5_3088(11264, 760), 3);
    add_background_object(create_plcavebrick9_3051(11360, 1720), 3);
    add_background_object(create_plcavebrick14_3090(11360, 1528), 3);
    add_background_object(create_plcavebrick1_3043(11200, 1400), 3);
    add_background_object(create_plcavebrick1_3043(11328, 1400), 3);
    add_background_object(create_plcavebrick1_3043(11200, 1272), 3);
    add_background_object(create_plcavebrick1_3043(11328, 1272), 3);
    add_background_object(create_plcavebrick2_3042(11168, 1272), 3);
    add_background_object(create_plcavebrick2_3042(11168, 1400), 3);
    add_background_object(create_plfadebrick5_3088(11392, 888), 3);
    add_background_object(create_plfadebrick5_3088(11392, 1016), 3);
    add_background_object(create_plfadebrick5_3088(11392, 1144), 3);
    add_background_object(create_plfadebrick5_3088(11392, 504), 3);
    add_background_object(create_plfadebrick5_3088(11392, 632), 3);
    add_background_object(create_plfadebrick5_3088(11392, 760), 3);
    add_background_object(create_plfadebrick3_3087(11200, 120), 3);
    add_background_object(create_plfadebrick3_3087(11200, 248), 3);
    add_background_object(create_plcavebrick2_3042(11168, 120), 3);
    add_background_object(create_plcavebrick2_3042(11168, 248), 3);
    add_background_object(create_plfadebrick3_3087(11200, 376), 3);
    add_background_object(create_plcavebrick2_3042(11168, 376), 3);
    add_background_object(create_plfadebrick5_3088(11264, 120), 3);
    add_background_object(create_plfadebrick5_3088(11264, 248), 3);
    add_background_object(create_plfadebrick5_3088(11264, 376), 3);
    add_background_object(create_plfadebrick5_3088(11392, 120), 3);
    add_background_object(create_plfadebrick5_3088(11392, 248), 3);
    add_background_object(create_plfadebrick5_3088(11392, 376), 3);
    add_background_object(create_plfadebrick3_3087(11200, -8), 3);
    add_background_object(create_plcavebrick2_3042(11168, -8), 3);
    add_background_object(create_plfadebrick5_3088(11264, -8), 3);
    add_background_object(create_plfadebrick5_3088(11392, -8), 3);
    add_background_object(create_plfadebrick5_3088(5440, 376), 3);
    add_background_object(create_plfadebrick5_3088(5568, 376), 3);
    add_background_object(create_plfadebrick5_3088(5696, 376), 3);
    add_background_object(create_plfadebrick5_3088(5824, 376), 3);
    add_background_object(create_plfadebrick5_3088(5440, 248), 3);
    add_background_object(create_plfadebrick5_3088(5568, 248), 3);
    add_background_object(create_plfadebrick5_3088(5696, 248), 3);
    add_background_object(create_plfadebrick5_3088(5824, 248), 3);
    add_background_object(create_plfadebrick5_3088(5440, 120), 3);
    add_background_object(create_plfadebrick5_3088(5568, 120), 3);
    add_background_object(create_plfadebrick5_3088(5696, 120), 3);
    add_background_object(create_plfadebrick5_3088(5824, 120), 3);
    add_background_object(create_plfadebrick5_3088(5440, -8), 3);
    add_background_object(create_plfadebrick5_3088(5568, -8), 3);
    add_background_object(create_plfadebrick5_3088(5696, -8), 3);
    add_background_object(create_plfadebrick5_3088(5824, -8), 3);
    add_background_object(create_plfadebrick3_3087(5376, 504), 3);
    add_background_object(create_plcavebrick2_3042(5344, 504), 3);
    add_background_object(create_plfadebrick3_3087(5376, 632), 3);
    add_background_object(create_plcavebrick2_3042(5344, 632), 3);
    add_background_object(create_plfadebrick3_3087(5376, 760), 3);
    add_background_object(create_plcavebrick2_3042(5344, 760), 3);
    add_background_object(create_plfadebrick3_3087(5376, 888), 3);
    add_background_object(create_plcavebrick2_3042(5344, 888), 3);
    add_background_object(create_plfadebrick4_3084(5952, 504), 3);
    add_background_object(create_plfadebrick4_3084(5952, 632), 3);
    add_background_object(create_plcavebrick3_3041(6016, 504), 3);
    add_background_object(create_plcavebrick3_3041(6016, 632), 3);
    add_background_object(create_plfadebrick4_3084(5952, 760), 3);
    add_background_object(create_plfadebrick4_3084(5952, 888), 3);
    add_background_object(create_plcavebrick3_3041(6016, 760), 3);
    add_background_object(create_plcavebrick3_3041(6016, 888), 3);
    add_background_object(create_plfadebrick3_3087(6144, 504), 3);
    add_background_object(create_plcavebrick2_3042(6112, 504), 3);
    add_background_object(create_plfadebrick3_3087(6144, 632), 3);
    add_background_object(create_plcavebrick2_3042(6112, 632), 3);
    add_background_object(create_plfadebrick3_3087(6144, 760), 3);
    add_background_object(create_plcavebrick2_3042(6112, 760), 3);
    add_background_object(create_plfadebrick3_3087(6144, 888), 3);
    add_background_object(create_plcavebrick2_3042(6112, 888), 3);
    add_background_object(create_plfadebrick5_3088(5440, 888), 3);
    add_background_object(create_plfadebrick5_3088(5568, 888), 3);
    add_background_object(create_plfadebrick5_3088(5696, 888), 3);
    add_background_object(create_plfadebrick5_3088(5824, 888), 3);
    add_background_object(create_plfadebrick5_3088(5440, 760), 3);
    add_background_object(create_plfadebrick5_3088(5568, 760), 3);
    add_background_object(create_plfadebrick5_3088(5696, 760), 3);
    add_background_object(create_plfadebrick5_3088(5824, 760), 3);
    add_background_object(create_plfadebrick5_3088(5440, 632), 3);
    add_background_object(create_plfadebrick5_3088(5568, 632), 3);
    add_background_object(create_plfadebrick5_3088(5696, 632), 3);
    add_background_object(create_plfadebrick5_3088(5824, 632), 3);
    add_background_object(create_plfadebrick5_3088(5440, 504), 3);
    add_background_object(create_plfadebrick5_3088(5568, 504), 3);
    add_background_object(create_plfadebrick5_3088(5696, 504), 3);
    add_background_object(create_plfadebrick5_3088(5824, 504), 3);
    add_background_object(create_plfadebrick5_3088(6208, 888), 3);
    add_background_object(create_plfadebrick5_3088(6336, 888), 3);
    add_background_object(create_plfadebrick5_3088(6464, 888), 3);
    add_background_object(create_plfadebrick5_3088(6592, 888), 3);
    add_background_object(create_plfadebrick5_3088(6208, 760), 3);
    add_background_object(create_plfadebrick5_3088(6336, 760), 3);
    add_background_object(create_plfadebrick5_3088(6464, 760), 3);
    add_background_object(create_plfadebrick5_3088(6592, 760), 3);
    add_background_object(create_plfadebrick5_3088(6208, 632), 3);
    add_background_object(create_plfadebrick5_3088(6336, 632), 3);
    add_background_object(create_plfadebrick5_3088(6208, 504), 3);
    add_background_object(create_plfadebrick5_3088(6336, 504), 3);
    add_background_object(create_plfadebrick5_3088(6208, 376), 3);
    add_background_object(create_plfadebrick5_3088(6336, 376), 3);
    add_background_object(create_plfadebrick5_3088(6208, 248), 3);
    add_background_object(create_plfadebrick5_3088(6336, 248), 3);
    add_background_object(create_plfadebrick5_3088(6208, 120), 3);
    add_background_object(create_plfadebrick5_3088(6336, 120), 3);
    add_background_object(create_plfadebrick5_3088(6208, -8), 3);
    add_background_object(create_plfadebrick5_3088(6336, -8), 3);
    add_background_object(create_plfadebrick5_3088(6720, 888), 3);
    add_background_object(create_plfadebrick5_3088(6848, 888), 3);
    add_background_object(create_plfadebrick5_3088(6976, 888), 3);
    add_background_object(create_plfadebrick5_3088(7104, 888), 3);
    add_background_object(create_plfadebrick5_3088(6720, 760), 3);
    add_background_object(create_plfadebrick5_3088(6848, 760), 3);
    add_background_object(create_plfadebrick5_3088(6976, 760), 3);
    add_background_object(create_plfadebrick5_3088(7104, 760), 3);
    add_background_object(create_plfadebrick5_3088(7232, 888), 3);
    add_background_object(create_plfadebrick5_3088(7360, 888), 3);
    add_background_object(create_plfadebrick5_3088(7488, 888), 3);
    add_background_object(create_plfadebrick5_3088(7232, 760), 3);
    add_background_object(create_plfadebrick5_3088(7360, 760), 3);
    add_background_object(create_plfadebrick5_3088(7488, 760), 3);
    add_background_object(create_plfadebrick5_3088(7616, 888), 3);
    add_background_object(create_plfadebrick5_3088(7744, 888), 3);
    add_background_object(create_plfadebrick5_3088(7872, 888), 3);
    add_background_object(create_plfadebrick5_3088(7616, 760), 3);
    add_background_object(create_plfadebrick5_3088(7744, 760), 3);
    add_background_object(create_plfadebrick5_3088(7872, 760), 3);
    add_background_object(create_plfadebrick5_3088(8000, 888), 3);
    add_background_object(create_plfadebrick5_3088(8128, 888), 3);
    add_background_object(create_plfadebrick5_3088(8256, 888), 3);
    add_background_object(create_plfadebrick5_3088(8000, 760), 3);
    add_background_object(create_plfadebrick5_3088(8128, 760), 3);
    add_background_object(create_plfadebrick5_3088(8256, 760), 3);
    add_background_object(create_plfadebrick5_3088(8384, 888), 3);
    add_background_object(create_plfadebrick5_3088(8512, 888), 3);
    add_background_object(create_plfadebrick5_3088(8384, 760), 3);
    add_background_object(create_plfadebrick5_3088(8512, 760), 3);
    add_background_object(create_plfadebrick5_3088(8640, 888), 3);
    add_background_object(create_plfadebrick5_3088(8768, 888), 3);
    add_background_object(create_plfadebrick5_3088(8896, 888), 3);
    add_background_object(create_plfadebrick5_3088(8640, 760), 3);
    add_background_object(create_plfadebrick5_3088(8768, 760), 3);
    add_background_object(create_plfadebrick5_3088(8896, 760), 3);
    add_background_object(create_plfadebrick5_3088(9024, 888), 3);
    add_background_object(create_plfadebrick5_3088(9024, 760), 3);
    add_background_object(create_plfadebrick5_3088(9152, 888), 3);
    add_background_object(create_plfadebrick5_3088(9280, 888), 3);
    add_background_object(create_plfadebrick5_3088(9408, 888), 3);
    add_background_object(create_plfadebrick5_3088(9152, 760), 3);
    add_background_object(create_plfadebrick5_3088(9280, 760), 3);
    add_background_object(create_plfadebrick5_3088(9408, 760), 3);
    add_background_object(create_plfadebrick5_3088(9536, 888), 3);
    add_background_object(create_plfadebrick5_3088(9536, 760), 3);
    add_background_object(create_plfadebrick5_3088(9664, 888), 3);
    add_background_object(create_plfadebrick5_3088(9792, 888), 3);
    add_background_object(create_plfadebrick5_3088(9920, 888), 3);
    add_background_object(create_plfadebrick5_3088(9664, 760), 3);
    add_background_object(create_plfadebrick5_3088(9792, 760), 3);
    add_background_object(create_plfadebrick5_3088(9920, 760), 3);
    add_background_object(create_plfadebrick5_3088(10048, 888), 3);
    add_background_object(create_plfadebrick5_3088(10176, 888), 3);
    add_background_object(create_plfadebrick5_3088(10304, 888), 3);
    add_background_object(create_plfadebrick5_3088(10048, 760), 3);
    add_background_object(create_plfadebrick5_3088(10176, 760), 3);
    add_background_object(create_plfadebrick5_3088(10304, 760), 3);
    add_background_object(create_plfadebrick5_3088(10432, 888), 3);
    add_background_object(create_plfadebrick5_3088(10560, 888), 3);
    add_background_object(create_plfadebrick5_3088(10432, 760), 3);
    add_background_object(create_plfadebrick5_3088(10560, 760), 3);
    add_background_object(create_plfadebrick5_3088(10688, 888), 3);
    add_background_object(create_plfadebrick5_3088(10816, 888), 3);
    add_background_object(create_plfadebrick5_3088(10688, 760), 3);
    add_background_object(create_plfadebrick5_3088(10816, 760), 3);
    add_background_object(create_plcavebrick3_3041(11008, 888), 3);
    add_background_object(create_plfadebrick4_3084(10944, 888), 3);
    add_background_object(create_plfadebrick4_3084(10944, 760), 3);
    add_background_object(create_plcavebrick3_3041(11008, 760), 3);
    add_background_object(create_plfadebrick5_3088(10688, 632), 3);
    add_background_object(create_plfadebrick5_3088(10816, 632), 3);
    add_background_object(create_plfadebrick5_3088(10688, 504), 3);
    add_background_object(create_plfadebrick5_3088(10816, 504), 3);
    add_background_object(create_plcavebrick3_3041(11008, 632), 3);
    add_background_object(create_plfadebrick4_3084(10944, 632), 3);
    add_background_object(create_plfadebrick4_3084(10944, 504), 3);
    add_background_object(create_plcavebrick3_3041(11008, 504), 3);
    add_background_object(create_plfadebrick5_3088(10688, 376), 3);
    add_background_object(create_plfadebrick5_3088(10816, 376), 3);
    add_background_object(create_plfadebrick5_3088(10688, 248), 3);
    add_background_object(create_plfadebrick5_3088(10816, 248), 3);
    add_background_object(create_plcavebrick3_3041(11008, 376), 3);
    add_background_object(create_plfadebrick4_3084(10944, 376), 3);
    add_background_object(create_plfadebrick4_3084(10944, 248), 3);
    add_background_object(create_plcavebrick3_3041(11008, 248), 3);
    add_background_object(create_plfadebrick5_3088(10688, 120), 3);
    add_background_object(create_plfadebrick5_3088(10816, 120), 3);
    add_background_object(create_plfadebrick5_3088(10688, -8), 3);
    add_background_object(create_plfadebrick5_3088(10816, -8), 3);
    add_background_object(create_plcavebrick3_3041(11008, 120), 3);
    add_background_object(create_plfadebrick4_3084(10944, 120), 3);
    add_background_object(create_plfadebrick4_3084(10944, -8), 3);
    add_background_object(create_plcavebrick3_3041(11008, -8), 3);
    add_background_object(create_plcavebrick5_3040(10816, 1784), 3);
    add_background_object(create_plfadebrick4_3084(4928, 1144), 3);
    add_background_object(create_plcavebrick1_3043(4992, 1144), 3);
    add_background_object(create_plcavebrick1_3043(5120, 1144), 3);
    add_object(create_gimmickspinballchain_3053(2756, -292), 3);
    add_object(create_gimmickspinballchain2_3054(2780, -292), 3);
    add_object(create_gimmickspinballchain3_3055(2756, -268), 3);
    add_object(create_gimmickspinballchain4_3056(2780, -268), 3);
    add_object(create_playerstartingpoint_375(29, 453), 3);
    add_object(create_enemysleepgas_2911(-205, 1093), 3);
    add_object(create_gimmickbridgelog_2354(-440, 904), 3);
    add_object(create_gimmickbridge12logs_370(-520, 760), 3);
    add_object(create_objectcyclonetop_2986(-504, 904), 3);
    add_object(create_objecttimegatepiece_2989(-343, 1337), 3);
    add_object(create_layerchangeswitch_421(2704, -176), 3);
    add_object(create_enemyterreonleftshoulder_3004(1180, 1532), 3);
    add_object(create_enemyterreonrightshoulder_3005(1228, 1532), 3);
    add_object(create_enemyterreonleftleg_3006(1163, 1526), 3);
    add_object(create_enemyterreonrightleg_3007(1244, 1526), 3);
    add_object(create_enemyterreon_3008(1203, 1526), 3);
    add_object(create_effectterreonwarning_3009(1204, 1472), 3);
    add_object(create_layerchangeswitch2_1255(2504, -160), 3);
    add_object(create_breakableplrock_3010(-440, 1464), 3);
    add_object(create_gimmickspinball_1191(2712, -280), 3);
    add_object(create_gimmickhangingidlesensor_758(553, -104), 3);
    add_object(create_objecttimegate_2988(4217, 1496), 3);
    add_object(create_objecttimegatepiece_2989(4241, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4249, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4257, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4265, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4273, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4281, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4289, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4297, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4305, 1497), 3);
    add_object(create_objecttimegatepiece_2989(4313, 1497), 3);
    add_object(create_hazardgiantsword_3066(112, 872), 3);
    add_object(create_gimmickbowarrow_3002(2576, -264), 3);
    add_object(create_objectvanishingblock_3057(-416, 1336), 3);
    add_object(create_enemyterreonleftshoulder_3004(1764, 1628), 3);
    add_object(create_enemyterreonrightshoulder_3005(1812, 1628), 3);
    add_object(create_enemyterreonleftleg_3006(1747, 1622), 3);
    add_object(create_enemyterreonrightleg_3007(1828, 1622), 3);
    add_object(create_enemyterreon_3008(1787, 1622), 3);
    add_object(create_effectterreonwarning_3009(1788, 1568), 3);
    add_object(create_monitorcrystals_341(848, 1496), 3);
    add_object(create_monitorcrystals_341(1520, 1624), 3);
    add_object(create_monitorcrystals_341(2032, 1624), 3);
    add_object(create_monitorcrystals_341(1648, 1656), 3);
    add_object(create_monitorcrystals_341(1904, 1656), 3);
    add_object(create_objectcyclonetop_2986(2304, 1528), 3);
    add_object(create_objectstonedoor1_3016(4432, 1512), 3);
    add_object(create_objectstonedoor2_3019(4527, 1512), 3);
    add_object(create_gimmickhangingidleswitch_1273(4481, 208), 3);
    add_object(create_enemyobelisk_3058(-340, 1636), 3);
    add_object(create_objectstonedoor3_3017(2848, 1224), 3);
    add_object(create_objectstonedoor4_3018(2879, 1224), 3);
    add_object(create_objecttimegate_2988(3249, 1504), 3);
    add_object(create_objecttimegatepiece_2989(3273, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3281, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3289, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3297, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3305, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3313, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3321, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3329, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3337, 1505), 3);
    add_object(create_objecttimegatepiece_2989(3345, 1505), 3);
    add_object(create_hazardspikesup_968(3296, 1560), 3);
    add_object(create_hazardspikesup_968(3328, 1560), 3);
    add_object(create_hazardspikesup_968(3360, 1560), 3);
    add_object(create_hazardspikesup_968(3392, 1560), 3);
    add_object(create_hazardspikesup_968(3424, 1560), 3);
    add_object(create_hazardspikesup_968(3456, 1560), 3);
    add_object(create_hazardspikesup_968(3488, 1560), 3);
    add_object(create_hazardspikesup_968(3520, 1560), 3);
    add_object(create_hazardspikesup_968(3552, 1560), 3);
    add_object(create_hazardspikesup_968(3584, 1560), 3);
    add_object(create_hazardspikesup_968(3616, 1560), 3);
    add_object(create_hazardspikesup_968(3648, 1560), 3);
    add_object(create_hazardspikesup_968(3680, 1560), 3);
    add_object(create_hazardspikesup_968(3712, 1560), 3);
    add_object(create_hazardspikesup_968(3744, 1560), 3);
    add_object(create_hazardspikesup_968(3776, 1560), 3);
    add_object(create_hazardspikesup_968(3808, 1560), 3);
    add_object(create_hazardspikesup_968(3840, 1560), 3);
    add_object(create_hazardspikesup_968(3872, 1560), 3);
    add_object(create_hazardspikesup_968(3904, 1560), 3);
    add_object(create_hazardspikesup_968(3936, 1560), 3);
    add_object(create_hazardspikesup_968(3968, 1560), 3);
    add_object(create_hazardspikesup_968(4000, 1560), 3);
    add_object(create_hazardspikesup_968(4032, 1560), 3);
    add_object(create_hazardspikesup_968(4064, 1560), 3);
    add_object(create_hazardspikesup_968(4096, 1560), 3);
    add_object(create_hazardspikesdown_2468(3296, 1400), 3);
    add_object(create_hazardspikesdown_2468(3328, 1400), 3);
    add_object(create_hazardspikesdown_2468(3360, 1400), 3);
    add_object(create_hazardspikesdown_2468(3392, 1400), 3);
    add_object(create_hazardspikesdown_2468(3424, 1400), 3);
    add_object(create_hazardspikesdown_2468(3456, 1400), 3);
    add_object(create_hazardspikesdown_2468(3488, 1400), 3);
    add_object(create_hazardspikesdown_2468(3520, 1400), 3);
    add_object(create_hazardspikesdown_2468(3552, 1400), 3);
    add_object(create_hazardspikesdown_2468(3584, 1400), 3);
    add_object(create_hazardspikesdown_2468(3616, 1400), 3);
    add_object(create_hazardspikesdown_2468(3648, 1400), 3);
    add_object(create_hazardspikesdown_2468(3680, 1400), 3);
    add_object(create_hazardspikesdown_2468(3712, 1400), 3);
    add_object(create_hazardspikesdown_2468(3744, 1400), 3);
    add_object(create_hazardspikesdown_2468(3776, 1400), 3);
    add_object(create_hazardspikesdown_2468(3808, 1400), 3);
    add_object(create_hazardspikesdown_2468(3840, 1400), 3);
    add_object(create_hazardspikesdown_2468(3872, 1400), 3);
    add_object(create_hazardspikesdown_2468(3904, 1400), 3);
    add_object(create_hazardspikesdown_2468(3936, 1400), 3);
    add_object(create_hazardspikesdown_2468(3968, 1400), 3);
    add_object(create_hazardspikesdown_2468(4000, 1400), 3);
    add_object(create_hazardspikesdown_2468(4032, 1400), 3);
    add_object(create_hazardspikesdown_2468(4064, 1400), 3);
    add_object(create_hazardspikesdown_2468(4096, 1400), 3);
    add_object(create_hazardgiantsword_3066(400, 552), 3);
    add_object(create_yellowspringup_451(496, 1560), 3);
    add_object(create_objectcrystal_296(3477, 1498), 3);
    add_object(create_objectcrystal_296(3517, 1498), 3);
    add_object(create_objectcrystal_296(3557, 1498), 3);
    add_object(create_objectcrystal_296(3597, 1498), 3);
    add_object(create_objectcrystal_296(3637, 1498), 3);
    add_object(create_objectcrystal_296(3677, 1498), 3);
    add_object(create_objectcrystal_296(3717, 1498), 3);
    add_object(create_objectcrystal_296(3757, 1498), 3);
    add_object(create_objectcrystal_296(3797, 1498), 3);
    add_object(create_objectcrystal_296(3837, 1498), 3);
    add_object(create_objectcrystal_296(3877, 1498), 3);
    add_object(create_objectcrystal_296(3917, 1498), 3);
    add_object(create_objecttimegate_2988(4481, 864), 3);
    add_object(create_objecttimegatepiece_2989(4505, 865), 3);
    add_object(create_objecttimegatepiece_2989(4513, 865), 3);
    add_object(create_objecttimegatepiece_2989(4521, 865), 3);
    add_object(create_objecttimegatepiece_2989(4529, 865), 3);
    add_object(create_objecttimegatepiece_2989(4537, 865), 3);
    add_object(create_objecttimegatepiece_2989(4545, 865), 3);
    add_object(create_objecttimegatepiece_2989(4553, 865), 3);
    add_object(create_objecttimegatepiece_2989(4561, 865), 3);
    add_object(create_objecttimegatepiece_2989(4569, 865), 3);
    add_object(create_objecttimegatepiece_2989(4577, 865), 3);
    add_object(create_monitorrings_424(2960, 1416), 3);
    add_object(create_objectcrystal_296(301, 1378), 3);
    add_object(create_objectcrystal_296(333, 1410), 3);
    add_object(create_objectcrystal_296(365, 1442), 3);
    add_object(create_objectcrystal_296(397, 1474), 3);
    add_object(create_objectcrystal_296(429, 1506), 3);
    add_object(create_objectcrystal_296(581, 1338), 3);
    add_object(create_objectcrystal_296(565, 1322), 3);
    add_object(create_objectcrystal_296(597, 1322), 3);
    add_object(create_objectcrystal_296(597, 1298), 3);
    add_object(create_objectcrystal_296(565, 1298), 3);
    add_object(create_objectcrystal_296(581, 1282), 3);
    add_object(create_bossholodragonclaw_3091(5248, 2224), 3);
    add_object(create_bossholodragonclaw_3091(5312, 2224), 3);
    add_object(create_bossholodragonclaw_3091(5376, 2224), 3);
    add_object(create_objecttimegate_2988(5361, 1584), 3);
    add_object(create_objecttimegatepiece_2989(5385, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5393, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5401, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5409, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5417, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5425, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5433, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5441, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5449, 1585), 3);
    add_object(create_objecttimegatepiece_2989(5457, 1585), 3);
    add_object(create_objecttimegate_2988(11081, 1584), 3);
    add_object(create_objecttimegatepiece_2989(11105, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11113, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11121, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11129, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11137, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11145, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11153, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11161, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11169, 1585), 3);
    add_object(create_objecttimegatepiece_2989(11177, 1585), 3);
    add_object(create_objecttimegate_2988(6513, 1600), 3);
    add_object(create_objecttimegatepiece_2989(6537, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6545, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6553, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6561, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6569, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6577, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6585, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6593, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6601, 1601), 3);
    add_object(create_objecttimegatepiece_2989(6609, 1601), 3);
    add_object(create_objecttimegate_2988(7473, 1600), 3);
    add_object(create_objecttimegatepiece_2989(7497, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7505, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7513, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7521, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7529, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7537, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7545, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7553, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7561, 1601), 3);
    add_object(create_objecttimegatepiece_2989(7569, 1601), 3);
    add_object(create_objecttimegate_2988(8817, 1600), 3);
    add_object(create_objecttimegatepiece_2989(8841, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8849, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8857, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8865, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8873, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8881, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8889, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8897, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8905, 1601), 3);
    add_object(create_objecttimegatepiece_2989(8913, 1601), 3);
    add_object(create_objecttimegate_2988(9969, 1600), 3);
    add_object(create_objecttimegatepiece_2989(9993, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10001, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10009, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10017, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10025, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10033, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10041, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10049, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10057, 1601), 3);
    add_object(create_objecttimegatepiece_2989(10065, 1601), 3);
    add_object(create_bossholodragonlaser_3068(5521, 2264), 3);
    add_object(create_bossholodragonhitspot1_3092(6320, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6400, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6480, 1616), 3);
    add_object(create_bossholodragonhitspot2_3093(6360, 1640), 3);
    add_object(create_bossholodragonhitspot3_3094(6400, 1688), 3);
    add_object(create_bossholodragonhitspot1_3092(6560, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6640, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6720, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6800, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6880, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(6960, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7040, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7120, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7200, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7280, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7360, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7440, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7520, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7600, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7680, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7760, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7840, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(7928, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8016, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8120, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8224, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8328, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8432, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8536, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8640, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8744, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8848, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(8952, 1616), 3);
    add_object(create_bossholodragonhitspot1_3092(9056, 1616), 3);
    add_object(create_bossholodragonhitspot2_3093(6440, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6520, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6600, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6680, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6760, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6840, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(6920, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7000, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7080, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7160, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7240, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7320, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7400, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7480, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7560, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7640, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7720, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7800, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7880, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(7968, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8064, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8168, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8272, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8376, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8480, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8584, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8688, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8792, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(8896, 1640), 3);
    add_object(create_bossholodragonhitspot2_3093(9000, 1640), 3);
    add_object(create_bossholodragonhitspot3_3094(6480, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6560, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6640, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6720, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6800, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6880, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(6960, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7040, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7120, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7200, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7280, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7360, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7440, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7520, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7600, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7680, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7760, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7840, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(7920, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8008, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8112, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8216, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8320, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8424, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8528, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8632, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8736, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8840, 1688), 3);
    add_object(create_bossholodragonhitspot3_3094(8944, 1688), 3);
    add_object(create_bossholodragoneye2_3095(5726, 2273), 3);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 3);
    add_object(create_npcpangu_3096(6072, 2277), 3);
    add_object(create_npchologram2_3097(6051, 2283), 3);
    add_object(create_npcpanguleftarm_3098(6105, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6115, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6125, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6135, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6145, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6155, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6165, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6175, 2274), 3);
    add_object(create_npcpanguleftarm_3098(6185, 2274), 3);
    add_object(create_npcpangurightarm_3099(6105, 2282), 3);
    add_object(create_npcpangurightarm_3099(6115, 2282), 3);
    add_object(create_npcpangurightarm_3099(6125, 2282), 3);
    add_object(create_npcpangurightarm_3099(6135, 2282), 3);
    add_object(create_npcpangurightarm_3099(6145, 2282), 3);
    add_object(create_npcpangurightarm_3099(6155, 2282), 3);
    add_object(create_npcpangurightarm_3099(6165, 2282), 3);
    add_object(create_npcpangurightarm_3099(6175, 2282), 3);
    add_object(create_npcpangurightarm_3099(6185, 2282), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plfadebrick1_3085(448, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4160, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4288, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4416, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4544, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4672, 1560), 4);
    add_background_object(create_plfadebrick1_3085(4032, 1592), 4);
    add_background_object(create_plcavebrick4_3046(4128, 1560), 4);
    add_background_object(create_plfadebrick1_3085(3264, 1592), 4);
    add_background_object(create_plfadebrick1_3085(3392, 1592), 4);
    add_background_object(create_plfadebrick1_3085(3520, 1592), 4);
    add_background_object(create_plfadebrick1_3085(3648, 1592), 4);
    add_background_object(create_plfadebrick1_3085(3776, 1592), 4);
    add_background_object(create_plfadebrick1_3085(3904, 1592), 4);
    add_object(create_effectwarning_1529(5404, 1760), 4);
    add_object(create_effectwarning_1529(5404, 1704), 4);
    add_object(create_effectwarning_1529(5404, 1648), 4);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_2468(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4448, 1591), 5);
    add_object(create_cameralimitbossleft_438(4136, 1448), 5);
    add_object(create_cameralimitbossright_439(4719, 1440), 5);
    add_object(create_cameralimitbosstop_440(4488, 136), 5);
    add_object(create_cameratriggerboss_441(536, 56), 5);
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
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_3100(-432, 248), 5);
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
    add_object(create_dialogdata_3101(-132, 472), 6);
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
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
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
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_55, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_55, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_55, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_55, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_55, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_55, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_55, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_55, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_55, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_55, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_55, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_55, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_55, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_55, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_55, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_55, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_55, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_55, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_55, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_55, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_55, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_55, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_55, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_55, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_55, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_55, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_55, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_55, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_55, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_55, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_55, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_55, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_55, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_55, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_55, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_55, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_55, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_55, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_55, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_55, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_55, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_55, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_55, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_55, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_55, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_55, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_55, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_55, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_55, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_55, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_55, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_55, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_55, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_55, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    once_condition_1941_55 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1939_16 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1788_52 = loop_count;
    not_always_1015_13 = loop_count;
    once_condition_1826_55 = false;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1 = true;
    once_condition_1855_55 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    once_condition_1821_55 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1770_55 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1769_55 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_1967_55 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    once_condition_1942_55 = false;
    not_always_1743_55 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_101_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_1820_55 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    once_condition_2066_55 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    not_always_1851_55 = loop_count;
    not_always_1607_55 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_852_55 = loop_count;
    not_always_1792_55 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    once_condition_2067_55 = false;
    not_always_57_13 = loop_count;
    not_always_1442_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_main_engine_level_specific_methods_big_door_1 = true;
    once_condition_61_14 = false;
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
    once_condition_1954_55 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = false;
    once_condition_1822_55 = false;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1773_55 = loop_count;
    once_condition_63_13 = false;
    once_condition_1968_55 = false;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_507_13 = loop_count;
    not_always_1596_43 = loop_count;
    not_always_1624_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    group_main_engine_level_specific_methods_boss_arena_1 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1533_13 = loop_count;
    not_always_1736_55 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    once_condition_65_13 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1605_55 = loop_count;
    not_always_1766_55 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_1859_55 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = false;
    once_condition_1648_23 = false;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_4_19 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_holodragon_1 = false;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_13128()
{
    // event 1531_56
    {
        if (!(group_main_engine_1)) goto event_1531_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1531_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1531_56_end: ;
}
void Frames::event_func_13129()
{
    // event 1532_56
    {
        if (!(group_main_engine_1)) goto event_1532_56_end;
        qualifier_33.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(qualifier_33, qualifier_7)) goto event_1532_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1532_56_end: ;
}
void Frames::event_func_13130()
{
    // event 1533_56
    {
        if (!(group_main_engine_1)) goto event_1533_56_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1533_56_end;
        qualifier_33.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_33, playerreflect_464_instances)) goto event_1533_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1533_56_end: ;
}
void Frames::event_func_13131()
{
    // event 1534_56
    {
        if (!(group_main_engine_1)) goto event_1534_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1534_56_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_33, playerreflect_464_instances)) goto event_1534_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1534_56_end: ;
}
void Frames::event_func_13132()
{
    // event 1536_56
    {
        if (!(group_main_engine_1)) goto event_1536_56_end;
        qualifier_33.clear_selection();
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!qualifier_33.has_selection()) goto event_1536_56_end;
        if (!check_not_overlap(qualifier_33, playerreflect_464_instances)) goto event_1536_56_end;
        if (!check_not_overlap(qualifier_33, qualifier_7)) goto event_1536_56_end;
        for (QualifierIterator it(qualifier_33); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
    }
    event_1536_56_end: ;
}
void Frames::loop_l_56()
{
    event_func_13128();
    event_func_13129();
    event_func_13130();
    event_func_13131();
    event_func_13131();
    event_func_13132();
}
void Frames::event_func_13133()
{
    // event 1553_56
    {
        if (!(group_main_engine_1)) goto event_1553_56_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemytotematic_3126_instances.has_selection()) goto event_1553_56_end;
        FrameObject * single_instance_1553_56_0; single_instance_1553_56_0 = pick_random(enemytotematic_3126_instances);
        if (single_instance_1553_56_0 == NULL) goto event_1553_56_end;
        FrameObject * single_instance_1553_56_1; single_instance_1553_56_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1553_56_0)->x + 0, ((Active*)single_instance_1553_56_0)->y + 0), ((Active*)single_instance_1553_56_0)->layer);
            if (single_instance_1553_56_1 == NULL)
                single_instance_1553_56_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1553_56_1))->get_movement()->set_speed(100);
        ((Active*)((Active*)single_instance_1553_56_1))->force_frame(130+((Active*)single_instance_1553_56_0)->alterables->values.get(0)*-1);
        ((Active*)((Active*)single_instance_1553_56_0))->alterables->values.add(0, 1);
    }
    event_1553_56_end: ;
}
void Frames::loop_spawndebris_56()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_13133();
}
void Frames::event_func_13134()
{
    // event 1782_56
    {
        if (!(group_main_engine_1)) goto event_1782_56_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage7_ogg_215, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1782_56_end: ;
}
void Frames::loop_play_music_5_56()
{
    event_func_13134();
}
void Frames::loop_wrapper_sound_hurt1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_56(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_56(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_56(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_56(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_56(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_56(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_56(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
